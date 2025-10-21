#include "commandline.h"
#include <cstdint>
#include <cstdlib>
#include <cxxopts.hpp>
#include <fmt/core.h>
#include <fmt/format.h>
#include <stdexcept>
#include <string>

using namespace ActivityExecutionEngine;

// NOLINTNEXTLINE(*-avoid-c-arrays)
CommandLine CommandLine::parse(int argc, char *argv[]) {
    CommandLine commandLine;
    cxxopts::Options options("ActivityExecutionEngine", "Activity Execution Engine");

    // clang-format off
    auto lt = commandLine.logType;
    options.add_options()
        ("p,port", "Action Controller Port",
            cxxopts::value<std::uint32_t>()->default_value(std::to_string(commandLine.port)))
        ("a,hostaddress", "Action Controller Host Address",
            cxxopts::value<std::string>()->default_value(commandLine.host))
        ("t,timedelay", "Time delay in seconds",
            cxxopts::value<std::uint32_t>()->default_value(std::to_string(commandLine.timeDelay)))
        ("m,model", "LSAT Model",
            cxxopts::value<std::string>()->default_value(commandLine.lsatModel))
        ("i,ioautomaton", "Use I/O Automaton specification")
        ("l,logtype", "Log type. One of 'terminal' (default), 'syslog', 'trace4cps', 'cmtrace', 'opentelemetry'.",
            cxxopts::value<std::string>()->default_value(std::string(lt.toString())))
        ("o,output", "Output File",
            cxxopts::value<std::string>()->default_value(commandLine.output))
        ("z,zipkinendpoint", "Zipkin end point",
            cxxopts::value<std::string>()->default_value(commandLine.zipkinendpoint))
        ("v,logginglevel", "Logging level (none, info, warning, debug)",
            cxxopts::value<std::string>()->default_value(commandLine.loggingLevel.toString()))
        ("g,graphoutput", "Write Graphviz representations of the activities.")
        ("h,help", "Print usage");
    // clang-format on

    // NOLINTBEGIN(*-mt-unsafe): At this point there is only one thread running
    try {
        const auto result = options.parse(argc, argv);

        if (result.count("help") > 0) {
            fmt::print("{}\n", options.help());
            std::exit(0);
        }

        if (result.count("port") > 0) {
            commandLine.port = result["port"].as<std::uint32_t>();
        }
        if (result.count("hostaddress") > 0) {
            commandLine.host = result["hostaddress"].as<std::string>();
        }
        if (result.count("timedelay") > 0) {
            commandLine.timeDelay = result["timedelay"].as<std::uint32_t>();
        }
        if (result.count("model") > 0) {
            commandLine.lsatModel = result["model"].as<std::string>();
        }
        if (result.count("ioautomaton") > 0) {
            commandLine.useIOAutomaton = result["ioautomaton"].as<bool>();
        }
        if (result.count("graphoutput") > 0) {
            commandLine.writeGraphviz = result["graphoutput"].as<bool>();
        }
        if (result.count("logtype") > 0) {
            commandLine.logType = LogType::parse(result["logtype"].as<std::string>());
        }
        if (result.count("output") > 0) {
            commandLine.output = result["output"].as<std::string>();
        }
        if (result.count("zipkinendpoint") > 0) {
            commandLine.zipkinendpoint = result["zipkinendpoint"].as<std::string>();
        }
        if (result.count("logginglevel") > 0) {
            commandLine.loggingLevel = ActivityExecutionEngine::LoggingLevel::parse(result["logginglevel"].as<std::string>());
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

