#ifndef TRACES_OPENTELEMETRY_H
#define TRACES_OPENTELEMETRY_H

#include "opentelemetry/trace/provider.h" // IWYU pragma: keep
#include "traces/trace.h"
#include <activity.h>
#include <string>


namespace ActivityExecutionEngine {

class OpenTelemetryLogger : public TraceLogger {
public:
    explicit OpenTelemetryLogger(std::string endpoint);
    ~OpenTelemetryLogger() override;

    // Prevent some of the implicit operations
    OpenTelemetryLogger(const OpenTelemetryLogger &obj) = delete;
    OpenTelemetryLogger &operator=(OpenTelemetryLogger &other) = delete;
    OpenTelemetryLogger(OpenTelemetryLogger &&other) = delete;
    OpenTelemetryLogger &operator=(OpenTelemetryLogger &&other) noexcept = delete;

    std::map<std::string, opentelemetry::nostd::shared_ptr<opentelemetry::trace::Span>> activeSpans;
    void complete() override;
    void initTracer();
    static void cleanupTracer();
    void dispatchActivity(const Activity &act, const std::string &actId) override;
    void dispatchAction(const ActivityNode &a) override;
    void actionFeedbackReceived(const std::string &actionId, const std::string &outcome) override;
    void completeAction(const std::string &actionId) override;
    void completeActivity(const std::string &activityName) override;

private:
    std::string endPoint;
    opentelemetry::nostd::shared_ptr<opentelemetry::trace::Tracer> opentelemetryTracer;
};

} // namespace ActivityExecutionEngine

#endif // TRACES_OPENTELEMETRY_H