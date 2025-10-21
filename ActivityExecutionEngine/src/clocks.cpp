#include "clocks.h"
#include <chrono>
#include <fmt/chrono.h>
#include <fmt/core.h>
#include <string>

// Get current time in microseconds in terms of the steady clock
TSteadyTime GetTimeSteady() {
    // Use steady clock as all other clocks in the system can go back (e.g. on summer time change)
    auto now = std::chrono::steady_clock::now().time_since_epoch();
    return std::chrono::duration_cast<std::chrono::microseconds>(now).count();
}

// Get current time in microseconds in terms of the system clock
TSystemTime GetTimeSystem() {
    auto now = std::chrono::system_clock::now().time_since_epoch();
    return std::chrono::duration_cast<std::chrono::microseconds>(now).count();
}

std::string GetTimeString() {
    const auto t = std::chrono::steady_clock::now().time_since_epoch();
    return fmt::format("{:%H:%M:%S}", t);
}
