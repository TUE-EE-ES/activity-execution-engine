#ifndef ACTIVITY_MODEL_PERIPHERAL_TYPE_H
#define ACTIVITY_MODEL_PERIPHERAL_TYPE_H

#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

#include "actiontype.h"
#include "axis.h"
#include "setpoint.h"

namespace LSAT {

class PeripheralType {
public:
    explicit PeripheralType(std::string n) : name(std::move(n)) {}
    std::string name;
    std::string conversion;
    ActionTypeMap actions;
    TFeedbackTypeMap feedbackTypes;
    SetPointMap setPoints;
    AxisMap axes;
};

class PeripheralTypeList : public std::vector<std::shared_ptr<PeripheralType>> {};

class PeripheralTypeMap : public std::map<std::string, std::shared_ptr<PeripheralType>> {};
} // namespace LSAT

#endif // ACTIVITY_MODEL_PERIPHERAL_TYPE_H