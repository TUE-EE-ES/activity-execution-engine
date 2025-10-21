#ifndef UTILS_TIME_HPP
#define UTILS_TIME_HPP

#include <chrono>
#include <string>

namespace AC {
using ACTime_t = std::chrono::microseconds;

// A time point in terms of the steady clock
using ACTimePointSteady_t = std::chrono::time_point<std::chrono::steady_clock, ACTime_t>;

// A time point in terms of the system clock
using ACTimePointSystem_t = std::chrono::time_point<std::chrono::system_clock, ACTime_t>;

ACTime_t getTimeSteady();
ACTime_t getTimeSystem();
ACTimePointSteady_t getTimePointSteady();
ACTimePointSystem_t getTimePointSystem();

ACTimePointSteady_t ACTimePointSystemToSteady(ACTimePointSystem_t tp_system);


std::string GetTimeString(AC::ACTimePointSystem_t t);
std::string GetTimeString(AC::ACTimePointSteady_t t);
std::string GetRelativeTimeString(AC::ACTime_t t1, AC::ACTime_t t2);
std::string GetTimeString(AC::ACTime_t t);
std::string GetDurationString(AC::ACTime_t t);

} // namespace AC

#endif // UTILS_TIME_HPP