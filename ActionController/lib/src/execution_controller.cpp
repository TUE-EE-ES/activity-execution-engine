#include "execution_controller.hpp"
#include "ac.hpp"
#include "action.hpp"
#include "communication/message_parser.hpp"
#include "dependency.hpp"
#include <fmt/format.h>

#ifdef WITH_OPENTELEMETRY
#include "traces/opentelemetry.hpp"
#endif

#include "traces/cmtrace.hpp"
#include "traces/trace.hpp"
#include "traces/trace4cps.hpp"
#include "utils/info.hpp"
#include "utils/time.hpp"
#include <algorithm>
#include <cassert>
#include <chrono>
#include <fmt/chrono.h>
#include <fmt/ostream.h>
#include <memory>
#include <string_view>
#include <thread>
#include <traces/syslogtrace.hpp>
#include <traces/terminaltrace.hpp>
#include <utility>

using namespace AC;
using namespace std::chrono_literals;

// Logging trace format strings
constexpr std::string_view TraceACTagFormat = "actioncontroller";
constexpr std::string_view TraceACConfigTagFormat =
        "config";
constexpr std::string_view TraceConnectionTagFormat = "connection";
constexpr std::string_view TraceAEEMessageTagFormat = "aee-message";
constexpr std::string_view TraceExecutionTagFormat = "execution";
constexpr std::string_view TraceACContext = "actioncontroller";
constexpr std::string_view TraceExecutionContext = "execution";
constexpr std::string_view TraceConnectionContext = "connection";

// Formats for messages to AEE
constexpr std::string_view ResultNoFeedbackFormat = "{}";
constexpr std::string_view ResultWithFeedbackFormat = "{}#{}";
constexpr std::string_view WriteToAEEFormat = "{{{}@{}}}";

ExecutionController::ExecutionController(const AC::Socket &socket,
                                         AC::OperationMode mode,
                                         std::unique_ptr<ActionControllerBase> ac,
                                         LogType logType,
                                         const std::string &outputFilename,
                                         const std::string &zipkinendpoint) :
    _socket(socket),
    _ac(std::move(ac)),
    _operationMode(mode),
    logType(logType),
    globalStartTime(0) {

    logInfo("Action Controller");
    logInfo("Authors: Alireza Mohammadkhani, Marc Geilen, Joan Marcè i Igual, Saturnin Wanonkou, Contact: m.c.w.geilen@tue.nl");


    // initialize empty callbacks
    this->onCompleteCallback = [](AC::ActionControllerBase &) {};
    this->onFeedbackAddedCallback = [](AC::Feedback &f) {};
    this->onActionAddedCallback = [](const AC::Action &) {};
    this->onDependencyAddedCallback = [](const AC::Dependency &) {};

    // initialize global start time to 'now'
    this->setGlobalStartTime(getTimeSteady());

    // create appropriate type of logger
    this->createTraceLogger(outputFilename, zipkinendpoint);
}

// create appropriate type of logger
void ExecutionController::createTraceLogger(const std::string &outputFilename,
                                            const std::string &zipkinendpoint) {
    // create appropriate type of logger
    switch (this->logType) {
    case LogType::Value::None:
        this->logger = std::make_unique<TraceLogger>();
        break;

    case LogType::Value::CmTrace:
        this->logger = std::make_unique<CmTraceLogger>(outputFilename);
        break;

    case LogType::Value::OpenTelemetry:
#if WITH_OPENTELEMETRY
        this->logger = std::make_unique<OpenTelemetryLogger>(zipkinendpoint);
#else
        logError("The ActionController library was not built with support for opentelemetry.");
#endif
        break;

    case LogType::Value::Terminal:
        this->logger = std::make_unique<TerminalTraceLogger>();
        break;

    case LogType::Value::Syslog:
        this->logger = std::make_unique<SysLogTraceLogger>(outputFilename);
        break;

    case LogType::Value::Trace4Cps:
        this->logger = std::make_unique<Trace4CpsLogger>(outputFilename);
        break;

    default:
        logWarning("Logging type is not yet implemented. Not making logs.");
        this->logger = std::make_unique<TraceLogger>();
        break;
    }
}

