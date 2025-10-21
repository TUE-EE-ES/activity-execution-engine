#include "parser.h"
#include "ANTLRInputStream.h"
#include "ActivityLexer.h"
#include "ActivityParser.h"
#include "CommonTokenStream.h"
#include "DispatchingLexer.h"
#include "DispatchingParser.h"
#include "IOAutomatonLexer.h"
#include "IOAutomatonParser.h"
#include "MachineLexer.h"
#include "MachineParser.h"
#include "SettingLexer.h"
#include "SettingParser.h"
#include "action.h"
#include "activity.h"
#include "activitymodel/actiontype.h"
#include "activitymodel/activity.h"
#include "activitymodel/axis.h"
#include "activitymodel/dispatching.h"
#include "activitymodel/peripheral.h"
#include "activitymodel/peripheraltype.h"
#include "activitymodel/resource.h"
#include "activitymodel/setpoint.h"
#include "activitymodel/timing.h"
#include "axis.h"
#include "dependency.h"
#include "fmt/core.h"
#include "info.h"
#include "ioautomata.h"
#include "motion.h"
#include "parser/IOAutomatonParser.h"
#include "peripheral.h"
#include <cassert>
#include <cstdint>
#include <fstream>
#include <iostream>
#include <map>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>

using namespace antlr4;
using namespace IOAutomata;
using namespace ActivityExecutionEngine;

constexpr TDuration DEFAULT_EVENT_DURATION = 10000;
constexpr uint64_t SEC_TO_MICROSEC_FACTOR = 1000000;

// helper function to make full peripheral name from resource and peripheral

