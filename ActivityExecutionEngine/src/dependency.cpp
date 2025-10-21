#include "action.h"
#include "dependency.h"
#include <memory>
#include <utility>

Dependency::Dependency(std::shared_ptr<ActivityNode> a, std::shared_ptr<ActivityNode> b) {
    this->first = std::move(a);
    this->second = std::move(b);
}

std::shared_ptr<ActivityNode> Dependency::from() const { return this->first; }

std::shared_ptr<ActivityNode> Dependency::to() const { return this->second; }
