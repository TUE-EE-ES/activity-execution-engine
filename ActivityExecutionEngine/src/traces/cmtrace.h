#ifndef TRACES_CMTRACE_H
#define TRACES_CMTRACE_H

#include "traces/trace.h"
#include <activity.h>
#include <list>
#include <string>


namespace ActivityExecutionEngine {

class CmTraceFiring {
public:
    std::string id;
    std::string start;
    std::string end;
    std::string actor;
    std::string name;
    std::string scenario;
    int iteration;
};

class CmTraceFirings : public std::list<CmTraceFiring> {
public:
    int nextId() { return this->idCounter++; }

private:
    int idCounter = 1;
};

class CmTraceLogger : public TraceLogger {
public:
    explicit CmTraceLogger(std::string outputFilename);
    ~CmTraceLogger() override;

    // Prevent some of the implicit operations
    CmTraceLogger(const CmTraceLogger &obj) = delete;
    CmTraceLogger &operator=(CmTraceLogger &other) = delete;
    CmTraceLogger(CmTraceLogger &&other) = delete;
    CmTraceLogger &operator=(CmTraceLogger &&other) noexcept = delete;

    void complete() override;
    void initTracer();
    static void cleanupTracer();
    void dispatchActivity(const Activity &act, const std::string &actId) override;
    void dispatchAction(const ActivityNode &a) override;
    void actionFeedbackReceived(const std::string &actionId, const std::string &outcome) override;
    void completeAction(const std::string &actionId) override;
    void completeActivity(const std::string &activityName) override;

private:
    std::string cmTraceString();

    CmTraceFirings firings;
    std::map<std::string, CmTraceFiring *> activeFirings;
    std::string outputFilename;
};

} // namespace ActivityExecutionEngine

#endif // TRACES_CMTRACE_H