namespace {

std::string makeFullPeripheralName(const std::string &resourceName,
                                   const std::string &peripheralName) {
    return resourceName + "." + peripheralName;
}

void parseActivityNodeMoveNode(const std::shared_ptr<LSAT::BasicActivity> &act,
                               const ActivityParser::MoveContext &mn) {
    const std::string name = mn.name->getText();
    const std::string resource = mn.resource->getText();
    const std::string peripheral = mn.peripheral->getText();
    const bool passing = mn.passing != nullptr;
    const std::string targetPosition =
            (mn.targetPosition != nullptr) ? mn.targetPosition->getText() : "";
    const bool continuing = mn.continuing != nullptr;
    const std::string distance = (mn.distance != nullptr) ? mn.distance->getText() : "";
    const std::string speedProfile = mn.profile->getText();
    const LSAT::SchedulingType schedType =
            (mn.schedulingType != nullptr)
                    ? ((mn.schedulingType->getText() // NOLINT(*nested-conditional-operator)
                        == "ASAP")
                               ? LSAT::SchedulingType::ASAP
                               : LSAT::SchedulingType::ALAP)
                    : LSAT::SchedulingType::ASAP;
    act->nodes.push_back(std::make_shared<LSAT::MoveNode>(name,
                                                          resource,
                                                          peripheral,
                                                          passing,
                                                          targetPosition,
                                                          continuing,
                                                          distance,
                                                          speedProfile,
                                                          schedType));
}

void parseActivityNodes(const std::shared_ptr<LSAT::BasicActivity> &act,
                        const ActivityParser::ActivityDefContext &def) {
    for (const auto &n : def.nodes) {
        if (n->claim() != nullptr) {
            // claim node
            const std::string name = n->claim()->name->getText();
            const std::string resource = n->claim()->resource->getText();
            const bool passive = n->claim()->passive != nullptr;
            act->nodes.push_back(std::make_shared<LSAT::ClaimNode>(name, resource, passive));
        } else if (n->release() != nullptr) {
            // release node
            const std::string name = n->release()->name->getText();
            const std::string resource = n->release()->resource->getText();
            act->nodes.push_back(std::make_shared<LSAT::ReleaseNode>(name, resource));
        } else if (n->simpleAction() != nullptr) {
            // simple action node
            const std::string name = n->simpleAction()->name->getText();
            const std::string resource = n->simpleAction()->resource->getText();
            const std::string peripheral = n->simpleAction()->peripheral->getText();
            const std::string type = n->simpleAction()->type->getText();
            const LSAT::SchedulingType schedType =
                    (n->simpleAction()->schedulingType != nullptr)
                            ? ((n->simpleAction() // NOLINT(*nested-conditional-operator)
                                        ->schedulingType->getText()
                                == "ASAP")
                                       ? LSAT::SchedulingType::ASAP
                                       : LSAT::SchedulingType::ALAP)
                            : LSAT::SchedulingType::ASAP;

            act->nodes.push_back(std::make_shared<LSAT::SimpleActionNode>(
                    name, resource, peripheral, type, schedType));
        } else if (n->move() != nullptr) {
            // move node
            const auto &mn = n->move();
            parseActivityNodeMoveNode(act, *mn);
        } else if (n->requireEvent() != nullptr) {
            // require event node
            const std::string name = n->requireEvent()->name->getText();
            const std::string resource = n->requireEvent()->resource->getText();
            act->nodes.push_back(std::make_shared<LSAT::RequireEventNode>(name, resource));
        } else if (n->raiseEvent() != nullptr) {
            // raise event node
            const std::string name = n->raiseEvent()->name->getText();
            const std::string resource = n->raiseEvent()->resource->getText();
            act->nodes.push_back(std::make_shared<LSAT::RaiseEventNode>(name, resource));
        } else {
            // unknown node type
            logError("Error in activity node.");
        }
    }
}

std::shared_ptr<LSAT::Node> parserGetSrcNode(LSAT::BasicActivity &act,
                                             ActivityParser::SourceReferenceContext *src) {
    std::shared_ptr<LSAT::Node> srcNode = nullptr;
    if (src->node != nullptr) {
        srcNode = act.nodes.findByName(src->node->getText());
        if (srcNode == nullptr) {
            logError(
                    fmt::format("Node {} not found parsing dependencies in activity {}.",
                                src->node->getText(),
                                act.name));
        }
    } else {
        srcNode = act.ensureSyncNode(src->syncNode->getText());
        if (srcNode == nullptr) {
            logError(
                    fmt::format("Node {} not found parsing dependencies in activity {}.",
                                src->syncNode->getText(),
                                act.name));
        }
    }
    return srcNode;
}

std::shared_ptr<LSAT::Node> parserGetTrgNode(LSAT::BasicActivity &act,
                                             ActivityParser::DependencyTargetContext *trg) {
    std::shared_ptr<LSAT::Node> trgNode = nullptr;
    if (trg->target != nullptr) {
        if (trg->target->node != nullptr) {
            trgNode = act.nodes.findByName(trg->target->node->getText());
            if (trgNode == nullptr) {
                logError(
                        fmt::format("Node {} not found parsing dependencies in activity {}.",
                                    trg->target->node->getText(),
                                    act.name));
            }
        } else {
            trgNode = act.ensureSyncNode(trg->target->syncNode->getText());
            if (trgNode == nullptr) {
                logError(
                        fmt::format("Node {} not found parsing dependencies in activity {}.",
                                    trg->target->syncNode->getText(),
                                    act.name));
            }
        }
    } else {
        trgNode = parserGetSrcNode(act, trg->nextEdge->source);
    }
    return trgNode;
};

// forward declaration for recursion
LSAT::TExpressionEvaluator evaluateExpression(SettingParser::ExpressionRContext *expr);

LSAT::TExpressionEvaluator evaluateAtomicExpression(SettingParser::AtomicContext *expr) {
    if (expr->value != nullptr) {
        const std::string valStr = expr->value->getText();
        double val = 0.0;
        try {
            val = std::stod(valStr);
        } catch (const std::exception &) {
            logError("Failed to convert value (" + valStr + ") to double");
        }
        return [val](LSAT::TVariableMap & /*vars*/) { return val; };
    }
    const std::string varId = expr->ID()->getText();
    return [varId](LSAT::TVariableMap &vars) {
        if (vars.find(varId) == vars.end()) {
            logError("Reference to undefined variable " + varId);
        }
        return vars.at(varId);
    };
}

// NOLINTNEXTLINE(misc-no-recursion)
LSAT::TExpressionEvaluator evaluatePrimaryExpression(SettingParser::PrimaryContext *expr) {
    if (expr->expressionR() != nullptr) {
        return evaluateExpression(expr->expressionR());
    }
    return evaluateAtomicExpression(expr->atomic());
}

// NOLINTNEXTLINE(misc-no-recursion)
LSAT::TExpressionEvaluator evaluateMulDivExpression(SettingParser::MulOrDivContext *expr) {
    LSAT::TExpressionEvaluator leftVal = evaluatePrimaryExpression(expr->left);

    if (expr->rightDiv != nullptr) {
        const LSAT::TExpressionEvaluator rightVal = evaluatePrimaryExpression(expr->rightDiv);
        return [leftVal, rightVal](LSAT::TVariableMap &vars) {
            const double rVal = rightVal(vars);
            if (rVal == 0.0) {
                logError("Division by 0 error.");
            }
            const double lVal = leftVal(vars);
            return lVal / rVal;
        };
    }
    if (expr->rightMul != nullptr) {
        const LSAT::TExpressionEvaluator rightVal = evaluatePrimaryExpression(expr->rightMul);
        return [leftVal, rightVal](LSAT::TVariableMap &vars) {
            const double rVal = rightVal(vars);
            const double lVal = leftVal(vars);
            return lVal * rVal;
        };
    }
    return leftVal;
}

// NOLINTNEXTLINE(misc-no-recursion)
LSAT::TExpressionEvaluator evaluatePlusMinusExpression(SettingParser::PlusOrMinusContext *expr) {
    LSAT::TExpressionEvaluator leftVal = evaluateMulDivExpression(expr->left);
    if (expr->rightMinus != nullptr) {
        const LSAT::TExpressionEvaluator rightVal = evaluateMulDivExpression(expr->rightMinus);
        return [leftVal, rightVal](LSAT::TVariableMap &vars) {
            const double rVal = rightVal(vars);
            const double lVal = leftVal(vars);
            return lVal - rVal;
        };
    }
    if (expr->rightPlus != nullptr) {
        const LSAT::TExpressionEvaluator rightVal = evaluateMulDivExpression(expr->rightPlus);
        return [leftVal, rightVal](LSAT::TVariableMap &vars) {
            const double rVal = rightVal(vars);
            const double lVal = leftVal(vars);
            return lVal + rVal;
        };
    }
    return leftVal;
}

// NOLINTNEXTLINE(misc-no-recursion)
LSAT::TExpressionEvaluator evaluateExpression(SettingParser::ExpressionRContext *expr) {
    return evaluatePlusMinusExpression(expr->plusOrMinus());
}

void parseMotionSettings(const SettingParser::PhysicalsettingsRContext &ps,
                         const std::shared_ptr<LSAT::Peripheral> &per) {
    for (const auto &ms : ps.motionsettings) {
        const std::string axisName = ms->key->getText();
        per->axisSettings.emplace(axisName, LSAT::AxisSettings(axisName));
        LSAT::AxisSettings &axisSettings = per->axisSettings.at(axisName);
        for (const auto &ps : ms->value->profilesettings) {
            const std::string psKey = ps->key->getText();
            auto &as = axisSettings.profileSettings[psKey];
            for (const auto &ma : ps->value->motionArguments) {
                for (const auto &ma : ps->value->motionArguments) {
                    const std::string maKey = ma->key->getText();
                    const LSAT::TExpressionEvaluator maValue = evaluateExpression(ma->value);
                    as.emplace(maKey, maValue);
                }
            }
            for (const auto &ls : ms->value->locationsettings) {
                const std::string lsKey = ls->key->getText();
                auto *lsValue = ls->value->defaultExp;
                axisSettings.locationSettings[lsKey] = evaluateExpression(lsValue);
            }
            for (const auto &ds : ms->value->distancesettings) {
                const std::string dsKey = ds->key->getText();
                axisSettings.distanceSettings[dsKey] = evaluateExpression(ds->value);
            }
        }
    }
}

// NOLINTNEXTLINE(*cognitive-complexity)
void parsePeripheralTypes(const MachineParser::MachineContext &machine,
                          LSAT::PeripheralTypeMap &peripheralTypes,
                          IOAutomaton & /*ioa*/) {
    for (auto *pt : machine.peripheralTypes) {
        const std::string ptName = pt->name->getText();
        auto peripheralType = std::make_shared<LSAT::PeripheralType>(ptName);
        for (auto *at : pt->actions) {
            // action type
            const std::string atName = at->name->getText();
            auto act = std::make_shared<LSAT::ActionType>(atName);
            if (at->feedback != nullptr) {
                act->hasFeedback = true;
                auto feedbackType = std::make_shared<FeedbackType>(atName);
                for (auto *o : at->feedback->outcomes) {
                    std::string outcome = o->getText();
                    feedbackType->outcomes.push_back(outcome);
                }
                act->feedbackType = feedbackType;
                peripheralType->feedbackTypes.insert(
                        std::make_pair(feedbackType->name, feedbackType));
            }
            if (peripheralType->actions.find(atName) != peripheralType->actions.end()) {
                logError(
                        fmt::format("Action {} already defined on peripheral type {}.",
                                    atName,
                                    peripheralType->name));
            }
            peripheralType->actions[atName] = act;
        }
        for (auto *sp : pt->setPoints) {
            // set point
            const std::string spName = sp->name->getText();
            peripheralType->setPoints[spName] = std::make_shared<LSAT::SetPoint>(spName);
            if (sp->unit != nullptr) {
                peripheralType->setPoints[spName]->unit = sp->unit->getText();
            }
        }
        for (auto *ax : pt->axes) {
            // axis
            const std::string axName = ax->name->getText();
            peripheralType->axes[axName] = std::make_shared<LSAT::Axis>(axName);
            if (ax->unit != nullptr) {
                peripheralType->axes[axName]->unit = ax->unit->getText();
            }
            for (auto *sp : ax->setPoints) {
                // set point
                const std::string spName = sp->getText();
                peripheralType->axes[axName]->setPoints.push_back(spName);
            }
        }
        if (pt->conversion != nullptr) {
            const std::string conv = pt->conversion->getText();
            peripheralType->conversion = conv;
        }

        peripheralTypes[ptName] = peripheralType;
    }
}

void parsePeripheral(const std::string &resourceName,
                     const MachineParser::PeripheralContext &per,
                     LSAT::PeripheralMap &lsatPeripherals,
                     const std::shared_ptr<LSAT::Resource> &res) {
    const std::string perName = per.name->getText();
    const std::string fullPerName = makeFullPeripheralName(resourceName, perName);
    const std::string perType = per.type->getText();
    auto p = std::make_shared<LSAT::Peripheral>(fullPerName, perType);
    for (auto *ap : per.axispositions) {
        const std::string axis = ap->key->getText();
        p->axisPositions[axis] = {};
        for (auto *ps : ap->value) {
            p->axisPositions[axis].push_back(ps->name->getText());
        }
    }
    for (auto *sp : per.positions) {
        const std::string spName = sp->name->getText();
        p->symbolicPositions[spName] = {};
        for (auto *ap : sp->axisposition) {
            p->symbolicPositions[spName][ap->key->getText()] = ap->value->getText();
        }
    }
    for (auto *pr : per.profiles) {
        p->profiles.push_back(pr->name->getText());
    }
    for (auto *di : per.distances) {
        const std::string diName = di->name->getText();
        p->distances[diName] = {};
        auto &diSettling = p->distances[diName];
        for (auto *s : di->settling) {
            diSettling.push_back(s->getText());
        }
    }
    lsatPeripherals[fullPerName] = p;
    res->peripherals.insert(std::make_pair(perName, p->peripheralType));
    // per->paths;
}

void parseResources(const MachineParser::MachineContext &machine,
                    LSAT::PeripheralMap &lsatPeripherals,
                    LSAT::ResourceMap &lsatResources) {
    for (auto *r : machine.resources) {
        const std::string resourceName = r->name->getText();
        if (r->resourceType->REGULAR == nullptr) {
            std::cerr << "Warning: skipping non-regular resource type " << resourceName << "\n";
        } else {
            auto res = std::make_shared<LSAT::Resource>(resourceName);
            for (auto *it : r->items) {
                res->items.push_back(it->getText());
            }
            for (auto *per : r->peripherals) {
                parsePeripheral(resourceName, *per, lsatPeripherals, res);
            }
            lsatResources[resourceName] = res;
        }
    }
}

} // namespace


