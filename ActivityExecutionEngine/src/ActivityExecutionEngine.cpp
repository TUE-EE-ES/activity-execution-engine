#include "ActivityExecutionEngine.h"
#include "action.h"
#include "activity.h"
#include "axis.h"
#include "clocks.h"
#include "dependency.h"
#include "info.h"
#include "ioautomata.h"
#include "motion.h"
#include "protocol.h"
#include "tcpClient.h"

#include <algorithm>
#include <cassert>
#include <chrono>
#include <condition_variable>
#include <fmt/chrono.h>
#include <fmt/core.h>
#include <list>
#include <map>
#include <memory>
#include <mutex>
#include <optional>
#include <regex>
#include <stdexcept>
#include <string>
#include <thread>
#include <tuple>
#include <utility>

using namespace ActivityExecutionEngine;
using namespace IOAutomata;

constexpr int RunLoopWaitTimeOutMilliseconds = 5;
constexpr int ActionThreadWaitTimeOutMilliseconds = 2000;

// executionStartTimeOffset in microseconds relative to the time of the call
ActivityController::ActivityController(std::string ip,
                                       int port,
                                       TDuration executionStartTimeOffset,
                                       std::shared_ptr<TraceLogger> logger) :
    ip(std::move(ip)), port(port), traceLogger(std::move(logger)) {

    this->setExecutionStartTime(executionStartTimeOffset);
    if (Setup() != 0) {
        logError("Setup of the activity controller failed.");
    }
}

// set up of the activity controller
int ActivityController::Setup() {

    // create the socket client
    this->client = std::make_shared<TCPClient>();

    // setup the connection with Action Controller Layer
    if (this->client->SetupConnection(ip, port) != 0) {
        return -1;
    }

    // inform the AC of the start time
    this->sendStartTime();

    // create a thread that constantly receives messages over the socket and detach it
    std::thread thread_obj(&ActivityController::messageReceiveThread, this);
    thread_obj.detach();

    return 0;
}

void ActivityController::setExecutionStartTime(TDuration executionStartTimeOffset) {
    this->executionStartTimeSteady = GetTimeSteady() + executionStartTimeOffset;
    this->executionStartTimeSystem = GetTimeSystem() + executionStartTimeOffset;
}

// called from the messageReceive thread
void ActivityController::processReceivedMessage(const std::string &message) {

    // early exit on empty input
    if (message.empty()) {
        return;
    }

    { // guard access to the receivedMessage buffer
        const std::lock_guard lock(this->receivedMessageMutex);
        // concatenate the new data
        this->receivedMessage += message;
    }

    // process the input buffer for new data
    readReceivedMessage(
            this->receivedMessage,
            // callback for each completed action in the buffer
            [this](const std::string &actionID) {
                // remove the confirmed action from the pending actions map
                const std::lock_guard lock(this->pendingActionsMutex);
                const auto a = this->pendingActions[actionID];
                this->pendingActionsPerActivity[a->activityName].erase(actionID);
                if (this->pendingActionsPerActivity[a->activityName].empty()) {
                    this->traceLogger->completeActivity(a->activityName);
                    this->pendingActionsPerActivity.erase(a->activityName);
                }
                if (this->pendingActionsWithFeedback.find(actionID)
                    != this->pendingActionsWithFeedback.end()) {
                    logError(fmt::format(
                            "Action {} with ID {} was expecting, but did not reive feedback.",
                            a->name,
                            actionID));
                }
                this->pendingActions.erase(actionID);
                this->traceLogger->completeAction(actionID);
            },
            // callback for received feedback in the buffer
            [this](const std::string &actionID, const std::string &outcome) {
                // guard access to the receivedOutcomes and pendingActions variables
                const std::lock_guard lock(this->pendingActionsMutex);
                // logAlways(fmt::format("Received outcome {} for activity {}", outcome, actionID));
                // get the activity node corresponding to the action
                const std::shared_ptr<ActivityNode> action = this->pendingActions[actionID];
                if (action->hasFeedback) {
                    const std::lock_guard oLock(this->receivedOutcomesMutex);
                    // model time for feedback
                    const TModelTime receptionTime = action->modelCompletionTime();
                    // mark the outcome as received
                    receivedOutcomes.addOutcome(action->feedbackType->name, outcome, receptionTime);
                    this->pendingActionsWithFeedback.erase(actionID);
                    this->traceLogger->actionFeedbackReceived(actionID, outcome);
                } else {
                    logWarning(fmt::format("Warning: received unexpected feedback outcome {} for "
                                           "action {} with ID: {}\n",
                                           outcome,
                                           action->name,
                                           action->getId()));
                }
            });
}

