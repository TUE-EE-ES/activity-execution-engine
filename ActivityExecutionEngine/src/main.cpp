/*
 *  TU Eindhoven
 *  Eindhoven, The Netherlands
 *
 *  Name            :   ActivityExecutionEngine.cpp
 *
 *  Author          :   Alireza Mohammadkhani (a.mohammadkhani@tue.nl)
 *                  :   Marc Geilen (m.c.w.geilen@tue.nl)
 *
 *  Date            :   08-04-2021
 *
 *  Function        :   execution of activity sequences on a machine
 *
 *  History         :
 *    08-04-2021    :   init.
 *    12-12-2024    :   Refactoring and consolidation.
 *
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the
 * Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
 *
 * In other words, you are welcome to use, share and improve this program.
 * You are forbidden to forbid anyone else to use, share and improve
 * what you give them.   Happy coding!
 */

#include "ActivityExecutionEngine.h"
#include "action.h"
#include "activity.h"
#include "activitymodel/activity.h"
#include "activitymodel/dispatching.h"
#include "activitymodel/peripheral.h"
#include "activitymodel/peripheraltype.h"
#include "activitymodel/resource.h"
#include "commandline.h"
#include "graphviz.h"
#include "info.h"
#include "ioautomata.h"
#include "parser/parser.h"
#include "peripheral.h"
#include <cstdint>
#include <fmt/format.h>
#include <memory>
#include <string>
#include <traces/cmtrace.h>
#include <traces/nologger.h>
#include <traces/opentelemetry.h>



using namespace ActivityExecutionEngine;
using namespace IOAutomata;


constexpr uint64_t SEC_TO_MICROSEC = 1000000;

namespace {

void validateActivityOutputActionRelation(ActivityList& activities, IOAutomaton& io_automaton) {
    for (auto const &i : (io_automaton.getEdgeLabels())) {
        std::string actName = i.second;
        if (actName.empty()) {
            continue;
        }
        bool found = false;
        for (auto const &it2 : activities) {
            if (it2->name == actName) {
                found = true;
                break;
            }
        }
        if (!found) {
            logError(fmt::format("Dispatching file or I/O automaton contains undefined activity label: {}.", actName));
        }
    }
}

void loadSettings(const std::string &file,
                         std::map<std::string, double> &vars,
                         LSAT::PeripheralMap &lsatPeripherals) {
    logInfo("Loading settings");
    try {
        parseSetting(file, lsatPeripherals, vars);
    } catch (const std::runtime_error &error) {
        logError(fmt::format("Error parsing .setting file: {}", error.what()));
    }
}

void loadMachine(const std::string &file,
                        LSAT::PeripheralTypeMap &lsatPeripheralTypes,
                        LSAT::ResourceMap &lsatResources,
                        LSAT::PeripheralMap &lsatPeripherals,
                        IOAutomaton &io_automaton) {
    logInfo("Loading machine file");
    parseMachine(file, lsatResources, lsatPeripheralTypes, lsatPeripherals, io_automaton);
}

void loadActivities(const std::string &file, LSAT::ActivityList &lsatActivities) {
    logInfo("Loading activities");
    parseActivities(file, lsatActivities);
}

void loadDispatching(const std::string &file, LSAT::DispatchingList &lsatDispatchingList) {
    // io_automaton.loadIOAutomatonFromDispatchingFile(file);
    parseDispatching(file, lsatDispatchingList);
}

void loadIOAutomatonFromIOAFile(const std::string &fileName, IOAutomaton &io_automaton) {
    parseIOAutomaton(fileName, io_automaton);
    logDebug(fmt::format("IO Automaton states size: {}", io_automaton.getNumberOfStates()));
    logDebug(fmt::format("IO Automaton transitions size: {}", io_automaton.getNumberOfEdges()));
}

// NOLINTNEXTLINE(hicpp-avoid-c-arrays,cppcoreguidelines-avoid-c-arrays,modernize-avoid-c-arrays)
void processCommandLine(const CommandLine &args,
                      ActivityList &activities,
                      PeripheralList &peripherals,
                      TDuration &executionStartTimeOffset,
                      IOAutomaton &io_automaton,
                      bool &hasIoa)
    {

    std::map<std::string, double> vars;

    // TODO(mgeilen) add command line argument to set absolute start time (HH:MM:SS in locale time)

    std::string machineName = args.lsatModel;
    logDebug(fmt::format("Loading files for machine: {}", machineName));
    LSAT::PeripheralTypeMap lsatPeripheralTypes;
    LSAT::PeripheralMap lsatPeripherals;
    LSAT::ResourceMap lsatResources;

    loadMachine(machineName + ".machine",
                lsatPeripheralTypes,
                lsatResources,
                lsatPeripherals,
                io_automaton);
    loadSettings(machineName + ".setting", vars, lsatPeripherals);

    LSAT::ActivityList lsatActivities;
    loadActivities(machineName + ".activity", lsatActivities);

    LSAT::DispatchingList lsatDispatchingList;
    if (!args.useIOAutomaton) {
        loadDispatching(machineName + ".dispatching", lsatDispatchingList);
    } else {
        hasIoa = true;
        loadIOAutomatonFromIOAFile(machineName + ".ioa", io_automaton);
    }

    createModelFromLSAT(lsatResources,
                        lsatPeripheralTypes,
                        lsatPeripherals,
                        lsatActivities,
                        lsatDispatchingList,
                        peripherals,
                        activities,
                        io_automaton,
                        vars);

    if (args.writeGraphviz) {
        for (auto const &a : activities) {
            Graphviz::writeGraph(a);
        }
    }

    // time is specified in seconds in the future. the paper assumes absolute time but this is
    // easier for the user imo
    executionStartTimeOffset = static_cast<TDuration>(SEC_TO_MICROSEC * args.timeDelay);
}

TFeedbackTypeList extractFeedbackTypes(const ActivityList& activities) {
    TFeedbackTypeList result;
    for (const auto &act : activities) {
        for (const auto &n : act->getNodes()) {
            if (n->hasFeedback) {
                result.push_back(n->feedbackType);
            }
        }
    }
    return result;
}

std::shared_ptr<TraceLogger> makeTraceLogger(const CommandLine &args) {
    switch (args.logType) {
    case LogType::Value::OpenTelemetry:
        return std::make_unique<OpenTelemetryLogger>(args.zipkinendpoint);
        break;
    case LogType::Value::CmTrace:
        return std::make_unique<CmTraceLogger>(args.output);
        break;

    default:
        return std::make_unique<NoLogger>();
        break;
    }
}


} // anonymous namespace

