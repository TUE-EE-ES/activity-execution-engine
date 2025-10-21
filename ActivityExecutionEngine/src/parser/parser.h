#ifndef PARSER_PARSER_H
#define PARSER_PARSER_H

#include "activity.h"
#include "activitymodel/activity.h"
#include "activitymodel/dispatching.h"
#include "activitymodel/peripheral.h"
#include "activitymodel/peripheraltype.h"
#include "activitymodel/resource.h"
#include "ioautomata.h"

void parseActivities(const std::string &file, LSAT::ActivityList &lsatActivities);
void parseSetting(const std::string &file,
                  LSAT::PeripheralMap &lsatPeripherals,
                  std::map<std::string, double> &vars);
void parseMachine(const std::string &file,
                  LSAT::ResourceMap &lsatResources,
                  LSAT::PeripheralTypeMap &peripheralTypes,
                  LSAT::PeripheralMap &lsatPeripherals,
                  IOAutomata::IOAutomaton &smpls);
void parseDispatching(const std::string &file, LSAT::DispatchingList &lsatDispatchingList);
void parseIOAutomaton(const std::string &file, IOAutomata::IOAutomaton &ioa);

void createModelFromLSAT(LSAT::ResourceMap &lsatResources,
                         LSAT::PeripheralTypeMap &peripheralTypes,
                         LSAT::PeripheralMap &lsatPeripherals,
                         LSAT::ActivityList &lsatActivities,
                         const LSAT::DispatchingList &lsatDispatchingList,
                         PeripheralList &peripherals,
                         ActivityList &activities,
                         IOAutomata::IOAutomaton &ioa,
                         LSAT::TVariableMap &vars);

#endif // !PARSER_PARSER_H