// listener thread for action completion messages on socket
void ActivityController::messageReceiveThread() {

    // set the flag that the thread is active
    this->messageReceiveThreadRunning = true;
    // notify anyone waiting for the thread to start
    this->cv_messageReceiveThread.notify_one();

    // Receive until the peer closes the connection
    this->client->listen([this](const std::string &message) {
        // callback on new data from the socket
        this->processReceivedMessage(message);
        // true signals to continue listening
        return true;
    });
    // set the flag to signal that we have stopped running
    this->messageReceiveThreadRunning = false;
}

void ActivityController::initResourceVector() { this->resourceAvailabilityVector.clear(); }

// guard access to checking emptiness of the map of pending actions
bool ActivityController::pendingActionsEmpty() {
    const std::lock_guard lock(this->pendingActionsMutex);
    return this->pendingActions.empty();
}

// main function of the execution engine, executes the behavior specified by the IO automaton and
// the set of activities
void ActivityController::initialize(ActivityList &activities,
                                    const TFeedbackTypeList &feedbackTypes) {

    // initialize
    computeMotionTimings(activities);

    // clear the resource vector
    initResourceVector();

    // inform the action controller about the expected feedback
    this->sendFeedbackTypes(feedbackTypes);
}

// main function of the execution engine, executes the behavior specified by the IO automaton and
// the set of activities
void ActivityController::run(IOAutomata::IOAutomaton &io_automaton,
                             ActivityList &activities,
                             const TFeedbackTypeList & /*feedbackTypes*/) {

    this->activityCounter = 0;

    // wait for the action thread to start
    {
        std::unique_lock<std::mutex> lock(this->messageReceiveThreadMutex);

        if (this->cv_messageReceiveThread.wait_for(
                    lock, std::chrono::milliseconds(ActionThreadWaitTimeOutMilliseconds), [this] {
                        return this->messageReceiveThreadRunning;
                    })) {
            logDebug("Message Receive thread has started.");
        } else {
            logError("Action thread failed to start");
        }
    }

    // the execution proceeds from decision state to decision state following
    // the so-called decision path

    // initialize decisionState to the automaton initial state
    IOAutomata::IOAState decisionState = io_automaton.getInitialState();

    // determine the dispatch sequence of the decision path
    std::shared_ptr<Dispatching> decisionPath;
    std::list<std::optional<TModelTime>> feedbackTimestamps;

    // Type of the feedback we are expecting at the end of the decision path
    TFeedbackTypeName decisionFeedbackType;

    auto [newDecisionPath, newFeedbackTimestamps, newDecisionFeedbackType, newDecisionState] =
            traverseUntilNextFeedbackOutcome(decisionState, activities, io_automaton);
    decisionPath = newDecisionPath;
    feedbackTimestamps = newFeedbackTimestamps;
    decisionState = newDecisionState;
    decisionFeedbackType = newDecisionFeedbackType;

    // execute the decision path, while
    // - the action thread is still running and
    // - it has remaining activities to execute or
    // - there are uncompleted action
    // - the current decision state is not final
    while (this->messageReceiveThreadRunning
           && (!decisionPath->acts.empty() || !this->pendingActionsEmpty()
               || !io_automaton.isFinalState(decisionState))) {

        // execute the decision path
        executeDispatchSequence(decisionPath, feedbackTimestamps);
        decisionPath->clear();

        // wait on condition variable with timeout for updates on feedback
        {
            std::unique_lock<std::mutex> lock(this->receivedOutcomesMutex);

            this->cv_receivedOutcomes.wait_for(
                    lock, std::chrono::milliseconds(RunLoopWaitTimeOutMilliseconds));
        }

        // If we received anything
        if (!this->receivedOutcomes.empty()) {
            const std::lock_guard lock(this->receivedOutcomesMutex);
            // process feedback and determine the next decision path
            // determine the dispatch sequence of the decision path

            // did we get the outcome we need?
            if (this->receivedOutcomes.hasOutcomeForFeedback(decisionFeedbackType)) {
                logAlways(fmt::format("Outcome processing for {}", decisionFeedbackType));
                auto [newDecisionPath,
                      newFeedbackTimestamps,
                      newDecisionFeedbackType,
                      newDecisionState] =
                        traverseUntilNextFeedbackOutcome(decisionState, activities, io_automaton);
                decisionPath = newDecisionPath;
                feedbackTimestamps = newFeedbackTimestamps;
                decisionFeedbackType = newDecisionFeedbackType;
                decisionState = newDecisionState;
                logAlways(fmt::format("New feedback expected {}", newDecisionFeedbackType));
            }
        }
    }

    // shut down the connection
    if (this->client->ShutDown() != 0) {
        logError("Shutdown failed.");
    }
}

