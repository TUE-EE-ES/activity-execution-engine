#ifndef AC_OPENTELEMETRY_HPP
#define AC_OPENTELEMETRY_HPP

// #include "AC/EventManager.hpp"
#include "AC/action.hpp"
#include "AC/traces/trace.hpp"
#include "AC/utils/time.hpp"
#include "opentelemetry/trace/provider.h" // IWYU pragma: keep
#include <cassert>
#include <condition_variable>
#include <fmt/core.h>
#include <map>
#include <mutex>
#include <regex>
#include <string>

static const std::regex regexTraceFormat(R"(^trace:(start|end)(:([a-zA-Z0-9._\-\s]+))+(\[[a-zA-Z0-9:._]+\])?(#([a-zA-Z0-9._\-\s]+)@([a-zA-Z0-9._\-\s]+))*$)");
static const std::regex RegexScope("\\[[a-zA-Z0-9:._]+\\]");
static const std::regex RegexLogStart("^(log):start:");
static const std::regex RegexLogEnd("^(log):start:");
static const std::regex RegexAttributes(R"(#([a-zA-Z0-9._\-\s]+)@([a-zA-Z0-9._\-\s]+))");


namespace AC {

class OpenTelemetryLogger : public TraceLogger {
public:
    explicit OpenTelemetryLogger(std::string endPoint);
    ~OpenTelemetryLogger() override;

    std::map<std::string, opentelemetry::nostd::shared_ptr<opentelemetry::trace::Span>> activeSpans;
    void startAction(ACTime_t timeStart, const std::string &context, const std::shared_ptr<AC::Action> &action) override;
    void completeAction(ACTime_t timeEnd,
                                const std::shared_ptr<AC::Action> &action,
                                const std::string &result) override;
    void complete() override;
    void initTracer();
    static void cleanupTracer();
    void startSpan(const std::string_view &tag, ACTimePointSystem_t timeStart, const std::string_view &context) override;
    void endSpan(const std::string_view &tag, ACTimePointSystem_t timeEnd) override;

private:
    opentelemetry::nostd::shared_ptr<opentelemetry::trace::Span> createSpan(const std::string &tag, const std::string &context, ACTimePointSystem_t timeStart);
    void startActionSpan(const std::string &tag,
                                          const std::string &context,
                                          const std::shared_ptr<Action> &action,
                                          ACTimePointSystem_t timeStart, const TSpanAttributes &attributes);
    void endActionSpan(const std::string &tag, const std::shared_ptr<Action> &action, ACTimePointSystem_t timeEnd, const TSpanAttributes &attributes);

    std::string endPoint;
    opentelemetry::nostd::shared_ptr<opentelemetry::trace::Tracer> opentelemetryTracer;
    std::map<std::string, opentelemetry::nostd::shared_ptr<opentelemetry::trace::Span>> spans;

    // lock 
    std::mutex _mutex;
    std::condition_variable _cv;

};

} // namespace AC

#endif // AC_OPENTELEMETRY_HPP