// NOLINTNEXTLINE(*cognitive-complexity)
void parseDispatching(const std::string &file, LSAT::DispatchingList &lsatDispatchingList) {
    logDebug("Loading I/O automaton from dispatching file.");

    std::ifstream stream(file);
    if (!stream.is_open()) {
        logError("Failed to open input file " + file + "\n");
    }

    ANTLRInputStream input(stream);
    DispatchingLexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    DispatchingParser parser(&tokens);

    auto *ad = parser.activitydispatching();
    if (parser.getNumberOfSyntaxErrors() > 0) {
        logError(
                "There were syntax errors in the dispatching file. Check the parser output above.");
    }

    if (!ad->imports.empty()) {
        logWarning("Ignoring imports in dispatching file.");
    }
    if (ad->numberOfIterations != nullptr) {
        logWarning("Ignoring number of iterations in dispatching file.");
    }
    if (!ad->resourceIterations.empty()) {
        logWarning("Ignoring resource iterations in dispatching file.");
    }

    // Parse each dispatching group
    for (const auto &dg : ad->dispatchGroups) {
        const std::string dspName =
                (dg->name != nullptr) ? dg->name->getText() : "unnamed-dispatch-group";
        auto dsp = std::make_shared<LSAT::Dispatching>(dspName);

        // Add group-level user attributes
        for (const auto &ua : dg->userattributes) {
            const std::string attrKey = ua->key->getText();
            const std::string attrValue =
                    (ua->valueId != nullptr) ? ua->valueId->getText() : ua->valueInt->getText();
            dsp->addAttribute(attrKey, attrValue);
        }

        // Determine whether this group is repeating
        bool isRepeating = false;
        int start = 0;
        int end = 0;

        if (!dg->rangeRepeats.empty()) {
            const auto &range = dg->rangeRepeats.front();
            start = std::stoi(range->start->getText());
            end = (range->end != nullptr) ? std::stoi(range->end->getText()) : start;
            isRepeating = true;
        } else if (!dg->repeats.empty()) {
            const auto &range = dg->repeats.front();
            start = std::stoi(range->start->getText());
            end = (range->end != nullptr) ? std::stoi(range->end->getText()) : start;
            isRepeating = true;
        } else if (dg->numberRepeats != nullptr) {
            start = 1;
            end = std::stoi(dg->numberRepeats->getText());
            isRepeating = true;
        }

        // Now build the activity list
        if (isRepeating) {
            for (int i = start; i <= end; ++i) {
                for (const auto &d : dg->dispatches) {
                    std::string activityName = d->activity->getText();

                    // Parameter substitution
                    if (!d->userattributes.empty()) {
                        for (const auto &ua : d->userattributes) {
                            std::string key = ua->key->getText();
                            std::string value;
                            if (ua->valueId != nullptr) {
                                value = ua->valueId->getText();
                            } else if (ua->valueInt != nullptr) {
                                value = ua->valueInt->getText();
                            }

                            // If value is 'i', substitute with current iteration
                            if (value == "i") {
                                activityName += std::to_string(i);
                            }
                        }
                    }

                    dsp->addActivity(activityName);
                }
            }
        } else {
            // Non-repeating activities
            for (const auto &d : dg->dispatches) {
                std::string activityName = d->activity->getText();
                dsp->addActivity(activityName);
            }
        }

        // Add to final list
        lsatDispatchingList.push_back(dsp);
    }
}



