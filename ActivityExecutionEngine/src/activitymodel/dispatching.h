#ifndef ACTIVITY_MODEL_DISPATCHING_H
#define ACTIVITY_MODEL_DISPATCHING_H

#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace LSAT {

class Dispatching {
public:
    explicit Dispatching(std::string n) : name(std::move(n)) {}
    std::string name;
    std::vector<std::string> activities;
    std::map<std::string, std::string> attributes;

    void addAttribute(const std::string &key, const std::string &value) {
        this->attributes[key] = value;
    }

    void addActivity(const std::string &act) { this->activities.push_back(act); }
};

class DispatchingList : public std::vector<std::shared_ptr<Dispatching>> {};

class DispatchingMap : public std::map<std::string, std::shared_ptr<Dispatching>> {};

} // namespace LSAT

#endif // ACTIVITY_MODEL_DISPATCHING_H