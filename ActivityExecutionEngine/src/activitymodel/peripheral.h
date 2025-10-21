#ifndef ACTIVITY_MODEL_PERIPHERAL_H
#define ACTIVITY_MODEL_PERIPHERAL_H

#include <functional>
#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

#include "axis.h"
#include "fmt/format.h" // IWYU pragma: keep
#include "timing.h"

namespace LSAT {

using TVariableMap = std::map<std::string, double>;
using TExpressionEvaluator = std::function<double(TVariableMap &)>;

class AxisSettings {
public:
    std::string name;
    std::map<std::string, std::map<std::string, TExpressionEvaluator>> profileSettings;
    std::map<std::string, TExpressionEvaluator> locationSettings;
    std::map<std::string, TExpressionEvaluator> distanceSettings;
    explicit AxisSettings(std::string n) : name(std::move(n)) {}
};

class Peripheral {
public:
    Peripheral(std::string n, std::string t) : name(std::move(n)), peripheralType(std::move(t)) {}
    std::string name;
    std::string peripheralType;
    AxisPositionsMap axisPositions;
    SymbolicPositionsMap symbolicPositions;
    std::vector<std::string> profiles;
    std::map<std::string, std::vector<std::string>> distances;
    std::map<const std::string, const std::string> timingSettings;
    std::map<std::string, AxisSettings> axisSettings;

    double minTimingOfAction(const std::string &actionName) {
        if (this->timingSettings.find(actionName) == this->timingSettings.end()) {
            throw std::runtime_error(fmt::format(
                    "Timing for action {} not defined for peripheral {}.", actionName, this->name));
            // throw std::runtime_error("Timing for action " + actionName + " not defined");
        }
        const std::string &timing = this->timingSettings.at(actionName);
        return minTimingFromString(timing);
    }
    double maxTimingOfAction(const std::string &actionName) {
        if (this->timingSettings.find(actionName) == this->timingSettings.end()) {
            throw std::runtime_error("Timing for action " + actionName + " not defined");
        }
        const std::string &timing = this->timingSettings.at(actionName);
        return maxTimingFromString(timing);
    }
};

class PeripheralList : public std::vector<std::shared_ptr<Peripheral>> {};

class PeripheralMap : public std::map<std::string, std::shared_ptr<Peripheral>> {};
} // namespace LSAT

#endif // ACTIVITY_MODEL_PERIPHERAL_H