std::string ActivityController::makeActivityIdentifier(const Activity &a) {
    this->activityCount[a.name] = this->activityCount[a.name] + 1;
    return fmt::format("{}.{}", a.name, this->activityCount[a.name]);
}

void ActivityController::labelActivityNodesWithActivityNameAndNumber(Activity &a,
                                                                     const std::string &id,
                                                                     uint64_t num) {

    for (const auto &an : a.getNodes()) {
        an->activityName = id;
        an->activityType = a.name;
        an->activityNumber = num;
    }
}

// create a new activity from the given list of activities and apply the timing according to the
// current resource vector
std::shared_ptr<Activity> ActivityController::sequenceActivities(
        ActivityList &activities,
        const std::list<std::string> &activityIds,
        const std::list<std::optional<TModelTime>> &feedbackTimestamps) {

    assert(!activities.empty());

    auto a_it = activities.begin();
    auto t_it = feedbackTimestamps.begin();

    std::shared_ptr<Activity> a = (*a_it)->clone();

    auto actId = activityIds.begin();
    ActivityExecutionEngine::ActivityController::labelActivityNodesWithActivityNameAndNumber(
            *a, *actId++, this->activityCounter++);

    // set the claim nodes of the first activity to respect the resource vector and feedback times

    // Get the claim nodes of activity a
    const ActivityNodeList claimNodesOfa = a->getClaimNodes();

    // set claim times of this activity to respect the current resource availability
    for (const auto &clOfA : claimNodesOfa) {
        const std::string &res = clOfA->resource;
        // set so-far unknown resources to 0
        if (this->resourceAvailabilityVector.find(res) == this->resourceAvailabilityVector.end()) {
            this->resourceAvailabilityVector[res] = 0;
        }
        clOfA->modelStartTime =
                std::max(clOfA->modelStartTime, this->resourceAvailabilityVector[res]);
        if ((t_it)->has_value()) {
            clOfA->modelStartTime = std::max(clOfA->modelStartTime, (t_it)->value());
        }
    }

    // sequence the remaining activities
    a_it++;
    t_it++;
    while (a_it != activities.end()) {
        const std::shared_ptr<Activity> b = (*a_it)->clone();
        ActivityExecutionEngine::ActivityController::labelActivityNodesWithActivityNameAndNumber(
                *b, *actId++, this->activityCounter++);

        const auto &feedbackTimestamp = *t_it;

        // set claim times of this activity to respect the current resource availability
        for (auto &clOfB : b->getClaimNodes()) {
            const std::string &res = clOfB->resource;
            // set so-far unknown resources to 0
            if (this->resourceAvailabilityVector.find(res)
                == this->resourceAvailabilityVector.end()) {
                this->resourceAvailabilityVector[res] = 0;
            }
            clOfB->modelStartTime =
                    std::max(clOfB->modelStartTime, this->resourceAvailabilityVector[res]);
            if (feedbackTimestamp.has_value()) {
                clOfB->modelStartTime = std::max(clOfB->modelStartTime, feedbackTimestamp.value());
            }
        }

        a->sequenceOneActivity(b);

        a_it++;
        t_it++;
    }

    // then update according to the dependencies
    // note that dag iterates dependencies in topological order
    for (auto &d : a->dag) {
        const std::shared_ptr<ActivityNode> a1 = d.from();
        const std::shared_ptr<ActivityNode> b = d.to();
        b->modelStartTime = std::max(b->modelStartTime, a1->modelStartTime + a1->maxTimeDuration);
    }

    // update resource vector times to after the execution of this activity

    // get the release nodes of the sequenced activity
    for (auto &relOfA : a->getReleaseNodes()) {
        // these are release nodes so duration is
        // zero and no need to add.
        resourceAvailabilityVector[relOfA->resource] =
                std::max(resourceAvailabilityVector[relOfA->resource], relOfA->modelStartTime);
    }

    // finally discard the internal claims and releases
    a->clearInternalClaimsAndReleases();

    return a;
}

