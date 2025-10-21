#ifndef XCPS_AC_DEPENDENCY_H
#define XCPS_AC_DEPENDENCY_H

#include "action.hpp"
#include <map>
#include <set>

namespace AC {

// we assume every dependency is a "a->b" in the DAG of the activity, just like it is in the LSAT
// DSL
struct Dependency {
    Action *from;
    Action *to;
};

class DependencyCollection {
public:
    void addDependency(const Dependency &d);
    [[nodiscard]] const std::set<const Action *> &outgoingDependenciesOf(const Action &a) const;
    [[nodiscard]] const std::set<const Action *> &incomingDependenciesOf(const Action &a) const;
    [[nodiscard]] size_t numberOfIncomingDependencies(const Action &a) const;
    void removeOutgoingDependencies(const Action &a);

private:
    std::map<ActionID, std::set<const Action *>> dependenciesBySourceID;
    std::map<ActionID, std::set<const Action *>> dependenciesByTargetID;
};

} // namespace AC

#endif // XCPS_AC_DEPENDENCY_H
