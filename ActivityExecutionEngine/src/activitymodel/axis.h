#ifndef ACTIVITY_MODEL_AXIS_H
#define ACTIVITY_MODEL_AXIS_H

#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace LSAT {

class Axis {
public:
    explicit Axis(std::string n) : name(std::move(n)) {}
    std::string name;
    std::string unit;
    std::vector<std::string> setPoints;
};

class AxisMap : public std::map<std::string, std::shared_ptr<Axis>> {};

class AxisPositionsMap : public std::map<std::string, std::vector<std::string>> {};

class SymbolicPosition : public std::map<std::string, std::string> {};

class SymbolicPositionsMap : public std::map<std::string, SymbolicPosition> {};

} // namespace LSAT

#endif // ACTIVITY_MODEL_AXIS_H