void ExecutionController::setGlobalStartTime(AC::ACTime_t startTime) {
    logDebug(fmt::format("Setting globalStartTime to {}", startTime));
    logDebug(fmt::format("Current time is {}", getTimeSteady()));

    // set the start time
    this->globalStartTime = startTime;

    // inform the trace logger
    if (this->logger) {
        this->logger->setGlobalStartTime(startTime);
    }
}

// run the action controller. This function ends when the execution finishes
void ExecutionController::run() {
    this->logger->startSpan(TraceACTagFormat);

    // start the configuration log span
    this->logger->startSpan(TraceACConfigTagFormat, TraceACContext);

    // start the logger
    { // block holding the logging mutex lock
        const std::scoped_lock lock(this->_mutexLogging);
        auto rightNow = AC::getTimeSteady();
        this->logger->start(this->globalStartTime);
    }

    // start the action status monitoring thread
    _tMonitor = std::jthread(&ExecutionController::continuousMonitorActionStatus, this);

    // start the executioner in a separate thread, according to the operation mode
    _tExecutioner = std::jthread(&ExecutionController::execution, this);

    // end the configuration log span
    this->logger->endSpan(TraceACConfigTagFormat);

    bool acceptConnections = true;
    // while we are willing to accept new connections
    while (acceptConnections) {
        // create the socket for the server, wait for a client and process data
        // note that the function returns only after the connection is closed
        auto error = _socket.connect(
                // on connect:
                [this]() {
                    this->logger->startSpan(TraceConnectionTagFormat, TraceACContext);
                },
                // on new data received:
                [this](std::span<char> buffer) {
                    this->logger->startSpan(TraceAEEMessageTagFormat, TraceConnectionContext);
                    // new data has been received from the AEE client
                    // create a string (view) from it
                    std::string_view str(buffer.data(), buffer.size());
                    // process the data
                    handleMessage(str);
                    this->logger->endSpan(TraceAEEMessageTagFormat);
                });
        // check if there was an error
        if (!error.empty()) {
            logError(fmt::format("Error connecting to socket: {}", error));
        } else {
            this->logger->endSpan(TraceConnectionTagFormat);
        }

        // stop accepting connections after the first one, this could be changed
        acceptConnections = false;
    };

    // signal other threads that no new input is to be expected
    _socketFinished = true;

    // close the asynchronous action queue
    _ac->getCompletedActionsList().close();

    // wait for the executioner to finish
    {
        std::unique_lock lock(this->_mutexExecution);
        this->_executionFinishedCV.wait(lock, [this] { return this->_executionHasFinished; });
    }

    // finalize the logging work
    {
        const std::scoped_lock lock(this->_mutexLogging);
        // log the end of the controller
        this->logger->endSpan(TraceACTagFormat);
    }

    // invoke the completion callback
    this->onCompleteCallback(*this->_ac);

}

void ExecutionController::shutdown() {
    const std::scoped_lock lock(this->_mutexLogging);
    this->logger->complete();
}


// remove the dependencies from a to other actions when a has completed
// update the start times of dependent actions accordingly
void ExecutionController::removeDependencies(Action &a) {

    // action a has completed

    // lock for access to dependencies
    const std::scoped_lock lock(this->_mutexDependencies);

    // assert that the action has no remaining incoming dependencies
    assert(this->_deps.numberOfIncomingDependencies(a) == 0);

    // remove the outgoing dependencies from a
    this->_deps.removeOutgoingDependencies(a);
}

// function, running in a separate thread to monitor actions that have completed.
void ExecutionController::continuousMonitorActionStatus() {
    // continue to run until exited by break
    while (true) {
        // blocking call to asynchronous queue, returns when a new result is available, or when the
        // queue is closed
        std::optional<std::shared_ptr<Action>> result = _ac->getCompletedActionsList().pop();
        if (!result) {
            // If we did not get a completed action, the queue is closed, stop the thread
            break;
        }

        auto &theAction = *result.value();

        // report results to the AEE
        if (!theAction.hasFeedback()) {
            // no feedback
            writeToAEE(theAction, fmt::format(ResultNoFeedbackFormat, asString(theAction.status)));
        } else {
            // with feedback
            auto &fAction = dynamic_cast<ActionWithFeedbackOutcome &>(theAction);
            writeToAEE(fAction,
                       fmt::format(ResultWithFeedbackFormat,
                                   asString(fAction.status),
                                   fAction.feedbackOutcome));
        }
        // clear dependencies of the completed action
        removeDependencies(theAction);

        // remove the action
        removeCompletedAction(theAction);
    }
}

