#ifndef AC_TRACES_TRACE_HPP
#define AC_TRACES_TRACE_HPP

#include "AC/action.hpp"
#include "AC/dependency.hpp"
#include <fmt/format.h>

namespace AC {

constexpr double SECONDS_PER_MICROSECOND = 0.001;

constexpr const std::string_view MetaDataKeyPeripheral = "Peripheral";
constexpr const std::string_view MetaDataKeyName = "Name";
constexpr const std::string_view MetaDataKeyActivityName = "Activity";
constexpr const std::string_view MetaDataKeyActivityType = "ActivityType";
constexpr const std::string_view MetaDataKeyActivityNumber = "ActivityNumber";

using TSpanAttributes = std::map<std::string, std::string>;

// Superclass for different loggers
// The execution controller that uses the logger is assumed to serialize calls
// to the logger. It does not need to be thread safe
class TraceLogger {
public:
    TraceLogger() = default;
    virtual ~TraceLogger() = default;

    // Prevent some of the implicit operations
    TraceLogger (const TraceLogger &obj) = delete;
    TraceLogger& operator=(TraceLogger& other) = delete;
    TraceLogger(TraceLogger&& other) = delete;
    TraceLogger& operator=(TraceLogger&& other) noexcept = delete;

    virtual void start(ACTime_t startTime){
        this->globalStartTime = startTime;
    };
    virtual void setGlobalStartTime(ACTime_t startTime){
        this->globalStartTime = startTime;
    };
    virtual void complete(){
    };

    // called on the start of the execution of an action with the
    // steady clock start time
    virtual void startAction(ACTime_t timeStart, const std::string &context,
                  const std::shared_ptr<AC::Action> &a){};
    virtual void completeAction(ACTime_t timeEnd,
                                const std::shared_ptr<AC::Action> &action,
                                const std::string &result) {};
    virtual void addDependency(Dependency d){};

    [[nodiscard]] ACTime_t relativeTime(ACTime_t absTime) const;

    ACTime_t globalStartTime = ACTime_t(0);

    // trace span related
    virtual void startSpan(const std::string_view &name, ACTimePointSystem_t timeStart, const std::string_view &scope=""){
        // default behavior, ignore
        // logInfo(fmt::format("Starting a span {} in context {}", name, scope));
    };
    virtual void startSpan(const std::string_view &tag, const std::string_view &context=""){
        this->startSpan(tag, AC::getTimePointSystem(), context);
    };
    // start span in separate thread, but preserve order
    // virtual void startSpanAsync(const std::string_view &name, const std::string &context="");
    virtual void endSpan(const std::string_view &name, ACTimePointSystem_t timeEnd){};
    virtual void endSpan(const std::string_view &name){
        this->endSpan(name, AC::getTimePointSystem());
    };
    // virtual void endSpanAsync(const std::string_view &name);


};


} // namespace AC

#endif