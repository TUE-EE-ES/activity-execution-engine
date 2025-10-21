#ifndef ACTIVITYEXECUTIONENGINE_H
#define ACTIVITYEXECUTIONENGINE_H

#include "action.h"
#include "activity.h"
#include "clocks.h"
#include "ioautomata.h"
#include "tcpClient.h"
#include <commandline.h>
#include <condition_variable>
#include <cstdint>
#include <memory>
#include <mutex>
#include <optional>
#include <traces/trace.h>



namespace ActivityExecutionEngine {

class ActivityController {
public:

    // executionStartTimeOffset in microseconds relative to the time of the call
    ActivityController(std::string ip,
                       int port,
                       TDuration executionStartTimeOffset,
                       std::shared_ptr<TraceLogger> logger);

    void initResourceVector();

    void initialize(ActivityList &activities, const TFeedbackTypeList &feedbackTypes);
    void run(IOAutomata::IOAutomaton &io_automaton, ActivityList &activities, const TFeedbackTypeList &feedbackTypes);
    void executeDispatchSequence(const std::shared_ptr<Dispatching> &dis, const std::list<std::optional<TModelTime>> &feedbackTimeStamps);

    std::string minOrMaxOrAvg;

    static void computeMotionTimings(ActivityList &activities);

private:
    std::string ip = std::string(ActionControllerDefaultHost);
    int port = ActionControllerDefaultPort;

    bool messageReceiveThreadRunning = false;
    // the mutex to protect its access across multiple threads
    std::mutex messageReceiveThreadMutex;
    // associated condition variable for signalling
    std::condition_variable cv_messageReceiveThread;

    // std::vector<std::shared_ptr<ActivityNode>> ReadReceivedMessage(ActivityNodeList &a);

    // void ReadReceivedMessage();
    std::mutex receivedMessageMutex;
    std::string receivedMessage;
    void processReceivedMessage(const std::string &message);


    std::shared_ptr<TCPClient> client = nullptr;

    TSteadyTime executionStartTimeSteady = 0; // \Psi in the paper for the steady clock
    TSystemTime executionStartTimeSystem = 0; // \Psi in the paper for the system clock

    std::map<std::string, TModelTime> resourceAvailabilityVector;

    // uint64_t uniqueNodeNumber = 0;
    int Setup();

    // std::string incrementalString() {
    //     uniqueNodeNumber++;
    //     return std::to_string(uniqueNodeNumber);
    // }

    static void labelActivityNodesWithActivityNameAndNumber(Activity& a, const std::string &id, uint64_t num);
    std::map<std::string,uint64_t> activityCount;
    std::string makeActivityIdentifier(const Activity &a);

    // list of received outcomes from action with feedback
    ReceivedFeedback receivedOutcomes;
    // the mutex to protect its access across multiple threads
    std::mutex receivedOutcomesMutex;
    // associated condition variable for signalling
    std::condition_variable cv_receivedOutcomes;

    // actions that have been sent, but are awaiting confirmed completion or feedback outcome
    std::map<std::string,std::shared_ptr<ActivityNode>> pendingActions;
    std::map<std::string, std::shared_ptr<ActivityNode>> pendingActionsWithFeedback;
    std::map<std::string, std::set<TActionID>> pendingActionsPerActivity;
    // the mutex to protect its access across multiple threads
    std::mutex pendingActionsMutex;
    // mutex protected check for emptiness
    bool pendingActionsEmpty();

    void setExecutionStartTime(TDuration executionStartTimeOffset);

    std::tuple<std::shared_ptr<Dispatching>,
               std::list<std::optional<TModelTime>>,
               TFeedbackTypeName,
               IOAutomata::IOAState>
    traverseUntilNextFeedbackOutcome(const IOAutomata::IOAState &decisionState,
                                     ActivityList &activities,
                                     IOAutomata::IOAutomaton &io_automaton);

    // // makes actions IDs an incremental unique ID across the entire execution
    // void makeActionIDsUnique(const std::shared_ptr<Activity> &a);

    // sends a DAG along with all dependencies
    void sendDAG(const std::shared_ptr<Activity> &a);

    // send the feedback types used
    void sendFeedbackTypes(const TFeedbackTypeList &feedbackTypes);

    // send the execution start time as system time
    void sendStartTime();

    void messageReceiveThread();

    void sendMessage(const std::string& message);

    std::shared_ptr<Activity> sequenceActivities(ActivityList &activities,
                        const std::list<std::string> &activityIds,
                       const std::list<std::optional<TModelTime>> &feedbackTimestamps);

    // logging
    std::shared_ptr<TraceLogger> traceLogger = nullptr;

    // count the number of executed activities
    uint64_t activityCounter = 0;

};

} // namespace ActivityExecutionEngine

#endif // ACTIVITYEXECUTIONENGINE_H