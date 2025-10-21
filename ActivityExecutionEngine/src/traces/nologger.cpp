#include "nologger.h"

namespace ActivityExecutionEngine {

NoLogger::NoLogger() = default;

NoLogger::~NoLogger() = default;

void NoLogger::complete() {}
void NoLogger::initTracer() {}
void NoLogger::cleanupTracer() {}

} // namespace ActivityExecutionEngine