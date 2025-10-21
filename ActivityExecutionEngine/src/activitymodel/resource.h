#ifndef ACTIVITY_MODEL_RESOURCE_H
#define ACTIVITY_MODEL_RESOURCE_H

#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace LSAT {

class Resource {
public:
    explicit Resource(std::string n) : name(std::move(n)) {}
    std::string name;
    std::vector<std::string> items;
    // map peripherals by name to type
    std::map<std::string, std::string> peripherals;
};

class ResourceMap : public std::map<std::string, std::shared_ptr<Resource>> {};

} // namespace LSAT

#endif // ACTIVITY_MODEL_RESOURCE_H