// execute actions as they become ready
void ExecutionController::execution() {

    // wait for the hold time if any
    this->waitUntilTimePoint(this->globalStartTime);

    // log the start of execution phase
    this->logger->startSpan(TraceExecutionTagFormat, TraceACContext);

    // continue as long as we need to continue...
    while (!this->_executionHasFinished) {

        // a double-ended queue of actions that are ready to be executed
        std::deque<std::shared_ptr<Action>> readyActions;

        { // scope of the _mutexDependencies, _mutexAction mutex locks
            const std::scoped_lock lock(this->_mutexDependencies, this->_mutexAction);

            // lambda to check if an action is ready to be executed
            const auto predActionIsReady = [this](const std::unique_ptr<Action> &a) {
                // check that all dependencies are resolved (i.e., have been removed from _deps)
                // and that the action status is Future
                if (!a->isReleased) {
                    // if it has not been released yet, it is not ready
                    return false;
                }
                if (a->operationMode.isTTA()
                    && !this->modelTimePointHasArrived(a->modelStartTime)) {
                    // in TTA mode check that the model start time has arrived
                    return false;
                }
                if (a->operationMode.respectsDependencies()) {
                    // if we respect dependencies, check that there are no incoming dependencies
                    // and that the action status is Future
                    return a->status == ActionStatus::Future
                           && this->_deps.numberOfIncomingDependencies(*a) == 0;
                }
                return true;
            };

            // Move all the ready actions from _actions to readyActions
            // find one ready action (if any)
            auto it = std::ranges::find_if(this->_actions, predActionIsReady);
            while (it != this->_actions.end()) {
                // move action to readyActions
                readyActions.push_back(std::move(*it));
                // remove the action from the set of actions
                it = this->_actions.erase(it);
                // find the next ready action
                it = std::ranges::find_if(it, this->_actions.end(), predActionIsReady);
            }
        }

        // Dispatch the ready actions
        for (auto &action : readyActions) {
            this->executeAction(action);
        }

        //  check if we are finished executing (no running or future actions left)
        { // scope of the running actions lock
            const std::scoped_lock lock(
                    this->_mutexAction, this->_mutexRunningActions, this->_mutexDependencies);

            // if the socket is closed, no more future actions and no more running actions, then
            // stop
            if (this->_socketFinished && this->_actions.empty() && this->_runningActions.empty()) {
                // set the flag
                this->_executionHasFinished = true;
                // notify of the change
                this->_executionFinishedCV.notify_all();
            }
        }
    }
    // log the end of execution phase
    this->logger->endSpan(TraceExecutionTagFormat);
}

// execute a single action
void ExecutionController::executeAction(std::shared_ptr<Action> action) {



    // set the action status to Current (being executed)
    action->status = ActionStatus::Current;
    const auto timeStart = AC::getTimeSteady();
    action->startTime = timeStart;

    // log the start of the action in  a separate thread
    this->_ac->enqueueThread([this, timeStart, action](){
        // log the start of the action
        // get the current time
        { // scope of the logging mutex lock
            const std::scoped_lock lock(this->_mutexLogging);
            // register with the logger
            this->logger->startAction(timeStart, std::string(TraceExecutionContext), action);
        }
    });


    // execute the action (starting the execution thread)
    this->_ac->executeAction(action,
                             // callback to be called on action completion
                             [this, action](const AC::ACTime_t timeEnd,
                                            const std::shared_ptr<Action> &a,
                                            const std::string &result) {
                                 // callback to log the completion of the action
                                 action->completionTime = timeEnd;
                                 const std::scoped_lock lock(this->_mutexLogging);
                                 this->logger->completeAction(timeEnd, a, result);
                             });

    // update the set of running actions
    { // scope of the running actions mutex lock
        const std::scoped_lock lock(this->_mutexRunningActions);
        this->_runningActions.emplace(action.get(), std::move(action));
    }
}

