#ifndef INFO_H
#define INFO_H

#include <string>

namespace ActivityExecutionEngine {

class LoggingLevel {
public:

    enum class Value {None, Warning, Info, Debug};

    LoggingLevel() = default;

    // NOLINTNEXTLINE: Allow implicit conversion from Value so we can use it as an enum
    constexpr LoggingLevel(Value value) : m_value(value) {}

    // NOLINTNEXTLINE: Allow implicit conversion to Value so we can use it in a switch
    constexpr operator Value() const { return m_value; }

    [[nodiscard]] std::string toString() const;

    [[nodiscard]] static LoggingLevel parse(std::string_view name);

private:
    Value m_value = Value::Info;
};


void setLoggingLevel(LoggingLevel l);

void logDebug(const std::string &msg);
void logInfo(const std::string &msg);
void logAlways(const std::string &msg);
void logWarning(const std::string &msg);
void logError(const std::string &msg);

} // namespace ActivityExecutionEngine

#endif // INFO_H