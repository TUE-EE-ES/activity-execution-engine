#ifndef COMMAND_LINE_HPP
#define COMMAND_LINE_HPP

#include <AC/operation_mode.hpp>

#include "AC/utils/info.hpp"
#include "ac_logger.hpp"
#include <cstdint>


namespace ACLogger {

class CommandLine {
public:

    AC::OperationMode operationMode = AC::OperationMode::Value::ASAP;

    // NOLINTNEXTLINE(*-magic-numbers)
    std::uint32_t port = 27015;

    std::string zipkinendpoint = "http://localhost:9411/api/v2/spans";

    AC::LogType logType = AC::LogType::Value::Terminal;

    std::string output = "./output.txt";

    AC::LoggingLevel loggingLevel = AC::LoggingLevel::Value::Info;

    // NOLINTNEXTLINE(*-avoid-c-arrays)
    static CommandLine parse(int argc, char *argv[]);
};
} // namespace ACLogger

#endif // COMMAND_LINE_HPP