void parseMachine(const std::string &file,
    LSAT::ResourceMap &lsatResources,
    LSAT::PeripheralTypeMap &peripheralTypes,
    LSAT::PeripheralMap &lsatPeripherals,
    IOAutomaton &smpls) {
std::ifstream stream;
stream.open(file);
if (stream.fail()) {
logError("Failed to open input file " + file + "\n");
}

// set up ANTLR helpers
ANTLRInputStream input(stream);
MachineLexer lexer(&input);
CommonTokenStream tokens(&lexer);
MachineParser parser(&tokens);

auto *machine = parser.machine();
if (parser.getNumberOfSyntaxErrors() > 0) {
logError(
  "There were syntax errors in the machine file. Check the parser output above.");
}

// peripheral types
parsePeripheralTypes(*machine, peripheralTypes, smpls);

// resources
parseResources(*machine, lsatPeripherals, lsatResources);
}

void parseSetting(const std::string &file,
                  LSAT::PeripheralMap &lsatPeripherals,
                  std::map<std::string, double> &vars) {
    std::ifstream stream;
    stream.open(file);
    if (stream.fail()) {
        logError("Failed to open input file " + file);
    }

    // set up ANTLR helpers
    ANTLRInputStream input(stream);
    SettingLexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    SettingParser parser(&tokens);

    auto *s = parser.settings();
    if (parser.getNumberOfSyntaxErrors() > 0) {
        logError(
                "There were syntax errors in the settings file. Check the parser output above.");
    }

    if (!s->imports.empty()) {
        logWarning("imports in settings file are not yet supported.");
    }

    for (auto *decl : s->declarations) {
        auto varName = decl->name->getText();
        auto *expr = decl->expression;
        vars.insert({varName, evaluateExpression(expr)(vars)});
    }

    for (const auto &ps : s->physicalsettings) {
        const std::string resourceName = ps->resource->getText();
        const std::string peripheral = ps->peripheral->getText();
        const std::string fullPeripheralName = makeFullPeripheralName(resourceName, peripheral);
        const std::shared_ptr<LSAT::Peripheral> per = lsatPeripherals[fullPeripheralName];
        if (per == nullptr) {
            logError("Peripheral " + fullPeripheralName + " not found");
        }
        for (const auto &ts : ps->timingsettings) {
            const std::string key = ts->key->getText();
            const std::string value = ts->value->getText();
            per->timingSettings.emplace(key, value);
        }
        parseMotionSettings(*ps, per);
    }
}

