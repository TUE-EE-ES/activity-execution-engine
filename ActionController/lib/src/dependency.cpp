#include "dependency.hpp"

namespace AC {

// adds an action dependency, not thread safe
void DependencyCollection::addDependency(const Dependency &d) {
    dependenciesBySourceID[d.from->ID].insert(d.to);
    dependenciesByTargetID[d.to->ID].insert(d.from);
}

// get the outgoing dependencies of an action, not thread safe
const std::set<const Action *> &
DependencyCollection::outgoingDependenciesOf(const Action &a) const {
    auto it = dependenciesBySourceID.find(a.ID);
    if (it == dependenciesBySourceID.end()) {
        static std::set<const Action *> empty;
        return empty;
    }
    return it->second;
}

// get the incoming dependencies of an action, not thread safe
const std::set<const Action *> &
DependencyCollection::incomingDependenciesOf(const Action &a) const {
    auto it = dependenciesByTargetID.find(a.ID);
    if (it == dependenciesByTargetID.end()) {
        static std::set<const Action *> empty;
        return empty;
    }
    return it->second;
}

size_t DependencyCollection::numberOfIncomingDependencies(const Action &a) const {
    auto deps = dependenciesByTargetID.find(a.ID);
    if (deps == dependenciesByTargetID.end()) {
        return 0;
    }
    return deps->second.size();
}

void DependencyCollection::removeOutgoingDependencies(const Action &a) {
    if (!dependenciesBySourceID.contains(a.ID)) {
        return;
    }
    for (const Action *target : dependenciesBySourceID[a.ID]) {
        dependenciesByTargetID[target->ID].erase(&a);
    }
    dependenciesBySourceID.erase(a.ID);
}

} // namespace AC