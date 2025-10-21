#include "AC/traces/terminaltrace.hpp"
#include "utils/info.hpp"
#include <AC/action.hpp>
#include <cassert>
#include <chrono>
#include <fmt/chrono.h>
#include <fmt/core.h>
#include <string>

using namespace AC;

void TerminalTraceLogger::startAction(ACTime_t timeStart, const std::string & /*context*/,
                  const std::shared_ptr<AC::Action> &a) {
    logInfo(fmt::format("Start ID: {}, at: {} ; action: {}", a->ID, this->relativeTime(timeStart), a->desc));
}


void TerminalTraceLogger::completeAction(const std::chrono::microseconds timeEnd,
                            const std::shared_ptr<AC::Action> &action,
                            const std::string &result) {
    if (result.empty()) {
        logInfo(fmt::format("Completed ID: {}, at: {}", action->ID, this->relativeTime(timeEnd)));
    } else {
        logInfo(fmt::format("Completed ID: {}, at: {}; result: {}", action->ID, this->relativeTime(timeEnd), result));
    }
}