void parseIOAutomaton(const std::string &file, IOAutomaton &ioa) {

    std::ifstream stream;
    stream.open(file);
    if (stream.fail()) {
        logError("Failed to open input file " + file);
    }

    ANTLRInputStream input(stream);
    IOAutomatonLexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    IOAutomatonParser parser(&tokens);

    auto *p_ioa = parser.ioAutomaton();

    // remember which state maps to which new state
    std::map<std::string, IOAutomata::IOAState> stateMap;

    for (const auto &t : p_ioa->transitions) {
        std::string src = t->source->label->getText();
        bool src_i = t->source->initial != nullptr;
        bool src_f = t->source->final != nullptr;
        auto trg = t->target->label->getText();
        bool trg_i = t->target->initial != nullptr;
        bool trg_f = t->target->final != nullptr;
        bool hasOutcome = (t->outcome != nullptr) && (t->outcome->getText() != "-");
        bool hasActivity = (t->activity != nullptr) && (t->activity->getText() != "-");
        std::string outcome = hasOutcome ? t->outcome->getText() : "";
        std::string activity = hasActivity ? t->activity->getText() : "";

        // look if the source state already exists, otherwise add new state
        IOAutomata::IOAState q1 = nullptr;
        if (stateMap.find(src) != stateMap.end()) {
            q1 = stateMap[src];
        } else {
            q1 = ioa.addState();
            stateMap[src] = q1;
        }

        // state annotations
        if (src_i) {
            ioa.addInitialState(q1);
        }
        if (src_f) {
            ioa.addFinalState(q1);
        }

        // look if the target state already exists, otherwise add new state
        IOAutomata::IOAState q2 = nullptr;
        if (stateMap.find(trg) != stateMap.end()) {
            q2 = stateMap[trg];
        } else {
            q2 = ioa.addState();
            stateMap[trg] = q2;
        }

        // state annotations
        if (trg_i) {
            ioa.addInitialState(q2);
        }
        if (trg_f) {
            ioa.addFinalState(q2);
        }

        ioa.addEdge(q1, outcome, activity, q2);
    }
}

