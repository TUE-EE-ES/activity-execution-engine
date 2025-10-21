#ifndef TRACES_NO_LOGGER_H
#define TRACES_NO_LOGGER_H

#include "traces/trace.h"

namespace ActivityExecutionEngine {

class NoLogger : public TraceLogger {
public:
    explicit NoLogger();
    ~NoLogger() override;

    // Prevent some of the implicit operations
    NoLogger(const NoLogger &obj) = delete;
    NoLogger &operator=(NoLogger &other) = delete;
    NoLogger(NoLogger &&other) = delete;
    NoLogger &operator=(NoLogger &&other) noexcept = delete;

    void complete() override;
    void initTracer();
    void cleanupTracer();
};

} // namespace ActivityExecutionEngine

#endif // TRACES_NO_LOGGER_H