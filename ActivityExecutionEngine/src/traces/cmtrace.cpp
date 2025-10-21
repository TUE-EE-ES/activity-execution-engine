#include "cmtrace.h"
#include "fmt/format.h" // IWYU pragma: keep
#include "info.h"
#include <cassert>
#include <sstream>
#include <fstream>

namespace ActivityExecutionEngine {

constexpr double MICROSECONDS_PER_SECOND = 1000000.0;

CmTraceLogger::CmTraceLogger(std::string outputFilename) :
    outputFilename(std::move(outputFilename)) {
    this->initTracer();
}

CmTraceLogger::~CmTraceLogger() { ActivityExecutionEngine::CmTraceLogger::cleanupTracer(); }

void CmTraceLogger::initTracer() {}

void CmTraceLogger::cleanupTracer() {}

void CmTraceLogger::dispatchActivity(const Activity &act, const std::string &actId) {
    logInfo(fmt::format("TraceLogger Dispatch Activity {} with ID {}", act.name, actId));
}

void CmTraceLogger::dispatchAction(const ActivityNode &a) {

    auto microSecondsToSeconds = [](TModelTime time) {
        return static_cast<double>(time) / MICROSECONDS_PER_SECOND;
    };

    CmTraceFiring f;
    f.actor = a.peripheral;
    f.name = a.name;
    f.id = std::to_string(this->firings.nextId());
    f.start = fmt::format("{}", microSecondsToSeconds(a.modelStartTime));
    f.end = fmt::format("{}", microSecondsToSeconds(a.modelCompletionTime()));
    f.iteration = static_cast<int>(a.activityNumber);
    f.scenario = a.activityType;
    auto &nf = this->firings.emplace_back(f);

    assert(this->activeFirings.find(a.getId()) == this->activeFirings.end());
    this->activeFirings.insert(std::make_pair(a.getId(), &nf));
}

void CmTraceLogger::completeAction(const std::string &actionId) {
    assert(this->activeFirings.find(actionId) != this->activeFirings.end());

    CmTraceFiring &f = *this->activeFirings.at(actionId);
    this->activeFirings.erase(actionId);
}

void CmTraceLogger::completeActivity(const std::string &activityName) {}

void CmTraceLogger::actionFeedbackReceived(const std::string &actionId,
                                           const std::string &outcome) {}

void CmTraceLogger::complete() {
    std::ofstream outputFile;
    outputFile.open(this->outputFilename);
    outputFile << this->cmTraceString();
    outputFile.close(); // Close the file
}

std::string CmTraceLogger::cmTraceString() {
    std::ostringstream output;
    output << "<?xml version=\"1.0\"?>\n";
    output << "<trace>\n";
    output << "<firings>\n";
    for (const auto &f : this->firings) {
        const std::string fs = fmt::format(
                R"(<firing id="{}" start="{}" end="{}" actor="{}" text="{}" scenario="{}" iteration="{}"/>)",
                f.id,
                f.start,
                f.end,
                f.actor,
                f.name,
                f.scenario,
                f.iteration);
        output << fs << "\n";
    }
    output << "</firings>\n";
    output << "</trace>\n";
    return output.str();
}

} // namespace ActivityExecutionEngine