namespace {

std::shared_ptr<ActivityNode> createActivityNode(const std::string &name) {
    std::shared_ptr<ActivityNode> an = std::make_shared<ActivityNode>();
    an->name = name;
    return an;
}

using TActivityNodeMap = std::map<LSAT::NodeSPtr, std::shared_ptr<ActivityNode>>;

std::shared_ptr<ActivityNode> createMappedActivityNode(TActivityNodeMap &nodeMap,
                                                       const LSAT::NodeSPtr &n) {
    std::shared_ptr<ActivityNode> an = createActivityNode(n->name);
    nodeMap.emplace(n, an);
    return an;
}

void createAxisSettings(const LSAT::Peripheral &p,
                        const std::shared_ptr<Peripheral> &per,
                        LSAT::TVariableMap &vars) {
    // axis settings
    for (const auto &axisKeyValue : p.axisSettings) {
        auto as = axisKeyValue.second;
        auto axis = std::make_shared<Axis>(as.name);
        per->axes.push_back(axis);
        for (const auto &ps : as.profileSettings) {
            per->isAxis = true;
            auto p = std::make_shared<Profile>(ps.first);
            for (const auto &ma : ps.second) {
                if (ma.first == "V") {
                    p->V = (ma.second)(vars);
                } else if (ma.first == "A") {
                    p->A = (ma.second)(vars);
                } else if (ma.first == "J") {
                    p->J = (ma.second)(vars);
                } else if (ma.first == "S") {
                    p->S = (ma.second)(vars);
                } else {
                    logError("Unsupported motion argument type.");
                }
            }
            axis->profiles.push_back(p);
        }
        for (const auto &ls : as.locationSettings) {
            const std::string positionName = ls.first;
            auto pos = std::make_shared<Position>(positionName);
            pos->value = (ls.second)(vars);
            axis->positions.push_back(pos);
        }
        for (const auto &ls : as.distanceSettings) {
            const std::string distanceName = ls.first;
            auto dist = std::make_shared<Distance>(distanceName);
            dist->value = (ls.second)(vars);
            axis->distances.push_back(dist);
        }
    }
}

// NOLINTNEXTLINE(*cognitive-complexity)
void createActivities(const LSAT::ActivityList &lsatActivities,
                      const LSAT::PeripheralTypeMap &lsatPeripheralTypes,
                      const PeripheralList &peripherals,
                      const LSAT::PeripheralMap &lsatPeripherals,
                      const LSAT::ResourceMap &lsatResources,
                      IOAutomaton &ioa,
                      ActivityList &activities) {
    // activities
    for (const auto &a : lsatActivities) {

        auto act = std::make_shared<Activity>(a->name);
        if (a->isBasic()) {
            auto ba = std::dynamic_pointer_cast<LSAT::BasicActivity>(a);
            // create nodes and keep map for dependencies
            TActivityNodeMap nodeMap;
            for (const auto &n : ba->nodes) {

                const std::shared_ptr<ActivityNode> an = createMappedActivityNode(nodeMap, n);

                switch (n->nodeType()) {
                case LSAT::NodeType::Await: {
                    an->type = NodeType::Await;
                    an->desc = "await";
                    break;
                }

                case LSAT::NodeType::Claim: {
                    auto &cn = dynamic_cast<LSAT::ClaimNode &>(*n);
                    an->type = NodeType::Claim;
                    an->resource = cn.resource;
                    an->desc = "claim " + cn.resource;
                    break;
                }

                case LSAT::NodeType::Move: {
                    auto &mn = dynamic_cast<LSAT::MoveNode &>(*n);
                    an->isMotion = true;
                    an->resource = mn.resource;
                    an->peripheral = makeFullPeripheralName(mn.resource, mn.peripheral);
                    if (!mn.targetPosition.empty()) {
                        an->desc = "move " + an->peripheral + " to " + mn.targetPosition
                                   + " with speed profile " + mn.speedProfile;
                        an->type = NodeType::ActionMoveTo;
                    } else if (!mn.distance.empty()) {
                        an->desc = "move " + an->peripheral + " for " + mn.distance
                                   + " with speed profile " + mn.speedProfile;
                        an->type = NodeType::ActionMoveFor;
                    } else {
                        logError("Unknown type of move.");
                    }
                    act->peripherals.push_back(peripherals.findByName(an->peripheral));
                    break;
                }

                case LSAT::NodeType::Release: {
                    auto &rn = dynamic_cast<LSAT::ReleaseNode &>(*n);
                    an->type = NodeType::Release;
                    an->resource = rn.resource;
                    an->desc = "release " + rn.resource;
                    break;
                }

                case LSAT::NodeType::RaiseEvent: {
                    std::cerr << "Warning: RaiseEvent nodes are not yet fully supported.\n";
                    auto &ren = dynamic_cast<LSAT::RaiseEventNode &>(*n);
                    an->type = NodeType::Raise;
                    an->resource = ren.resource;
                    an->desc = "Raise " + ren.resource;
                    an->minTimeDuration = 0;
                    an->maxTimeDuration = 0;

                    auto rn = createActivityNode("EventRelease");
                    rn->type = NodeType::Release;
                    rn->resource = ren.resource;
                    rn->desc = "release " + ren.resource;
                    const Dependency dd(an, rn);
                    act->addNode(rn);
                    act->addDependency(dd);

                    break;
                }

                case LSAT::NodeType::RequireEvent: {
                    std::cerr << "Warning: RequireEvent nodes are not yet fully supported.\n";
                    auto &rqn = dynamic_cast<LSAT::RequireEventNode &>(*n);
                    an->type = NodeType::Require;
                    an->resource = rqn.resource;
                    an->desc = "Require " + rqn.resource;
                    an->minTimeDuration = 0;
                    an->maxTimeDuration = 0;

                    auto cn = createActivityNode("EventClaim");
                    cn->type = NodeType::Claim;
                    cn->resource = rqn.resource;
                    cn->desc = "claim " + rqn.resource;
                    const Dependency dd(cn, an);
                    act->addNode(cn);
                    act->addDependency(dd);

                    break;
                }

                case LSAT::NodeType::SimpleAction: {
                    auto &san = dynamic_cast<LSAT::SimpleActionNode &>(*n);
                    an->resource = san.resource;
                    if (lsatResources.find(san.resource) == lsatResources.end()) {
                        logError(
                                fmt::format("Resource {} does not exist.", san.resource));
                    }
                    const auto &res = lsatResources.at(san.resource);
                    if (res->peripherals.find(san.peripheral) == res->peripherals.end()) {
                        logError(
                                fmt::format("Peripheral {} not found in resource {}.",
                                            san.peripheral,
                                            res->name));
                    }
                    if (lsatPeripheralTypes.find(res->peripherals.at(san.peripheral))
                        == lsatPeripheralTypes.end()) {
                        logError(fmt::format("Peripheral type {} not found.",
                                                             res->peripherals.at(san.peripheral)));
                    }
                    const auto &pert = lsatPeripheralTypes.at(res->peripherals.at(san.peripheral));
                    const std::string fullPeripheralName =
                            makeFullPeripheralName(san.resource, san.peripheral);
                    an->peripheral = fullPeripheralName;
                    if (pert->actions.find(san.type) == pert->actions.end()) {
                        logError(
                                fmt::format("Action {} does not exist on peripheral {}; used in "
                                            "node {} of activity {}.",
                                            san.type,
                                            pert->name,
                                            n->name,
                                            ba->name));
                    }
                    if (pert->actions.at(san.type)->hasFeedback) {
                        an->type = NodeType::ActionWithFeedback;
                        an->hasFeedback = true;
                        std::shared_ptr<Peripheral> p = peripherals.findByName(fullPeripheralName);
                        auto feedbackTypes = p->getFeedbackTypes();
                        const auto& pf = feedbackTypes.at(san.type);
                        FeedbackType f;
                        f.name = fullPeripheralName + "." + san.type;
                        f.outcomes = pf->outcomes;
                        an->feedbackType = std::make_shared<FeedbackType>(f);
                        ioa.addFeedbackToOutput(a->name, fullPeripheralName + "." + san.type);
                    } else {
                        an->type = NodeType::ActionPlain;
                    }
                    an->desc = fullPeripheralName + "." + san.type;
                    LSAT::Peripheral &per = *(lsatPeripherals.at(fullPeripheralName));
                    an->minTimeDuration = static_cast<TDuration>(SEC_TO_MICROSEC_FACTOR
                                                                 * per.minTimingOfAction(san.type));
                    an->maxTimeDuration = static_cast<TDuration>(SEC_TO_MICROSEC_FACTOR
                                                                 * per.maxTimingOfAction(san.type));
                    act->peripherals.push_back(peripherals.findByName(an->peripheral));
                    break;
                }

                case LSAT::NodeType::Sync: {
                    auto &sn = dynamic_cast<LSAT::SyncNode &>(*n);
                    an->type = NodeType::Sync;
                    an->desc = "sync";
                    break;
                }

                default:
                    logError("Unknown activity node type.");
                    break;
                }

                act->addNode(an);
            }

            for (const auto &d : ba->dependencies) {
                auto &src = nodeMap.at(d->src);
                auto &trg = nodeMap.at(d->trg);
                const Dependency dd(src, trg);
                act->addDependency(dd);
            }

            for (const auto &p : ba->prerequisites) {
                const std::string fullPeripheralName =
                        makeFullPeripheralName(p.resource, p.peripheral);
                const auto &pe = lsatPeripherals.at(fullPeripheralName);
                auto l = pe->symbolicPositions.at(p.position);
                const std::shared_ptr<Peripheral> peripheral =
                        peripherals.findByName(fullPeripheralName);
                if (peripheral == nullptr) {
                    logError("Peripheral " + fullPeripheralName + " not found.");
                }
                auto sp = std::make_shared<SymbolicPos>(p.position);
                for (const auto &axp : l) {
                    auto ax = std::make_shared<Axis>(axp.first);
                    auto ps = std::make_shared<Position>(axp.second);
                    sp->posList.push_back(
                            std::make_shared<
                                    std::pair<std::shared_ptr<Axis>, std::shared_ptr<Position>>>(
                                    std::make_pair(ax, ps)));
                }
                act->prerequisites.push_back(
                        std::make_shared<PeripheralSymbolicPosition>(peripheral, sp));

                // set latest position of peripheral to prerequisite for the activity
                const std::shared_ptr<SymbolicPos> latest = peripheral->findSymbolicPos(sp->name);
                peripheral->latestPosition = latest;
            }

            // check for cyclic dependencies
            if (act->dag.hasCycle()) {
                logError(
                        fmt::format("The activity {} has cyclic dependencies.", act->name));
            }

            // remove the sync nodes from the activity
            act->solveSyncPoints();
            activities.push_back(act);

            try {
                act->validate();
            } catch (const std::runtime_error &e) {
                logError(
                        fmt::format("Activity {} is invalid. Reason: {}", act->name, e.what()));
            }

        } else if (a->isSequence()) {
            auto sa = std::dynamic_pointer_cast<LSAT::SequenceActivity>(a);
            ActivityList sequenceActivities;
            for (const auto &seq : sa->activities) {
                const std::shared_ptr<Activity> subAct = activities.findByName(seq);
                if (subAct == nullptr) {
                    logError(fmt::format(
                            "Activity {} not found in sequence activity {}.", seq, sa->name));
                }
                sequenceActivities.push_back(subAct);
            }
            auto act = Activity::sequenceActivities(sequenceActivities);
            assert(!act->dag.hasCycle());
            act->name = sa->name;
            activities.push_back(act);
        }
    }
}

} // namespace

