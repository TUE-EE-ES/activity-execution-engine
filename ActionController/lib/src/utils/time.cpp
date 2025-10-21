#include "utils/time.hpp"

#include <chrono>
#include <fmt/chrono.h>
#include <fmt/core.h>


// access to different clocks
// - model time
// - system time
// - steady time

AC::ACTime_t AC::getTimeSteady() {
    const auto timeNow = std::chrono::steady_clock::now();
    return std::chrono::duration_cast<AC::ACTime_t>(timeNow.time_since_epoch());
}

AC::ACTime_t AC::getTimeSystem() {
    const auto timeNow = std::chrono::system_clock::now();
    return std::chrono::duration_cast<AC::ACTime_t>(timeNow.time_since_epoch());
}

AC::ACTimePointSteady_t AC::getTimePointSteady() {
    return ACTimePointSteady_t(AC::getTimeSteady());
}

AC::ACTimePointSystem_t AC::getTimePointSystem() {
    return AC::ACTimePointSystem_t(AC::getTimeSystem());
}


AC::ACTimePointSteady_t AC::ACTimePointSystemToSteady(AC::ACTimePointSystem_t tp_system) {
    const auto systemNow = std::chrono::system_clock::now();
    auto systemDurNow = std::chrono::duration_cast<AC::ACTime_t>(systemNow.time_since_epoch());
    auto systemDurTP = std::chrono::duration_cast<AC::ACTime_t>(tp_system.time_since_epoch());
    const auto timeSteadyNow = getTimePointSteady();
    return timeSteadyNow + systemDurTP - systemDurNow;
}

std::string AC::GetTimeString(AC::ACTimePointSystem_t t) {
    return fmt::format("{:%Y-%m-%d %H:%M:%S}", t);
}


namespace {

std::string formatDuration(std::chrono::steady_clock::duration duration) {
    using namespace std::chrono;

    // NOLINTBEGIN(*-magic-numbers)
    int64_t ms = duration_cast<milliseconds>(duration).count();
    auto hours = ms / (static_cast<int64_t>(1000 * 60 * 60));
    ms %= (static_cast<int64_t>(1000 * 60 * 60));
    int64_t minutes = ms / (static_cast<int64_t>(1000 * 60));
    ms %= (static_cast<int64_t>(1000 * 60));
    int64_t seconds = ms / 1000;
    ms %= 1000;
    // NOLINTEND(*-magic-numbers)

    std::ostringstream oss;
    if (hours > 0) {
        oss << hours << "h ";
    }
    if (minutes > 0 || hours > 0) {
        oss << minutes << "m ";
    }
    if (seconds > 0 || minutes > 0 || hours > 0) {
        oss << seconds << "s ";
    }

    oss << ms << "ms";

    return oss.str();
}

} // namespace

// return the relative time between t1 (start) and t2 (end) as a string
std::string AC::GetRelativeTimeString(AC::ACTime_t t1, AC::ACTime_t t2) {
    auto duration = t2 - t1;
    return formatDuration(duration);
}

std::string AC::GetTimeString(AC::ACTimePointSteady_t t) {
    auto tt = t.time_since_epoch();

    auto hours = std::chrono::duration_cast<std::chrono::hours>(tt);
    auto minutes = std::chrono::duration_cast<std::chrono::minutes>(tt % std::chrono::hours(1));
    auto seconds = std::chrono::duration_cast<std::chrono::seconds>(tt % std::chrono::minutes(1));
    auto milliseconds = tt % std::chrono::seconds(1);

    return fmt::format("{}:{:02}:{:02}.{:03}",hours.count(), minutes.count(), seconds.count(), milliseconds.count());
}

std::string AC::GetTimeString(AC::ACTime_t t) {
    return fmt::format("{:%H:%M:%S}", t);
}

std::string AC::GetDurationString(AC::ACTime_t t) {
    return formatDuration(t);
}