// execute the given dispatch sequence
void ActivityController::executeDispatchSequence(
        const std::shared_ptr<Dispatching> &dispatchSequence,
        const std::list<std::optional<TModelTime>> &feedbackTimeStamps) {

    // early exit if the sequence is empty
    if (dispatchSequence->acts.empty()) {
        return;
    }

    // log the dispatched activities
    std::list<std::string> activityIDs;
    for (const auto &a : dispatchSequence->acts) {
        logInfo(fmt::format("Dispatching activity: {}", a->name));
        std::string activityID = this->makeActivityIdentifier(*a);
        this->traceLogger->dispatchActivity(*a, activityID);
        activityIDs.push_back(activityID);
    }

    // Sequence activities together and determine the timing
    const std::shared_ptr<Activity> a =
            this->sequenceActivities(dispatchSequence->acts, activityIDs, feedbackTimeStamps);

    // send the activity nodes and dependencies
    this->sendDAG(a);
}

// traverse the IO automaton io_automaton from the state decisionState, consuming the
// receivedOutcomes until a final state is reached, or new outcomes are required.
// return
// - the activities to be dispatched, collected along the path,
// - the time stamps of the processed feedback
// - the next feedback type we wait for, and
// - the state we ended in
std::tuple<std::shared_ptr<Dispatching>,
           std::list<std::optional<TModelTime>>,
           TFeedbackTypeName,
           IOAutomata::IOAState>
ActivityController::traverseUntilNextFeedbackOutcome(const IOAutomata::IOAState &decisionState,
                                                     ActivityList &activities,
                                                     IOAutomaton &io_automaton) {
    // keep track of the dispatch sequence
    const std::shared_ptr<Dispatching> dispatchSequence = std::make_shared<Dispatching>();

    // Keep track of the time stamps of the consumed feedback, one for each stat of activity in the
    // dispatch sequence
    std::list<std::optional<TModelTime>> feedbackTimeStamps;
    // since we also need to deal with empty activities keep track of the last.
    std::optional<TModelTime> pendingFeedbackTimestamp = std::nullopt;

    // follow transitions until a decision state is reached for which no outcome has been received
    // yet

    // the feedback type (if any) that we need to decide the next state
    TFeedbackTypeName ft;
    if (!io_automaton.isFinalState(decisionState)) {
        ft = IOAutomaton::feedbackTypeOfDecisionState(decisionState);
    } else {
        ft = "";
    }

    // start from decisionState
    IOAutomata::IOAState s = decisionState;

    // proceed until we hit a final state or we face a decision state for which
    //  we do not yet have the feedback
    while (!io_automaton.isFinalState(s)
           && (ft.empty() || this->receivedOutcomes.hasOutcomeForFeedback(ft))) {

        // if we need feedback to progress
        if (!ft.empty()) {
            // take the outcome's transitions and add activity, if any

            // get the received feedback  outcome
            auto o = this->receivedOutcomes.read(ft);
            pendingFeedbackTimestamp = o.second;

            logDebug(fmt::format("Processing feedback: {}, outcome: {} with timestamp: {}",
                                 ft,
                                 o.first,
                                 o.second));

            // get the next state according to the feedback outcome
            auto [act, ns] = IOAutomaton::nextState(
                    decisionState, IOAutomaton::InputLabelFromFeedbackTypeAndOutcome(ft, o.first));
            // update the state
            s = ns;
            // if there is an activity to be performed
            if (!act.empty()) {
                // add it to the dispatch sequence
                dispatchSequence->AddActivity(activities.findByName(act));
                feedbackTimeStamps.push_back(pendingFeedbackTimestamp);
                pendingFeedbackTimestamp = std::nullopt;
            }
        }

        // follow any remaining deterministic transitions until a final state
        // or a decision state
        while ((!io_automaton.isFinalState(s)) && (io_automaton.isDeterministicState(s))) {
            // follow transition and add activity if any
            // get the deterministic next state
            auto [act, ns] = IOAutomaton::nextStateDeterministic(s);
            // update the state
            s = ns;
            // if there is an activity to be performed on the transition
            if (!act.empty()) {
                // add the activity to the dispatch sequence
                dispatchSequence->AddActivity(activities.findByName(act));
                feedbackTimeStamps.push_back(pendingFeedbackTimestamp);
                pendingFeedbackTimestamp = std::nullopt;
            }
        }
        // check if we are in a final state
        if (!io_automaton.isFinalState(s)) {
            // if not determine the next feedback type we need to proceed
            ft = IOAutomaton::feedbackTypeOfDecisionState(s);
        } else {
            // if we do not need any more feedback, use empty ft
            ft = "";
        }
    }

    // default to "", meaning there is no feedback decision
    TFeedbackTypeName nextFeedbackType;

    if (!io_automaton.isFinalState(s)) {
        // we have ended in a non-final decision state
        nextFeedbackType = IOAutomaton::feedbackTypeOfDecisionState(s);
    }

    // return the dispatch sequence, next feedback type and next decision state
    return {dispatchSequence, feedbackTimeStamps, nextFeedbackType, s};
}

