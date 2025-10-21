#include "AC/traces/syslogtrace.hpp"
#include "utils/info.hpp"
#include "utils/time.hpp"
#include <AC/action.hpp>
#include <cassert>
#include <chrono>
#include <fmt/chrono.h>
#include <fmt/core.h>
#include <sstream>
#include <string>
#include <string_view>

#if ! defined(_WIN32)
    #include <syslog.h>
#endif

#include <utility>

using namespace AC;

constexpr std::string_view DEFAULT_OUTPUT_FILENAME = "./output.log";

// TODO(mgeilen) Define proper messages.

// NOLINTNEXTLINE(readability-convert-member-functions-to-static) because of the Windows version
void SysLogTraceLogger::doLogInfo(const std::string& logText) {

#if ! defined(_WIN32)
    // NOLINTNEXTLINE(cppcoreguidelines-pro-type-vararg,hicpp-vararg)
    syslog(LOG_INFO, "%s", logText.c_str());
#else
    this->outputFile << "Info: " << logText << "\n";
#endif

}

// NOLINTNEXTLINE(readability-convert-member-functions-to-static) because of the Windows version
void SysLogTraceLogger::doLogError(const std::string& logText) {

#if ! defined(_WIN32)
    // NOLINTNEXTLINE(cppcoreguidelines-pro-type-vararg,hicpp-vararg)
    syslog(LOG_ERR, "%s", logText.c_str());
#else
    this->outputFile << "Error: " << logText << "\n";
#endif

}

void SysLogTraceLogger::startLog(){

#if ! defined(_WIN32)
    if (! this->outputFilename.empty()) {
        logWarning("output file name not used for syslog logging.");
    }

    // NOLINTNEXTLINE(hicpp-signed-bitwise)
    openlog("AEE-ActionController", LOG_PID | LOG_CONS, LOG_USER);
#else

    if (this->outputFilename.empty()) {
        this->outputFilename = DEFAULT_OUTPUT_FILENAME;
    }
    this->outputFile.open(this->outputFilename);

#endif

}

// NOLINTNEXTLINE(readability-convert-member-functions-to-static) because of the Windows version
void SysLogTraceLogger::completeLog(){

#if ! defined(_WIN32)
    closelog();
#else
    this->outputFile.close();
#endif

}


void SysLogTraceLogger::start(ACTime_t startTime) {


    // Get the current time
    auto now = std::chrono::system_clock::now();

    // Convert to time_t
    std::string formatted_time = fmt::format("{:%Y-%m-%d %H:%M:%S}", now);

    // Print the current time
    logInfo(fmt::format("Current time: {}", formatted_time));

    this->startLog();

    std::string rt = fmt::format("{}", this->relativeTime(startTime));

    std::stringstream ss;
    ss << "Starting the ActionController at system time: "<< GetTimeString(getTimeSystem()) <<"; absolute time " << GetTimeString(getTimeSteady())
       << "; relative time: " << rt;
    this->doLogInfo(ss.str());
}

void SysLogTraceLogger::startAction(ACTime_t timeStart, const std::string &context,
                  const std::shared_ptr<AC::Action> &a) {


    std::string txt = fmt::format("Starting action with ID: {}; absolute time: {}; relative time: {}; model time: {}; model completion time: {} ; action description: {}",
        a->ID,
        GetTimeString(timeStart),
        this->relativeTime(timeStart),
        a->modelStartTime,
        a->modelStartTime+a->maxTimeDuration,
        a->desc);
    if (!a->metaData.empty()) {
        txt += "; metadata: ";
        for (const auto &kvp : a->metaData) {
            txt += fmt::format("{} = {};", kvp.first, kvp.second);
        }
    }
    this->doLogInfo(txt);
}

void SysLogTraceLogger::completeAction(const std::chrono::microseconds timeEnd,
                            const std::shared_ptr<AC::Action> &action,
                            const std::string & result) {
    std::string txt = fmt::format("Completing action with ID: {}; absolute time: {}; relative time: {}; result: {}",
        action->ID,
        GetTimeString(timeEnd),
        this->relativeTime(timeEnd),
    result);
    this->doLogInfo(txt);
}

void SysLogTraceLogger::complete() { this->completeLog(); }