// NOLINTNEXTLINE(*cognitive-complexity)
void createModelFromLSAT(LSAT::ResourceMap &lsatResources,
                         LSAT::PeripheralTypeMap &peripheralTypes,
                         LSAT::PeripheralMap &lsatPeripherals,
                         LSAT::ActivityList &lsatActivities,
                         const LSAT::DispatchingList& lsatDispatchingList,
                         PeripheralList &peripherals,
                         ActivityList &activities,
                         IOAutomaton &ioa,
                         LSAT::TVariableMap &vars) {

    auto getMinDurationFromString = [](const std::string &s) -> TDuration {
        return static_cast<TDuration>(SEC_TO_MICROSEC_FACTOR * minTimingFromString(s));
    };

    // peripherals
    for (const auto &pme : lsatPeripherals) {
        const auto &p = *(pme.second);
        const auto &pt = *(peripheralTypes[p.peripheralType]);
        auto per = std::make_shared<Peripheral>(p.name);
        peripherals.push_back(per);

        // peripheral actions
        for (const auto &ame : pt.actions) {
            const auto &a = *(ame.second);
            auto ac = std::make_shared<ActivityNode>(a.name, NodeType::ActionPlain);
            ac->desc = "Action " + a.name + " on peripheral " + per->name;
            if (p.timingSettings.find(a.name) != p.timingSettings.end()) {
                ac->minTimeDuration = getMinDurationFromString(p.timingSettings.at(a.name));
            } else {
                ac->minTimeDuration = -1; // unspecified
            }
            ac->maxTimeDuration = ac->minTimeDuration;
            ac->peripheral = p.name;
            ac->hasFeedback = a.hasFeedback;
            if (a.hasFeedback) {
                ac->feedbackType = a.feedbackType;
                for (const auto &o : ac->feedbackType->outcomes) {
                    TFeedbackTypeName ft = ac->peripheral + "." + ac->feedbackType->name;
                    ioa.addFeedbackOutcome(ft, fmt::format("{}{}{}", ft, FeedbackDelimiter, o));
                }
            }
            per->actions.push_back(ac);
        }

        // axis settings
        createAxisSettings(p, per, vars);

        // peripheral symbolic positions
        for (const auto &symPosKeyVal : p.symbolicPositions) {
            const auto &sp = symPosKeyVal.second;
            const auto &spName = symPosKeyVal.first;
            auto nsp = std::make_shared<SymbolicPos>(spName);

            for (const auto &pp : sp) {
                const std::string axisName = pp.first;
                const std::string axisPos = pp.second;
                const std::shared_ptr<Axis> ax = per->axes.findByName(axisName);
                if (ax == nullptr) {
                    logError("Axis " + axisName + " not found in peripheral "
                                             + per->name + ".");
                }
                const std::shared_ptr<Position> ap = ax->positions.findByName(axisPos);
                nsp->posList.push_back(std::make_shared<
                                       std::pair<std::shared_ptr<Axis>, std::shared_ptr<Position>>>(
                        std::make_pair(ax, ap)));
            }
            per->symPositions.push_back(nsp);
        }
    }

    // activities
    createActivities(lsatActivities,
                     peripheralTypes,
                     peripherals,
                     lsatPeripherals,
                     lsatResources,
                     ioa,
                     activities);

    // dispatching
    //if (!lsatDispatchingList.empty()) {
    //    const auto &d = lsatDispatchingList[0];
    //    const auto *lastState = ioa.addState();
    //    ioa.addInitialState(lastState);

    //    for (const auto &a : d->activities) {
    //        //    std::string dAct = d->activity->getText();
    //        const auto *nextState = ioa.addState();
    //        ioa.addEdge(lastState, "", a, nextState);
    //        lastState = nextState;
    //    }
    //    ioa.addFinalState(lastState);
    //}

    if (!lsatDispatchingList.empty()) {
        const auto *lastState = ioa.addState();
        ioa.addInitialState(lastState);

        for (const auto &dispatching : lsatDispatchingList) {
            for (const auto &activity : dispatching->activities) {
                const auto *nextState = ioa.addState();
                ioa.addEdge(lastState, "", activity, nextState);
                lastState = nextState;
            }
        }

        ioa.addFinalState(lastState);
    }
}