// send start time to the action controller
void ActivityController::sendStartTime() {
    // create the message to send
    const std::string message = startTimeMessage(this->executionStartTimeSystem);

    const auto result = this->client->Send(message);
    if (result != 0) {
        logError("Failed to send message.");
    }
}

// send message on the client connection
void ActivityController::sendMessage(const std::string &message) {
    // send the message if it is not empty
    if (!message.empty()) {
        const auto result = this->client->Send(message);
        if (result != 0) {
            logError("Failed to send message.");
        }
    }
}

// send the actions and dependencies
void ActivityController::sendDAG(const std::shared_ptr<Activity> &a) {
    std::string message;
    // first we send nodes and their details
    std::list<std::shared_ptr<ActivityNode>> sentNodes;
    for (const auto &ac : a->getNodes()) {
        // don't send claims and releases
        if (!ac->isClaimOrRelease()) {
            message += makeMessageAction(ac);
            // add peripheral, activity number and name as metadata
            message += makeMessageActionMetaData(ac);
            message += MessageDelimiter;
            { // guard access to the pendingActions variable
                const std::lock_guard lock(this->pendingActionsMutex);
                this->pendingActions.insert(std::make_pair(ac->getId(), ac));
                if (ac->hasFeedback) {
                    this->pendingActionsWithFeedback.insert(std::make_pair(ac->getId(), ac));
                }
                if (this->pendingActionsPerActivity.find(ac->activityName)
                    == this->pendingActionsPerActivity.end()) {
                    this->pendingActionsPerActivity.insert(
                            std::make_pair(ac->activityName, std::set<TActionID>()));
                }
                this->pendingActionsPerActivity[ac->activityName].insert(ac->getId());
            }
            this->traceLogger->dispatchAction(*ac);
            sentNodes.push_back(ac);
        }
    }

    this->sendMessage(message);

    // then we send the dependencies
    message = "";
    for (auto &d : a->dag) {
        if (!(d.from()->isClaimOrRelease() || d.to()->isClaimOrRelease())) {
            message += makeMessageDependency(d);
            d.isSent = true;
        }
    }
    this->sendMessage(message);

    // then release the actions
    for (auto &ac : sentNodes) {
        this->sendMessage(makeMessageActionRelease(ac));
    }
}

void ActivityController::sendFeedbackTypes(const TFeedbackTypeList &feedbackTypes) {

    std::string message;
    for (const auto &f : feedbackTypes) {
        message += makeFeedbackOutcomesMessage(*f);
        message += MessageDelimiter;
    }

    if (!message.empty()) {
        const int result = this->client->Send(message);
        if (result != 0) {
            logError("Failed to send feedback types.");
        }
    }
}

