#ifndef AC_SYSLOGTRACE_HPP
#define AC_SYSLOGTRACE_HPP

#include "AC/traces/trace.hpp"
#include "AC/action.hpp"
#include <chrono>
#include <fstream>

namespace AC {


class SysLogTraceLogger: public TraceLogger {
public:
    explicit SysLogTraceLogger(std::string  outputFilename): outputFilename(std::move(outputFilename)){};

    void start(ACTime_t startTime) override;
    void complete() override;
    void startAction(ACTime_t timeStart, const std::string &context,
                  const std::shared_ptr<AC::Action> &a) override;
    void completeAction(std::chrono::microseconds timeEnd,
                                const std::shared_ptr<AC::Action> &action,
                                const std::string &result) override;

private:
    void doLogInfo(const std::string& logText);
    void doLogError(const std::string& logText);
    void startLog();
    void completeLog();

    std::string outputFilename;

#if defined(_WIN32)
    std::ofstream outputFile;
#endif

};

} // namespace AC

#endif // AC_SYSLOGTRACE_HPP