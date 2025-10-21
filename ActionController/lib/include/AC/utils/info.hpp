#ifndef UTILS_INFO_HPP
#define UTILS_INFO_HPP

#include <functional>
#include <string>

namespace AC {


class LoggingLevel {
public:

    enum class Value {None, Warning, Info, Debug};

    LoggingLevel() = default;

    // NOLINTNEXTLINE: Allow implicit conversion from Value so we can use it as an enum
    constexpr LoggingLevel(Value value) : _value(value) {}

    // NOLINTNEXTLINE: Allow implicit conversion to Value so we can use it in a switch
    constexpr operator Value() const { return _value; }

    [[nodiscard]] std::string toString() const;

    [[nodiscard]] static LoggingLevel parse(std::string_view name);

private:
    Value _value = Value::Info;
};


void setLoggingLevel(LoggingLevel l);

void logDebug(const std::string &msg);
// version with lazy evaluation to avoid overhead when not logging debug messages
void logDebug(const std::function<std::string()> &fMsg);
void logAlways(const std::string &msg);
void logInfo(const std::string &msg);
void logWarning(const std::string &msg);
void logError(const std::string &msg);

} // namespace AC

#endif // UTILS_INFO_HPP