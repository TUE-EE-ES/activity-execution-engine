#ifndef ACTIVITY_MODEL_SETPOINT_H
#define ACTIVITY_MODEL_SETPOINT_H

#include <map>
#include <memory>
#include <string>
#include <utility>

namespace LSAT {

class SetPoint {
public:
    explicit SetPoint(std::string n) : name(std::move(n)) {}
    std::string name;
    std::string unit;
};

class SetPointMap : public std::map<std::string, std::shared_ptr<SetPoint>> {};

} // namespace LSAT

#endif // ACTIVITY_MODEL_SETPOINT_H
