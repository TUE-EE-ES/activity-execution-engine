#ifndef AC_H
#define AC_H

#include "action.hpp"
#include "communication/async_queue.hpp"
#include "fmt/core.h"
#include "utils/info.hpp"
#include "utils/threadpool.hpp"
#include <functional>
#include <string>

namespace AC {

constexpr size_t INITIAL_NUMBER_OF_THREADS_IN_POOL = 10;
constexpr size_t MAX_NUMBER_OF_THREADS_IN_POOL = 100;

enum class ActionType { // NOLINT(*enum-size)
    Action,
    ActionWithFeedback,
    Move
};

struct PeripheralAction {
    ActionType type = ActionType::Action;
    std::string resource;
    std::string peripheral;
    std::string action;
    std::string extras;
};

class LogType {
public:
    /**
     * @brief Logging type
     * @details
     * - terminal (default): log to standard output
     * - syslog: log to syslog
     * - trace4cps: create output in the TRACE4CPS format to standard output
     * - cmtrace: create output in the cmtrace format to standard output
     * - opentelemetry: submit output to OpenTelemetry
     */
    enum class Value { None, Terminal, Syslog, Trace4Cps, CmTrace, OpenTelemetry }; // NOLINT(*enum-size)

    // Import the enum values into the class
    // using enum Value;

    LogType() = default;

    // NOLINTNEXTLINE: Allow implicit conversion from Value so we can use it as an enum
    constexpr LogType(Value value) : _value(value) {}

    // NOLINTNEXTLINE: Allow implicit conversion to Value so we can use it in a switch
    constexpr operator Value() const { return _value; }

    constexpr static const std::string_view StrTerminal = "terminal";
    constexpr static const std::string_view StrSyslog = "syslog";
    constexpr static const std::string_view StrTrace4Cps = "trace4cps";
    constexpr static const std::string_view StrCmTrace = "cmtrace";
    constexpr static const std::string_view StrOpenTelemetry = "opentelemetry";
    constexpr static const std::string_view StrNone = "none";

    [[nodiscard]] std::string_view toString() const {
        switch (this->_value) {
        case Value::None:
            return StrNone;
            break;
        case Value::Terminal:
            return StrTerminal;
            break;
        case Value::Syslog:
            return StrSyslog;
            break;
        case Value::Trace4Cps:
            return StrTrace4Cps;
            break;
        case Value::CmTrace:
            return StrCmTrace;
            break;
        case Value::OpenTelemetry:
            return StrOpenTelemetry;
            break;
        default:
            break;
        }
        throw std::runtime_error("Invalid enum value LogType.");
    };

    [[nodiscard]] static LogType parse(std::string_view name) {
        if (name == LogType::StrTerminal) {
            return LogType::Value::Terminal;
        }
        if (name == LogType::StrSyslog) {
            return LogType::Value::Syslog;
        }
        if (name == LogType::StrTrace4Cps) {
            return LogType::Value::Trace4Cps;
        }
        if (name == LogType::StrCmTrace) {
            return LogType::Value::CmTrace;
        }
        if (name == LogType::StrOpenTelemetry) {
            return LogType::Value::OpenTelemetry;
        }
        logError(fmt::format("Cannot parse LogType string: {}.", name));
        return LogType::Value::None;
    };

    static constexpr std::array<Value, 8> allTypes{
            Value::Terminal, Value::Syslog, Value::Trace4Cps, Value::CmTrace, Value::OpenTelemetry};

private:
    Value _value = Value::Terminal;
};

using TCompletionCallback = std::function<void(
        const AC::ACTime_t, const std::shared_ptr<AC::Action> &action, const std::string &result)>;

using AsyncActionQueue = AsyncQueue<std::shared_ptr<Action>>;

/// <summary>
/// ActionControllerBase takes care of the execution of individual actions. It serves as a base class
/// for dedicated implementation to connect to machines / peripherals. Overwrite the
/// `getActionFunction` function to return a function to be executed for the requested action.
/// </summary>
class ActionControllerBase {
public:

    explicit ActionControllerBase() :
        _threadPool(INITIAL_NUMBER_OF_THREADS_IN_POOL, MAX_NUMBER_OF_THREADS_IN_POOL) {}
    ActionControllerBase(const ActionControllerBase &) = delete;
    ActionControllerBase(ActionControllerBase &&) = delete;

    virtual ~ActionControllerBase() = default;

    ActionControllerBase &operator=(const ActionControllerBase &) = delete;
    ActionControllerBase &operator=(ActionControllerBase &&) = delete;

    void executeAction(const std::shared_ptr<AC::Action> &a, const TCompletionCallback &onComplete);

    void commonActionThread(const std::shared_ptr<AC::Action> &a, const TCompletionCallback &onComplete);

    virtual AC::ActionFunction getActionFunction(Action *a) = 0;

    void enqueueThread(const std::function<void()> &f);

    AsyncActionQueue& getCompletedActionsList() {return this->completedActionsList;};

protected:
    [[nodiscard]] static PeripheralAction parsePeripheralAction(const std::string &str);
    AsyncActionQueue completedActionsList;

private:
    AC::ThreadPool _threadPool;
    // std::deque<std::jthread> _runningThreads;
};

} // namespace AC

#endif // AC_H