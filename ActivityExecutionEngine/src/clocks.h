#ifndef CLOCKS_H
#define CLOCKS_H

#include <cstdint>
#include <string>

using TSteadyTime = std::uint64_t;
using TSystemTime = std::uint64_t;

// Get current time in microseconds in terms of the steady clock
TSteadyTime GetTimeSteady();

// Get current time in microseconds in terms of the system clock
TSystemTime GetTimeSystem();

std::string GetTimeString();

#endif // CLOCKS_H