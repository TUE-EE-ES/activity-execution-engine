#ifndef AC_TERMINALTRACE_HPP
#define AC_TERMINALTRACE_HPP

#include "AC/traces/trace.hpp"
#include "AC/action.hpp"
#include <chrono>

namespace AC {


class TerminalTraceLogger: public TraceLogger {
public:

    void startAction(ACTime_t timeStart, const std::string &context,
                  const std::shared_ptr<AC::Action> &a) override;
    void completeAction(std::chrono::microseconds timeEnd,
                                const std::shared_ptr<AC::Action> &action,
                                const std::string &result) override;

};

} // namespace AC

#endif // AC_TERMINALTRACE_HPP