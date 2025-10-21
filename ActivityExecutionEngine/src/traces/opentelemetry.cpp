#include "info.h"
#include "fmt/format.h" // IWYU pragma: keep
#include "opentelemetry.h"

#include "opentelemetry/exporters/zipkin/zipkin_exporter.h"
#include <opentelemetry/sdk/resource/resource.h>
#include <opentelemetry/sdk/trace/samplers/always_on.h>
#include <opentelemetry/sdk/trace/simple_processor.h>
#include <opentelemetry/sdk/trace/simple_processor_factory.h>
#include <opentelemetry/sdk/trace/tracer_context.h>
#include <opentelemetry/sdk/trace/tracer_provider.h>

// namespace alias
namespace sdktrace = opentelemetry::sdk::trace;

using namespace opentelemetry;

namespace ActivityExecutionEngine {

OpenTelemetryLogger::OpenTelemetryLogger(std::string endpoint) : endPoint(std::move(endpoint)) {

    this->initTracer();
}

OpenTelemetryLogger::~OpenTelemetryLogger() {
    ActivityExecutionEngine::OpenTelemetryLogger::cleanupTracer();
}

void OpenTelemetryLogger::complete() {}

void OpenTelemetryLogger::initTracer() {

    // create zipkin exporter
    opentelemetry::exporter::zipkin::ZipkinExporterOptions opts;
    opts.endpoint = this->endPoint;
    opts.service_name = "activity_execution_engine_logging_service";
    auto exporter = std::unique_ptr<sdktrace::SpanExporter>(
            new opentelemetry::exporter::zipkin::ZipkinExporter(opts));

    // create simple processor
    auto processor = std::unique_ptr<sdktrace::SpanProcessor>(
            new sdktrace::SimpleSpanProcessor(std::move(exporter)));

    auto resource_attributes = opentelemetry::sdk::resource::ResourceAttributes{
            {"service.name", "ActivityExecutionEngine"}, {"service.instance.id", "instance-1"}};
    auto resource = opentelemetry::sdk::resource::Resource::Create(resource_attributes);

    // create a sampler
    auto always_on_sampler =
            std::make_unique<sdktrace::AlwaysOnSampler>();

    // create a vector of processors
    // it seems the constructor of TracerContext needs that
    // although the opentelemetry documentation suggests otherwise...
    std::vector<std::unique_ptr<sdktrace::SpanProcessor>> processors;
    processors.emplace_back(std::move(processor));

    // create tracer context
    std::unique_ptr<sdktrace::TracerContext> tracerContext = std::make_unique<sdktrace::TracerContext>(
            std::move(processors), std::move(resource), std::move(always_on_sampler));

    // create tracer provider
    auto tracerProvider = nostd::shared_ptr<sdktrace::TracerProvider>(
            new sdktrace::TracerProvider(std::move(tracerContext)));

    // Get a tracer to be used for logging from the provider
    this->opentelemetryTracer = tracerProvider->GetTracer("action-controller-tracer");

    // set the global tracer TraceProvider
    opentelemetry::trace::Provider::SetTracerProvider(std::move(tracerProvider));


}


void OpenTelemetryLogger::cleanupTracer() {
    std::shared_ptr<trace::TracerProvider> none;
    trace::Provider::SetTracerProvider(none);
}

void OpenTelemetryLogger::dispatchActivity(const Activity& act, const std::string &actId) {
    logInfo(fmt::format("TraceLogger Dispatch Activity {} with ID {}", act.name, actId));
    auto span = this->opentelemetryTracer->StartSpan(fmt::format("{}", actId));
    span->AddEvent("Dispatch Activity");
    span->SetAttribute("Name", act.name);
    span->SetAttribute("ID", actId);
    span->SetAttribute("Type", "Activity");
    this->activeSpans.insert(std::make_pair(actId, span));

}

void OpenTelemetryLogger::dispatchAction(const ActivityNode &a) {
    logInfo(fmt::format("TraceLogger Dispatch Action {} with ID {}", a.name, a.getId()));
    auto activitySpan = this->activeSpans[a.activityName];
    auto scope = this->opentelemetryTracer->WithActiveSpan(activitySpan); // NOLINT(*static-accessed-through-instance)
    auto span = this->opentelemetryTracer->StartSpan(fmt::format("{}:{}", a.name, a.getId()));
    span->AddEvent("Dispatch Action");
    span->SetAttribute("Name", a.name);
    span->SetAttribute("ID", a.getId());
    span->SetAttribute("Type", "Action");
    this->activeSpans.insert(std::make_pair(a.getId(), span));

}

void OpenTelemetryLogger::completeAction(const std::string &actionId)  {
    logInfo(fmt::format("TraceLogger Complete Action with ID {}", actionId));

    auto span = this->activeSpans[actionId];
    // The following has been removed, because it creates a JSON error / HTTP bad request with the Jaeger Zipkin end point.
    //span->SetStatus(opentelemetry::trace::StatusCode::kOk);
    span->AddEvent("Complete Action");
    span->End();
    this->activeSpans.erase(actionId);

}

void OpenTelemetryLogger::completeActivity(const std::string &activityName) {
    logInfo(fmt::format("TraceLogger Complete Activity {}", activityName));
    auto span = this->activeSpans[activityName];
    // The following has been removed, because it creates a JSON error / HTTP bad request with the Jaeger Zipkin end point.
    //span->SetStatus(opentelemetry::trace::StatusCode::kOk);
    span->AddEvent("Complete Activity");
    span->End();
    this->activeSpans.erase(activityName);

}

void OpenTelemetryLogger::actionFeedbackReceived(const std::string &actionId, const std::string &outcome) {
    auto span = this->activeSpans[actionId];
    span->AddEvent("Feedback Received");
    span->SetAttribute("Feedback Outcome", outcome);
}



} // namespace ActivityExecutionEngine