int main(int argc, char *argv[]) {

    try {
        const auto args = ActivityExecutionEngine::CommandLine::parse(argc, argv);


        PeripheralList peripherals;
        ActivityList activities;

        TDuration executionStartTimeOffset = 0;

        IOAutomaton io_automaton;

        bool hasIoa = false;

        // NOLINTNEXTLINE(cert-msc*-c*)
        srand(static_cast<unsigned>(time(nullptr)));
        logInfo("Activity Execution Engine");
        logInfo("Authors: Alireza Mohammadkhani, Marc Geilen, Joan Marce i Igual, Contact: m.c.w.geilen@tue.nl");

        processCommandLine(args, activities, peripherals, executionStartTimeOffset, io_automaton, hasIoa);

        // we must check if we have the corresponding activity to all output actions of the
        // automaton.
        validateActivityOutputActionRelation(activities, io_automaton);

        TFeedbackTypeList feedbackTypes = extractFeedbackTypes(activities);


        for (auto const &a : activities) {
            a->solveSyncPoints();
        }

        if (hasIoa) {
            if (!io_automaton.isConsistent()) {
                logError("IO Automaton is not consistent.");
            }
        }

        logDebug(fmt::format("I/O automaton has {} states and {} transitions.", io_automaton.getNumberOfStates(), io_automaton.getNumberOfEdges()));

        std::shared_ptr<TraceLogger> logger = makeTraceLogger(args);

        ActivityController engine(std::string(args.host),
                                  static_cast<int>(args.port),
                                  executionStartTimeOffset, logger);

        logInfo("Starting Execution");

        IOAutomaton ioa(io_automaton);
        engine.initialize(activities, feedbackTypes);
        engine.run(ioa, activities, feedbackTypes);
        logger->complete();
        logInfo("End of Execution");

    } catch (const std::runtime_error &error) {
        logInfo(fmt::format("Terminated due to run-time error: {}",error.what()));
    } catch (const std::exception &ex) {
        logInfo(fmt::format("Terminated due to exception: {}",ex.what()));
    }
}