// process incoming message from the AEE
void ExecutionController::handleMessage(std::string_view message) {

    logDebug([&message]() { return fmt::format("Handling message: {}", message); });

    // lock the received message while we append to it and parse it
    _mutexReceivedMessage.lock();

    _receivedMessage += message;
    auto [startTime, actions, feedback, dependencies, releasedActions, messageRemaining] =
            AC::CommunicationParser::parseMessage(
                    _receivedMessage, _operationMode, this->_actionMap, _feedback);
    _receivedMessage = messageRemaining;

    _mutexReceivedMessage.unlock();

    // if a start time was provided, set the global start time accordingly
    if (startTime.has_value()) {
        this->setGlobalStartTime(
                AC::ACTimePointSystemToSteady(startTime.value()).time_since_epoch());
    }

    // process the received feedback, actions, released actions and dependencies
    for (auto &e : feedback) {
        this->onFeedbackAddedCallback(*e);
        this->_feedback.insert(std::make_pair(e->name, e.get()));
        this->_feedbackList.push_back(std::move(e));
    }
    for (const auto &a : actions) {
        this->onActionAddedCallback(*a);
    }
    for (const auto &d : dependencies) {
        this->onDependencyAddedCallback(d);
        this->logger->addDependency(d);
    }

    // Add the dependencies before the actions to ensure that the actions are executed in the
    // correct order
    this->addDependencies(dependencies);
    this->addActions(std::move(actions));
    this->addReleasedActions(releasedActions);
}

namespace {
// predicate to keep actions sorted on model start time
bool compareActionTimes(const std::unique_ptr<Action> &first,
                        const std::unique_ptr<Action> &second) {
    return (first->modelStartTime < second->modelStartTime);
}
} // anonymous namespace

// sort the actions on model start time
void ExecutionController::sortActions() {
    std::lock_guard<std::mutex> lock(this->_mutexAction);
    std::ranges::sort(this->_actions, compareActionTimes);
}

// send a message about action a to the AEE
void ExecutionController::writeToAEE(const Action &a, std::string_view message) {
    auto formattedMessage = fmt::format(WriteToAEEFormat, a.ID, message);
    this->_socket.send(formattedMessage);
}

// add new actions for processing
void ExecutionController::addActions(std::list<std::unique_ptr<Action>> actions) {

    // Find the functions of all the actions
    for (auto &action : actions) {

        auto function = _ac->getActionFunction(action.get());

        if (function == nullptr) {
            // action has no function, which seems suspicious
            logWarning(fmt::format("Action {}, {} has no function", action->ID, action->desc));
            continue;
        }
        // store the lambda function with the action
        action->function = std::move(function);
    }

    // Now insert the actions in the sorted order
    {
        std::lock_guard<std::mutex> lock(this->_mutexAction);
        for (auto &action : actions) {
            this->_actions.insert(
                    std::ranges::lower_bound(
                            this->_actions,
                            action->modelStartTime,
                            [](const ACTime_t &time1, const ACTime_t &time2) {
                                return time1 < time2;
                            },
                            [](const std::unique_ptr<Action> &a) { return a->modelStartTime; }),
                    std::move(action));
        }
    }

    // Notify the execution thread that new actions have been added
    _cvThreadTTA.notify_one();
}

// void ExecutionController::addFeedback(const AC::TFeedbackMap &feedback) {
//
//     // Now insert the feedback
//     {
//         std::lock_guard<std::mutex> lock(this->_mutexFeedback);
//         for (const auto &fb : feedback) {
//             auto* fbr = fb.second
//             this->_feedback.insert(std::make_pair(fb.first, std::move(fb.second)));
//         }
//     }
// }

// remove a completed action
void ExecutionController::removeCompletedAction(const Action &a) {
    this->_actionMap.erase(a.ID);
    const std::scoped_lock lock(this->_mutexRunningActions);
    this->_runningActions.erase(&a);
}

// add dependencies
void ExecutionController::addDependencies(const std::list<Dependency> &dependencies) {
    // lock the dependencies mutex
    std::scoped_lock lock(this->_mutexDependencies);
    for (const auto &d : dependencies) {
        this->_deps.addDependency(d);
    }
}

// mark actions as having been released
void ExecutionController::addReleasedActions(const std::list<ActionID> &releasedActions) {
    for (const auto &aid : releasedActions) {
        auto action = this->_actionMap.find(aid);
        if (action == this->_actionMap.end()) {
            logError(fmt::format("Could not find action with ID {} to release.", std::string(aid)));
        }
        action->second->isReleased = true;
    }
}

