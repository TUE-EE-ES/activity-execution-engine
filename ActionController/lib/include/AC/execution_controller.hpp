#ifndef AC_EXECUTION_CONTROLLER_H
#define AC_EXECUTION_CONTROLLER_H

#include "ac.hpp"
#include "communication/message_parser.hpp"
#include "communication/socket.hpp"
#include "dependency.hpp"
#include "operation_mode.hpp"
#include "traces/trace.hpp"

#include <mutex>
#include <string>
#include <thread>
#include <unordered_map>

namespace AC {

/// <summary>
/// ExecutionController takes care of the execution of actions received from the AEE client.
/// It takes care of the execution order according to the operation mode, timing and dependencies.
/// </summary>
class ExecutionController {
public:
    // global start time in terms of the steady clock
    ACTime_t globalStartTime;

    ExecutionController(const AC::Socket &socket,
                        AC::OperationMode mode,
                        std::unique_ptr<ActionControllerBase> ac,
                        LogType logType = LogType::Value::None,const std::string& outputFilename="",const std::string& zipkinendpoint="");

    void run();
    void shutdown();
    void executeAction(std::shared_ptr<Action> action);

    // callbacks
    void onFeedbackAdded(std::function<void(AC::Feedback& f)> feedbackAddedCallback);
    void onActionAdded(std::function<void(const AC::Action &)> actionAddedCallback);
    void onDependencyAdded(std::function<void(const AC::Dependency &)> dependencyAddedCallback);
    void onExecutionComplete(std::function<void(AC::ActionControllerBase &)> completionCallback);

    void handleMessage(std::string_view message);

    void writeToAEE(const Action &a, std::string_view message);

private:
    /**
     * @brief Keeps running and receives the action completion info from AC
     * @details Variant for ASAP execution mode
     */
    void execution();

    ///**
    // * @brief Keeps running and receives the action completion info from AC
    // * @details Variant for TTA execution mode
    // */
    //void executionTTA();

    // create the right kind of trace logger
    void createTraceLogger(const std::string &outputFilename, const std::string & zipkinendpoint);

    // sort actions based on time
    void sortActions();

    void continuousMonitorActionStatus();

    // set global start time in terms of steady clock
    void setGlobalStartTime(AC::ACTime_t startTime);

    // adds feedback to the feedback list
    void addFeedback(const AC::TFeedbackMap &feedback);

    // adds actions to the action pool
    void addActions(std::list<std::unique_ptr<Action>> actions);

    // Removes an action from the completed actions list
    void removeCompletedAction(const Action &a);

    // adds dependencies to the dependency pool
    void addDependencies(const std::list<Dependency> &dependencies);

    void addReleasedActions(const std::list<ActionID> &releasedActions);

    // removes dependency from the dependency pool
    void removeDependencies(Action &a);

    /**
     * @brief Get the next action with the minimal start time
     * @details Returns the action with the minimal start time and removes it from the action pool
     * @note This function does not lock the mutex
     */
    std::unique_ptr<Action> getNextActionToRunNotLocking();

    /**
     * @brief Get the start time of the next action to run.
     * @details The next action to run is the one with the minimal start time.
     * @note This function does not lock the mutex so you must ensure that the mutex is locked
     * before calling this function.
     */
    std::optional<ACTime_t> getNextActionStartTime();

    /**
     * @brief Get the start time of the next action to run.
     * @details The next action to run is the one with the minimal start time.
     * @note This function does not lock the mutex so you must ensure that the mutex is locked
     * before calling this function.
     */
    std::optional<ACTime_t> getNextActionStartTimeNotLocking();

    /**
     * @brief Waits until the time of the next action.
     * @details Updates the waiting time if a new action is added to the action pool.
     * actionTime is in model time
     * @return std::unique_ptr<Action> Action that has been waited for
     */
    std::unique_ptr<Action> waitUntilNextAction(ACTime_t actionTime);

    /**
     * @brief Waits until the time point has arrived in terms of steady clock.
     */
    void waitUntilTimePoint(ACTime_t time_point);

    /**
     * @brief Check if the time point has arrived in terms of steady clock.
     */
    static bool timePointHasArrived(ACTime_t time_point);

    /**
     * @brief Check if the model time point has arrived in terms of steady clock.
     */
    [[nodiscard]] bool modelTimePointHasArrived(ACTime_t time_point) const;

    bool _socketFinished = false;

    AC::Socket _socket;

    std::unique_ptr<ActionControllerBase> _ac;

    AC::OperationMode _operationMode;

    // double-ended queue of actions being/to-be executed
    std::deque<std::unique_ptr<Action>> _actions;

    // list of known feedback
    AC::TFeedbackList _feedbackList;
    // mapping of feedback name to feedback
    AC::TFeedbackMap _feedback;

    // mapping of running actions (those being executed) to their unique pointers
    std::unordered_map<const Action *, std::shared_ptr<Action>> _runningActions;

    CommunicationParser::ActionMap _actionMap;

    // all known and yet unresolved dependencies, added in ASAP execution when
    // received from the AEE, remove when the from-actor has completed execution
    DependencyCollection _deps;

    std::jthread _tExecutioner;

    std::jthread _tMonitor;

    std::string _receivedMessage;

    /// Mutex for the update of the _actions array
    std::mutex _mutexAction;

    /// Mutex for the update of the _feedback array
    std::mutex _mutexFeedback;

    /// Mutex to handle the update of the _runningActions array
    std::mutex _mutexRunningActions;

    /// Mutex for the update of the _deps array
    std::mutex _mutexDependencies;

    /// Mutex for logging
    std::mutex _mutexLogging;

    /// Mutex to write to the AEE
    std::mutex _mutexWriteToAee;

    /// Mutex to handle received messages from AEE and their parsing
    std::mutex _mutexReceivedMessage;

    /// Mutex for the signal from executioner to main thread
    std::mutex _mutexExecution;

    /// Condition variable to wake up the TTA thread
    std::condition_variable _cvThreadTTA;

    // Condition variable to signal completion of the executioner
    std::condition_variable _executionFinishedCV;
    bool _executionHasFinished = false;


    /// Callback function on completion
    std::function<void(AC::ActionControllerBase&)> onCompleteCallback;

    /// Callback function on new action
    std::function<void(const AC::Action &)> onActionAddedCallback;

    /// Callback function on new action
    std::function<void(AC::Feedback& f)> onFeedbackAddedCallback;

    /// Callback function on new dependency
    std::function<void(const AC::Dependency &)> onDependencyAddedCallback;

    // Logging
    LogType logType;
    std::unique_ptr<TraceLogger> logger = nullptr;

};
} // namespace AC

#endif // AC_EXECUTION_CONTROLLER_H