// NOLINTNEXTLINE(*cognitive-complexity)
void parseActivities(const std::string &file, LSAT::ActivityList &lsatActivities) {

    std::ifstream stream;
    stream.open(file);
    if (stream.fail()) {
        logError("Failed to open input file " + file);
    }

    // set up ANTLR helpers
    ANTLRInputStream input(stream);
    ActivityLexer lexer(&input);
    CommonTokenStream tokens(&lexer);
    ActivityParser parser(&tokens);

    auto *activitySet = parser.activitySet();
    if (parser.getNumberOfSyntaxErrors() > 0) {
        logError(
                "There were syntax errors in the activity file. Check the parser output above.");
    }

    // LSAT model

    if (!activitySet->imports.empty()) {
        logWarning("imports in settings file are not yet supported.");
    }

    // parse individual activities
    for (const auto &a : activitySet->activities) {
        const std::string actName = a->name->getText();
        // create activity
        std::shared_ptr<LSAT::Activity> act;
        if (a->definition == nullptr && a->sequence == nullptr) {
            logError("Activity " + actName + " is empty");
        }
        if (a->definition != nullptr) {
            auto bAct = std::make_shared<LSAT::BasicActivity>(actName);
            // parse prerequisites
            for (const auto &pr : a->definition->prerequisites) {
                const LSAT::Prerequisite p(pr->resource->getText(),
                                           pr->peripheral->getText(),
                                           pr->position->getText());
                bAct->prerequisites.push_back(p);
            }

            parseActivityNodes(bAct, *(a->definition));
            if (bAct->nodes.empty()) {
                logError("Activity " + actName + " has no nodes.");
            }

            // parse dependencies
            std::shared_ptr<LSAT::Node> srcNode = nullptr;
            for (const auto &e : a->definition->edges) {
                auto *const src = e->edge()->source;
                srcNode = parserGetSrcNode(*bAct, src);
                auto *trg = e->edge()->target;
                std::shared_ptr<LSAT::Node> trgNode = nullptr;
                if (trg->nextEdge != nullptr) {
                    trgNode = parserGetSrcNode(*bAct, trg->nextEdge->source);
                } else {
                    trgNode = parserGetTrgNode(*bAct, trg);
                }
                bAct->addDependency(srcNode, trgNode);
                assert(srcNode != trgNode);
                while (trg->nextEdge != nullptr) {
                    srcNode = trgNode;
                    trgNode = parserGetTrgNode(*bAct, trg->nextEdge->target);
                    bAct->addDependency(srcNode, trgNode);
                    assert(srcNode != trgNode);
                    trg = trg->nextEdge->target;
                }
                act = bAct;
            }
        } else if (a->sequence != nullptr) {
            std::list<std::string> sequence;
            for (const auto &acRef : a->sequence->activities) {
                const std::string seqName = acRef->getText();
                sequence.push_back(seqName);
            }
            act = std::make_shared<LSAT::SequenceActivity>(actName, sequence);
        }
        if (act == nullptr) {
            logError("Failed to parse activity " + actName + " correctly.\n");
        }
        // add activity to list
        lsatActivities.push_back(act);
    }
}