// get next action (including ownership) to run being the first in the sorted list, if any
// otherwise return nullptr
std::unique_ptr<Action> ExecutionController::getNextActionToRunNotLocking() {
    // if the list is empty, return nullptr
    if (this->_actions.empty()) {
        return nullptr;
    }

    // get the first action out of the list
    auto action = std::move(this->_actions.front());
    this->_actions.pop_front();

    return action;
}

// determine the next point in time that an action is scheduled to start, if any
std::optional<ACTime_t> ExecutionController::getNextActionStartTime() {
    std::scoped_lock lock(this->_mutexAction);
    return getNextActionStartTimeNotLocking();
}

// determine the next point in time that an action is scheduled to start, if any
std::optional<ACTime_t> ExecutionController::getNextActionStartTimeNotLocking() {
    if (this->_actions.empty()) {
        return std::nullopt;
    }

    return ACTime_t(this->_actions.front()->modelStartTime);
}

// wait until the give time point
void ExecutionController::waitUntilTimePoint(ACTime_t time_point) {
    // Wait until the time point
    std::unique_lock lockWait(this->_mutexAction);
    while (!AC::ExecutionController::timePointHasArrived(time_point)) {
        // Wait until the required time
        const auto predicate = [this, &time_point]() { return time_point <= AC::getTimeSteady(); };
        const auto result =
                _cvThreadTTA.wait_until(lockWait, ACTimePointSteady_t(time_point), predicate);
    }
}

// Check if the time point has arrived in terms of steady clock.
bool ExecutionController::timePointHasArrived(ACTime_t time_point) {
    return AC::getTimeSteady() >= time_point;
}

// Check if the time point has arrived in terms of model clock.
bool ExecutionController::modelTimePointHasArrived(ACTime_t time_point) const {
    return AC::getTimeSteady() >= time_point + this->globalStartTime;
}

// Wait until the time of the next action arrives or if an action with a lower time
// arrives, then update the wait time
std::unique_ptr<Action> ExecutionController::waitUntilNextAction(ACTime_t actionTime) {
    std::unique_lock lockWait(this->_mutexAction);

    auto steadyActionTime = this->globalStartTime + actionTime;

    const auto predicate = [this, &actionTime]() {
        auto nextActionTime = getNextActionStartTimeNotLocking();
        if (!nextActionTime) {
            return false;
        }
        auto steadyNextActionTime =
                AC::ACTimePointSteady_t(this->globalStartTime + *nextActionTime);
        auto steadyActionTime = AC::ACTimePointSteady_t(this->globalStartTime + actionTime);
        return steadyNextActionTime < steadyActionTime;
    };
    // wait until the next action time becomes smaller than the current time

    while (steadyActionTime > AC::getTimeSteady()) {
        // Wait until the required time
        auto steadyActionTime = AC::ACTimePointSteady_t(this->globalStartTime + actionTime);
        const auto result = _cvThreadTTA.wait_until(lockWait, steadyActionTime, predicate);
        if (result) {
            // The condition variable was notified and the new timing is earlier than our
            // current wait time. Update wait time.
            const auto nextActionTime = getNextActionStartTimeNotLocking();
            if (nextActionTime && *nextActionTime < actionTime) {
                actionTime = *nextActionTime;
                steadyActionTime = AC::ACTimePointSteady_t(this->globalStartTime + actionTime);
            }
        }
    }

    return getNextActionToRunNotLocking();
}

// set the call back for completed execution
void ExecutionController::onExecutionComplete(
        std::function<void(AC::ActionControllerBase &)> completionCallback) {
    this->onCompleteCallback = std::move(completionCallback);
}
void ExecutionController::onFeedbackAdded(
        std::function<void(AC::Feedback &f)> feedbackAddedCallback) {
    this->onFeedbackAddedCallback = std::move(feedbackAddedCallback);
}

void ExecutionController::onActionAdded(
        std::function<void(const AC::Action &)> actionAddedCallback) {
    this->onActionAddedCallback = std::move(actionAddedCallback);
}

void ExecutionController::onDependencyAdded(
        std::function<void(const AC::Dependency &)> dependencyAddedCallback) {
    this->onDependencyAddedCallback = std::move(dependencyAddedCallback);
}
