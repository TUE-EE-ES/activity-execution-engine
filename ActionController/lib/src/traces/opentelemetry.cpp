#include "AC/traces/opentelemetry.hpp"
#include <AC/action.hpp>
#include <cassert>
#include <chrono>
#include <fmt/core.h>
#include <string>
#include <utils/info.hpp>

#include "opentelemetry/exporters/zipkin/zipkin_exporter.h"
#include "traces/trace.hpp"
#include "utils/time.hpp"
#include <opentelemetry/sdk/resource/resource.h>
#include <opentelemetry/sdk/trace/samplers/always_on.h>
#include <opentelemetry/sdk/trace/simple_processor.h>
#include <opentelemetry/sdk/trace/simple_processor_factory.h>
#include <opentelemetry/sdk/trace/tracer_context.h>
#include <opentelemetry/sdk/trace/tracer_provider.h>

constexpr std::string_view TraceActionTagFormat = "action:{}:{}";
constexpr std::string_view TraceFlushFormat = "trace:flush";

static const std::regex RegexScopeAtEnd("\\[[a-zA-Z0-9:._]+\\]$");

constexpr int SpanClosingTimeoutSeconds = 3;

// namespace alias
namespace sdktrace = opentelemetry::sdk::trace;

using namespace opentelemetry;
using namespace AC;

constexpr double SECONDS_PER_MICROSECOND = 0.001;

OpenTelemetryLogger::OpenTelemetryLogger(std::string endpoint) : endPoint(std::move(endpoint)) {
    this->initTracer();
}

OpenTelemetryLogger::~OpenTelemetryLogger() { AC::OpenTelemetryLogger::cleanupTracer(); }

void OpenTelemetryLogger::initTracer() {

    // create zipkin exporter
    opentelemetry::exporter::zipkin::ZipkinExporterOptions opts;
    opts.endpoint = this->endPoint;
    opts.service_name = "action_controller_logging_service";
    auto exporter = std::unique_ptr<sdktrace::SpanExporter>(
            new opentelemetry::exporter::zipkin::ZipkinExporter(opts));

    // create simple processor
    auto processor = std::unique_ptr<sdktrace::SpanProcessor>(
            new sdktrace::SimpleSpanProcessor(std::move(exporter)));

    auto resource_attributes = opentelemetry::sdk::resource::ResourceAttributes{
            {"service.name", "ActionController"}, {"service.instance.id", "instance-1"}};
    auto resource = opentelemetry::sdk::resource::Resource::Create(resource_attributes);

    // create a sampler
    auto always_on_sampler = std::make_unique<sdktrace::AlwaysOnSampler>();

    // create a vector of processors
    // it seems the constructor of TracerContext needs that
    // although the opentelemetry documentation suggests otherwise...
    std::vector<std::unique_ptr<sdktrace::SpanProcessor>> processors;
    processors.emplace_back(std::move(processor));

    // create tracer context
    std::unique_ptr<sdktrace::TracerContext> tracerContext =
            std::make_unique<sdktrace::TracerContext>(
                    std::move(processors), std::move(resource), std::move(always_on_sampler));

    // create tracer provider
    auto tracerProvider = nostd::shared_ptr<sdktrace::TracerProvider>(
            new sdktrace::TracerProvider(std::move(tracerContext)));

    // Get a tracer to be used for logging from the provider
    this->opentelemetryTracer = tracerProvider->GetTracer("action-controller-tracer");

    // set the global tracer TraceProvider
    opentelemetry::trace::Provider::SetTracerProvider(std::move(tracerProvider));

    logInfo("Initialized OpenTelemetry tracer with endpoint: " + this->endPoint);
}

void OpenTelemetryLogger::cleanupTracer() {
    std::shared_ptr<trace::TracerProvider> none;
    trace::Provider::SetTracerProvider(none);
}

void OpenTelemetryLogger::startAction(
        std::chrono::microseconds timeStart,
        const std::string &context, const std::shared_ptr<AC::Action> &action) {

    // determine the start time relative to the start of the execution
    action->metaData[ActualStartTimeKey] = GetRelativeTimeString(globalStartTime, timeStart);

    // Log the start of the action in the trace
    this->startActionSpan(fmt::format(TraceActionTagFormat, action->ID, action->desc),
                          context,
                          action,
                          AC::getTimePointSystem(), TSpanAttributes());
}

void OpenTelemetryLogger::completeAction(std::chrono::microseconds timeEnd,
                                         const std::shared_ptr<AC::Action> &action,
                                         const std::string & /*result*/) {
    action->metaData[ActualCompletionTimeKey] = GetRelativeTimeString(globalStartTime, timeEnd);
    action->metaData[ActualDurationKey] = GetRelativeTimeString(action->startTime, timeEnd);

    // Log the end of the action in the trace
    this->endActionSpan(fmt::format(TraceActionTagFormat, action->ID, action->desc),
                        action,
                        AC::getTimePointSystem(), TSpanAttributes());
}


