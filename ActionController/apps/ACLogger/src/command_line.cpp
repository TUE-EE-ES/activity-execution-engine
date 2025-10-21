#include "command_line.hpp"
#include "AC/utils/info.hpp"

#include <cxxopts.hpp>
#include <fmt/format.h>

using namespace ACLogger;

// NOLINTNEXTLINE(*-avoid-c-arrays)
CommandLine CommandLine::parse(int argc, char *argv[]) {
    CommandLine commandLine;
    cxxopts::Options options("ACLogger", "Action Controller Logger");

    // clang-format off
    auto lt = commandLine.logType;
    options.add_options()
        ("m,mode", "Operation mode. 'TTA', 'TTA_NODEP', or 'ASAP'.",
            cxxopts::value<std::string>()->default_value(std::string(commandLine.operationMode.toString())))
        ("l,logtype", "Log type. One of 'terminal' (default), 'syslog', 'trace4cps', 'cmtrace', 'opentelemetry'.",
            cxxopts::value<std::string>()->default_value(std::string(lt.toString())))
        ("o,output", "Output File",
            cxxopts::value<std::string>()->default_value(commandLine.output))
        ("p,port", "Port",
            cxxopts::value<std::uint32_t>()->default_value(std::to_string(commandLine.port)))
        ("z,zipkinendpoint", "Zipkin end point",
            cxxopts::value<std::string>()->default_value(commandLine.zipkinendpoint))
        ("v,logginglevel", "Logging level (none, info, warning, debug)",
            cxxopts::value<std::string>()->default_value(commandLine.loggingLevel.toString()))
        ("h,help", "Print usage");
    // clang-format on

    options.parse_positional({"mode"});
    options.positional_help("<mode>");
    options.show_positional_help();

    // NOLINTBEGIN(*-mt-unsafe): At this point there is only one thread running
    try {
        const auto result = options.parse(argc, argv);

        if (result.count("help") > 0) {
            fmt::print("{}\n", options.help());
            std::exit(0);
        }

        if (result.count("mode") > 0) {
            commandLine.operationMode = AC::OperationMode::parse(result["mode"].as<std::string>());
        }

        if (result.count("logtype") > 0) {
            commandLine.logType = AC::LogType::parse(result["logtype"].as<std::string>());
        }

        if (result.count("port") > 0) {
            commandLine.port = result["port"].as<std::uint32_t>();
        }

        if (result.count("zipkinendpoint") > 0) {
            commandLine.zipkinendpoint = result["zipkinendpoint"].as<std::string>();
        }

        if (result.count("output") > 0) {
            commandLine.output = result["output"].as<std::string>();
        }

        if (result.count("logginglevel") > 0) {
            commandLine.loggingLevel = AC::LoggingLevel::parse(result["logginglevel"].as<std::string>());
        }

    } catch (const cxxopts::exceptions::exception &e) {
        fmt::print("Error parsing options: {}\n{}", e.what(), options.help());
        std::exit(1);
    } catch (const std::invalid_argument &e) {
        fmt::print("Error: {}\n", e.what());
        std::exit(1);
    }
    // NOLINTEND(*-mt-unsafe)

    return commandLine;
}

