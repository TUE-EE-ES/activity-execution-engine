#include "AC/traces/trace.hpp"
#include "AC/utils/time.hpp"

using namespace AC;

ACTime_t TraceLogger::relativeTime(ACTime_t absTime) const { return absTime - this->globalStartTime; }
