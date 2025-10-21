#include "AC/utils/info.hpp"
#include "ac_logger.hpp"
#include "command_line.hpp"
#include "fmt/format.h"
#include <AC/ac.hpp>
#include <AC/execution_controller.hpp>
#include <AC/socket.hpp>
#include <AC/traces/cmtrace.hpp>
// #include <AC/EventManager.hpp>
#ifdef WITH_OPENTELEMETRY
#include <AC/traces/opentelemetry.hpp>
#endif
#include <AC/traces/trace4cps.hpp>
#include <chrono>
#include <memory>
#include <utility>


#if defined(_WIN32)
#include <windows.h>
#endif

using namespace AC;
using std::chrono::milliseconds;

int main(int argc, char *argv[]) {

    try {

#if defined(_WIN32)
    // Microseconds are not printed properly otherwise
    SetConsoleOutputCP(CP_UTF8);
#endif

        const auto args = ACLogger::CommandLine::parse(argc, argv);

        AC::setLoggingLevel(args.loggingLevel);

        std::unique_ptr<ACLogger::ActionControllerLogger> ac = std::make_unique<ACLogger::ActionControllerLogger>();

        AC::ExecutionController engine(AC::Socket(args.port), args.operationMode, std::move(ac), args.logType, args.output, args.zipkinendpoint);

        engine.run();
        engine.shutdown();

    } catch (const std::runtime_error &error) {
        logAlways(fmt::format("[Runtime Error] {}",error.what()));
    } catch (const std::exception &ex) {
        logAlways(fmt::format("[Exception] {}",ex.what()));
    }

}