void OpenTelemetryLogger::complete() {
    if (! this->spans.empty()) {
        logInfo("Waiting for unclosed spans to end...");
        for (const auto& s: this->spans) {
            logDebug(s.first);
        }
        while (! spans.empty()) {
            std::unique_lock<std::mutex> lock(this->_mutex);

            auto status = this->_cv.wait_for(lock, std::chrono::seconds(SpanClosingTimeoutSeconds), [this] { return this->spans.empty(); });
            if (! status) {

                std::ostringstream oss;
                const std::string separator = ", ";
                bool first = true;

                for (const auto& [key, _] : this->spans) {
                    if (!first) { oss << separator; }
                    oss << key;
                    first = false;
                }

                std::string joinedKeys = oss.str();
                logWarning(fmt::format("The following spans were not closed: {}", joinedKeys));
            }
        }
        logInfo("...done.");
    }
    constexpr int FlushTimeoutMicros = 10000;
    this->opentelemetryTracer->ForceFlushWithMicroseconds(FlushTimeoutMicros);
}


nostd::shared_ptr<opentelemetry::trace::Span> OpenTelemetryLogger::createSpan(
        const std::string &tag, const std::string &context, ACTimePointSystem_t timeStart) {
    auto provider = opentelemetry::trace::Provider::GetTracerProvider();
    auto tracer = provider->GetTracer("ac-tracer");
    auto opt = opentelemetry::trace::StartSpanOptions();
    opt.start_system_time = opentelemetry::common::SystemTimestamp(timeStart);

    if (!context.empty()) {
        auto it = spans.find(context);
        if (it == spans.end()) {
            AC::logWarning(
                    fmt::format("Parent span {} is referred to, but is not active.", context));
        } else {
            auto sp = (*it).second;
            opt.parent = sp->GetContext();
        }
    }
    auto span = tracer->StartSpan(tag, opt);
    this->spans[tag] = span;
    return span;
}

void OpenTelemetryLogger::startActionSpan(const std::string &tag,
                                          const std::string &context,
                                          const std::shared_ptr<Action> &action,
                                          ACTimePointSystem_t timeStart, const TSpanAttributes &attributes ) {

    this->startSpan(tag, timeStart, context);
    auto span = this->spans[tag];

    // Add custom data here

    std::string actName = action->desc;
    if (!action->metaData.contains(MetaDataKeyPeripheral)) {
        logWarning("Warning: missing 'Name' metadata key in action, defaulting to the full "
                   "action description.");
    } else {
        actName = action->metaData.at(MetaDataKeyName);
    }

    std::string activityName;
    if (action->metaData.contains(MetaDataKeyActivityName)) {
        activityName = action->metaData.at(MetaDataKeyActivityName);
    }

    std::string actPer = "P";
    if (!action->metaData.contains(MetaDataKeyPeripheral)) {
        logWarning("Warning: missing 'Peripheral' metadata key in action, defaulting to "
                   "'P'\n");
    } else {
        actPer = action->metaData.at(MetaDataKeyPeripheral);
    }
    if (action->metaData.contains(ActualStartTimeKey)) {
        span->SetAttribute("Actual Start Time", action->metaData.at(ActualStartTimeKey));
    }

    span->AddEvent("Start Action");
    span->SetAttribute("Peripheral", actPer);
    span->SetAttribute("Name", actName);
    span->SetAttribute("Has Feedback", action->hasFeedback() ? "true" : "false");
    if (action->hasFeedback()) {
        const auto &af = dynamic_cast<const AC::ActionWithFeedbackOutcome &>(*action);
        span->SetAttribute("Feedback Type", af.feedback->name);
    }
    span->SetAttribute("Model Start Time", GetDurationString(action->modelStartTime));

    span->SetAttribute("Model Duration", GetDurationString(action->maxTimeDuration));
    span->SetAttribute("Operation Mode", std::string(action->operationMode.toString()));
    if (!activityName.empty()) {
        span->SetAttribute("Activity", activityName);
    }
    span->SetAttribute("Action Description", action->desc);

    span->SetAttribute("tag", tag);

    for (const auto &attr : attributes) {
        span->SetAttribute(attr.first, attr.second);
    }

    spans.insert(std::pair(tag, span));
}

void OpenTelemetryLogger::endActionSpan(const std::string &tag,
                                        const std::shared_ptr<Action> &action,
                                        ACTimePointSystem_t timeEnd, const TSpanAttributes &attributes) {

    assert(spans.contains(tag));
    auto span = spans.at(tag);
    for (const auto &attr : attributes) {
        span->SetAttribute(attr.first, attr.second);
    }

    if (action->metaData.contains(ActualCompletionTimeKey)) {
        span->SetAttribute("Actual Completion Time", action->metaData.at(ActualCompletionTimeKey));
    }
    if (action->metaData.contains(ActualDurationKey)) {
        span->SetAttribute("Actual Duration", action->metaData.at(ActualDurationKey));
    }

    if (action->hasFeedback()) {
        const auto &af = dynamic_cast<const AC::ActionWithFeedbackOutcome &>(*action);
        span->SetAttribute("Outcome", af.feedbackOutcome);
    }

    this->endSpan(tag, timeEnd);

}

void OpenTelemetryLogger::startSpan(const std::string_view &tag,
                                    ACTimePointSystem_t timeStart,
                                    const std::string_view &context) {
    this->createSpan(std::string(tag), std::string(context), timeStart);
}

void OpenTelemetryLogger::endSpan(const std::string_view &tag, ACTimePointSystem_t timeEnd) {
    auto tagString = std::string(tag);
    auto opt2 = opentelemetry::trace::EndSpanOptions();
    opt2.end_steady_time =
            opentelemetry::common::SteadyTimestamp(AC::ACTimePointSystemToSteady(timeEnd));
    this->spans[tagString]->End(opt2);
    this->spans.erase(tagString);
    this->_cv.notify_one();    
}