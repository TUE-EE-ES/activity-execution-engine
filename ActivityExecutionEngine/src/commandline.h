#ifndef COMMANDLINE_H
#define COMMANDLINE_H

#include "info.h"
#include <array>
#include <cstdint>
#include <stdexcept>
#include <string>

namespace ActivityExecutionEngine {

constexpr uint16_t ActionControllerDefaultPort = 27015;
constexpr std::string_view ActionControllerDefaultHost = "127.0.0.1";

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
    enum class Value { None, Terminal, Syslog, Trace4Cps, CmTrace, OpenTelemetry };

    // Import the enum values into the class
    // using enum Value;

    LogType() = default;

    // NOLINTNEXTLINE: Allow implicit conversion from Value so we can use it as an enum
    constexpr LogType(Value value) : m_value(value) {}

    // NOLINTNEXTLINE: Allow implicit conversion to Value so we can use it in a switch
    constexpr operator Value() const { return m_value; }

    constexpr static const std::string_view StrTerminal = "terminal";
    constexpr static const std::string_view StrSyslog = "syslog";
    constexpr static const std::string_view StrTrace4Cps = "trace4cps";
    constexpr static const std::string_view StrCmTrace = "cmtrace";
    constexpr static const std::string_view StrOpenTelemetry = "opentelemetry";
    constexpr static const std::string_view StrNone = "none";

    [[nodiscard]] std::string_view toString() const {
        switch (this->m_value) {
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
        throw std::runtime_error("Cannot parse LogType string: " + std::string(name) + ".");
    };

    static constexpr std::array<Value, 8> allTypes{
            Value::Terminal, Value::Syslog, Value::Trace4Cps, Value::CmTrace, Value::OpenTelemetry};

private:
    Value m_value = Value::Terminal;
};


class CommandLine {
public:

    std::uint32_t port = ActivityExecutionEngine::ActionControllerDefaultPort;
    std::string host = std::string(ActionControllerDefaultHost);
    std::uint32_t timeDelay = 0;
    std::string lsatModel;
    LogType logType = LogType::Value::Terminal;
    std::string output = "./output.txt";
    std::string zipkinendpoint = "http://localhost:9411/api/v2/spans";
    ActivityExecutionEngine::LoggingLevel loggingLevel = ActivityExecutionEngine::LoggingLevel::Value::Info;

    bool useIOAutomaton = false;
    bool writeGraphviz = false;

    // NOLINTNEXTLINE(*-avoid-c-arrays)
    static CommandLine parse(int argc, char *argv[]);
};

} // namespace ActivityExecutionEngine

#endif // COMMANDLINE_H