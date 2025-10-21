#ifndef TRACES_TRACE_H
#define TRACES_TRACE_H

#include "action.h"
#include "activity.h"
#include "clocks.h"

namespace ActivityExecutionEngine {

// Superclass for different loggers
// The execution controller that uses the logger is assumed to serialize calls
// to the logger. It does not need to be thread safe
class TraceLogger {
public:
    TraceLogger() = default;
    virtual ~TraceLogger() = default;

    // Prevent some of the implicit operations
    TraceLogger(const TraceLogger &obj) = delete;
    TraceLogger &operator=(TraceLogger &other) = delete;
    TraceLogger(TraceLogger &&other) = delete;
    TraceLogger &operator=(TraceLogger &&other) noexcept = delete;

    virtual void start(TSystemTime startTime) { this->globalStartTime = startTime; };

    virtual void complete() {};

    virtual void dispatchAction(const ActivityNode &a) {};
    virtual void dispatchActivity(const Activity &act, const std::string &actId) {};
    virtual void actionFeedbackReceived(const std::string &actionId, const std::string &outcome) {};
    virtual void completeAction(const std::string &actionId) {};
    virtual void completeActivity(const std::string &activityName) {};

    TSystemTime globalStartTime = GetTimeSystem();
};

} // namespace ActivityExecutionEngine

#endif // TRACES_TRACE_H