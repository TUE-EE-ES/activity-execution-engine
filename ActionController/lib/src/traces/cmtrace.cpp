#include "AC/traces/trace.hpp"
#include "AC/traces/cmtrace.hpp"
#include <AC/action.hpp>
#include <cassert>
#include <chrono>
#include <fmt/core.h>
#include <fstream>
#include <sstream>
#include <string>
#include <utility>
#include <utils/info.hpp>


using namespace AC;

constexpr double SECONDS_PER_MICROSECOND = 0.001;

std::string CmTraceLogger::cmTraceString() {
    std::ostringstream output;
    output << "<?xml version=\"1.0\"?>\n";
    output << "<trace>\n";
    output << "<firings>\n";
    for (const auto &f : this->firings) {
        const std::string fs = fmt::format(R"(<firing id="{}" start="{}" end="{}" actor="{}" text="{}" scenario="{}" iteration="{}"/>)",
                                     f.id,
                                     f.start,
                                     f.end,
                                     f.actor,
                                     f.name,
                                     f.scenario,
                                     f.iteration);
        output << fs
               << "\n";
    }
    output << "</firings>\n";
    output << "</trace>\n";
    return output.str();
}


void CmTraceLogger::startAction(ACTime_t timeStart, const std::string & /*context*/,
                  const std::shared_ptr<AC::Action> &a) {

    // extract actor name and peripheral name from the action metadata if present
    std::string actName = a->desc;
    if (a->metaData.find(MetaDataKeyPeripheral) == a->metaData.end()) {
        logWarning("Warning: missing 'Name' metadata key in action, defaulting to the full action description.");
    } else {
        actName = a->metaData.at(MetaDataKeyName);
    }

    std::string actPer = "P";
    if (a->metaData.find(MetaDataKeyPeripheral) == a->metaData.end()) {
        logWarning("Warning: missing 'Peripheral' metadata key in action, defaulting to 'P'");
    } else {
        actPer = a->metaData.at(MetaDataKeyPeripheral);
    }

    // convert the given start time to relative time, measure in seconds
    auto s = static_cast<double>((std::chrono::duration_cast<std::chrono::milliseconds>(this->relativeTime(timeStart))).count()) * SECONDS_PER_MICROSECOND;

    CmTraceFiring f;
    f.actor = actPer;
    f.name = actName;
    f.id = std::to_string(this->firings.nextId());
    f.start = fmt::format("{}", s);
    uint64_t iteration = 1;
    if (a->metaData.contains(MetaDataKeyActivityNumber)) {
        iteration = std::stoull(a->metaData.at(MetaDataKeyActivityNumber));
    }
    f.iteration = static_cast<int>(iteration);
    f.scenario = "s";
    auto& nf = this->firings.emplace_back(f);

    assert(!this->activeFirings.contains(a->ID));
    this->activeFirings.insert(std::make_pair(a->ID, &nf));
}

void CmTraceLogger::completeAction(std::chrono::microseconds timeEnd,
                            const std::shared_ptr<AC::Action> &action,
                            const std::string & /*result*/) {
    auto e = static_cast<double>((std::chrono::duration_cast<std::chrono::milliseconds>(this->relativeTime(timeEnd))).count()) * SECONDS_PER_MICROSECOND;

    assert(this->activeFirings.contains(action->ID));

    CmTraceFiring &f = *this->activeFirings.at(action->ID);
    f.end = fmt::format("{}", e);
    this->activeFirings.erase(action->ID);
}


void CmTraceLogger::complete() {
    std::ofstream outputFile;
    outputFile.open(this->outputFilename);
    outputFile << this->cmTraceString();
    outputFile.close(); // Close the file
}