// computes timings of 'move' actions
void ActivityController::computeMotionTimings(ActivityList &activities) { // NOLINT(*cognitive-complexity)
    const ActivityNodeList::iterator it;

    // for each activity
    for (auto &a : activities) {
        a->resetPeripheralsStatus();
        // iterate through actions in topological order.
        while (!a->allActionsFinished()) {
            auto freeActions = a->getExecutableActions();
            assert(!freeActions->empty());
            // execute all free actions
            for (auto &it : *freeActions) {
                // only look at move actions
                if (it->type == NodeType::ActionMoveTo || it->type == NodeType::ActionMoveFor) {
                    auto moveTypeIsTo = it->type == NodeType::ActionMoveTo;
                    // find the peripheral
                    auto per = a->peripherals.findByName(it->peripheral);
                    const bool found = per != nullptr;
                    if (!found) {
                        logError(fmt::format("Peripheral {} of action {} not found!", it->peripheral, it->desc));
                    }
                    if (moveTypeIsTo) {
                        // parse the move description
                        const std::regex re(
                                R"(move\s+(.*?)\s+to\s+(.*?)\s+with speed profile\s+(.*)\s*)");
                        std::cmatch cm;
                        if (!std::regex_match(it->desc.c_str(), cm, re)) {
                            logError(fmt::format("Could not determine target position in move: {}.", it->desc));
                        }

                        auto move = std::make_shared<Motion>();
                        if (per->latestPosition == nullptr) {
                            logError(
                                    fmt::format("No known latest position for peripheral {} "
                                                "computing move for action {}.",
                                                per->name,
                                                it->name));
                        }
                        move->from = per->latestPosition;
                        const std::string positionName = cm[2];
                        const std::shared_ptr<SymbolicPos> symPos =
                                per->findSymbolicPos(positionName);
                        if (symPos != nullptr) {
                            move->to = symPos;
                        } else {
                            logError(fmt::format("ERROR Could not find symbolic position {}",
                                                 positionName));
                        }

                        const std::string profileName = cm[3];
                        // if the move is to its own location, we ignore it and the
                        // timing will be 0
                        if (move->from->name != move->to->name) {
                            // get the axis on which we move
                            const bool axisFound = false;
                            for (auto &itFrom : move->from->posList) {
                                for (auto &itTo : move->to->posList) {
                                    // check if the axis names are the same
                                    if (itFrom->first == itTo->first) {
                                        // and check if we are not going to the same
                                        // position
                                        if (itFrom->second != itTo->second) {
                                            // we have found the axis on which we move, we
                                            // set profile and compute later
                                            move->profile =
                                                    itFrom->first->findProfileByName(profileName);
                                            if (move->axesInvolved == nullptr) {
                                                move->axesInvolved = std::make_shared<
                                                        std::list<std::pair<std::shared_ptr<Axis>,
                                                                            double>>>();
                                            }
                                            double distance =
                                                    itFrom->second->value - itTo->second->value;
                                            // dont want to include cmath for just one line
                                            if (distance < 0) {
                                                distance *= -1;
                                            }
                                            move->axesInvolved->emplace_back(itFrom->first,
                                                                             distance);
                                            // We don't break out because we might be moving
                                            // on more than one axis break;
                                        }
                                    }
                                }
                            }
                        } else {
                            // distance is zero so we give it any profile and it wont
                            // matter in timing calculation.
                        }
                        move->type = MotionType::MoveTo;
                        it->motion = move;
                        per->latestPosition = move->to;
                        Peripheral::computeMoveToTiming(it);

                    } else {
                        // parse the move description
                        const std::regex re(
                                R"(move\s+(.*?)\s+for\s+(.*?)\s+with speed profile\s+(.*)\s*)");
                        std::cmatch cm;
                        if (!std::regex_match(it->desc.c_str(), cm, re)) {
                            logError(fmt::format("Could not determine target position in move for: {}.", it->desc));
                        }
                        const std::string &distStr = cm[2];
                        const std::string &profileName = cm[3];
                        auto move = std::make_shared<Motion>();

                        std::shared_ptr<Distance> d = nullptr;
                        std::shared_ptr<Axis> ax = nullptr;
                        for (const auto &a : per->axes) {
                            d = a->findDistanceByName(distStr);
                            if (d != nullptr) {
                                ax = a;
                                move->profile = ax->findProfileByName(profileName);
                                break;
                            }
                        }
                        if (d == nullptr) {
                            logError(fmt::format("Distance to move for not found: {}.", distStr));
                        }
                        const double distance = d->value;
                        if (move->axesInvolved == nullptr) {
                            move->axesInvolved = std::make_shared<
                                    std::list<std::pair<std::shared_ptr<Axis>, double>>>();
                        }
                        move->axesInvolved->emplace_back(ax, distance);
                        move->type = MotionType::MoveFor;
                        it->motion = move;
                        Peripheral::computeMoveForTiming(it);
                    }
                }
                it->status = NodeStatus::Past;
            }
        }
        a->resetPeripheralsStatus();
        a->resetActionsStatus();
    }
}
