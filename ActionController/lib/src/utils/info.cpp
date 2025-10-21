#include <fmt/format.h>
#include <iostream>
#include <mutex>
#include <stdexcept>
#include <string_view>
#include <utils/info.hpp>

namespace AC {

constexpr std::string_view kValueNone = "none";
constexpr std::string_view kValueInfo = "info";
constexpr std::string_view kValueWarning = "warning";
constexpr std::string_view kValueDebug = "debug";

static LoggingLevel loggingLevel = LoggingLevel::Value::Info; // NOLINT

namespace {

// logging mutex
std::mutex logMutex; // NOLINT(*global-variables)

} // namespace

void logError(const std::string &msg) {
    std::lock_guard<std::mutex> lock(logMutex);
    std::cerr << "\033[91m[Error] " << msg << "\033[0m\n";
    throw std::runtime_error(msg);
}

void logDebug(const std::string &msg) {
    std::lock_guard<std::mutex> lock(logMutex);
    if (loggingLevel >= LoggingLevel::Value::Debug) {
        std::cout << "\033[96m[Debug] " << msg << "\033[0m\n";
    }
}

void logDebug(const std::function<std::string()> &fMsg) {
    if (loggingLevel >= LoggingLevel::Value::Debug) {
        logDebug(fMsg());
    }
}

void logWarning(const std::string &msg) {
    std::lock_guard<std::mutex> lock(logMutex);
    if (loggingLevel >= LoggingLevel::Value::Warning) {
        std::cout << "\033[93m[Warning] " << msg << "\033[0m\n";
    }
}

void logInfo(const std::string &msg) {
    std::lock_guard<std::mutex> lock(logMutex);
    if (loggingLevel >= LoggingLevel::Value::Info) {
        std::cout << "\033[92m[Info] " << msg << "\033[0m\n";
    }
}

void logAlways(const std::string &msg) {
    std::lock_guard<std::mutex> lock(logMutex);
    std::cout << msg << "\n";
}

void setLoggingLevel(LoggingLevel l) {
    std::lock_guard<std::mutex> lock(logMutex);
    loggingLevel = l;
}

std::string LoggingLevel::toString() const {
    switch (this->_value) {
    case Value::None:
        return std::string(kValueNone);
    case Value::Info:
        return std::string(kValueInfo);
    case Value::Warning:
        return std::string(kValueWarning);
    case Value::Debug:
        return std::string(kValueDebug);
    default:
        break;
    }
    return "Illegal value.";
}

LoggingLevel LoggingLevel::parse(std::string_view name) {
    if (name == kValueNone) {
        return LoggingLevel::Value::None;
    }
    if (name == kValueInfo) {
        return LoggingLevel::Value::Info;
    }
    if (name == kValueWarning) {
        return LoggingLevel::Value::Warning;
    }
    if (name == kValueDebug) {
        return LoggingLevel::Value::Debug;
    }
    throw std::runtime_error(fmt::format("Failed to parse LoggingLevel from int {}.", name));
}

} // namespace AC
