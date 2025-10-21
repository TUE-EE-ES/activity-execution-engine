#ifndef AC_CMTRACE_HPP
#define AC_CMTRACE_HPP

#include "AC/traces/trace.hpp"
#include "AC/action.hpp"
#include <chrono>
#include <list>
#include <map>
#include <string>
#include <utility>

namespace AC {

class CmTraceFiring {
public:
    std::string id;
    std::string start;
    std::string end;
    std::string actor;
    std::string name;
    std::string scenario;
    int iteration;
};

class CmTraceFirings : public std::list<CmTraceFiring> {
public:
    int nextId() { return this->idCounter++; }

private:
    int idCounter = 1;
};


class CmTraceLogger: public TraceLogger {
public:
    explicit CmTraceLogger(std::string  outputFilename): outputFilename(std::move(outputFilename)){};
    std::string cmTraceString();
    std::map<std::string,CmTraceFiring*> activeFirings;
    void startAction(ACTime_t timeStart, const std::string &context,
                  const std::shared_ptr<AC::Action> &a) override;
    void completeAction(std::chrono::microseconds timeEnd,
                                const std::shared_ptr<AC::Action> &action,
                                const std::string &result) override;
    void complete() override;

private:
    CmTraceFirings firings;
    std::string outputFilename;
};

} // namespace AC

#endif