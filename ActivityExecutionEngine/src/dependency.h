#ifndef DEPENDENCY_H
#define DEPENDENCY_H

#include "action.h"

#include <utility>

// the second action depends on the first.
class Dependency : public std::pair<std::shared_ptr<ActivityNode>, std::shared_ptr<ActivityNode>> {
public:
    bool isSent = false;
    Dependency(std::shared_ptr<ActivityNode> a, std::shared_ptr<ActivityNode> b);
    [[nodiscard]] std::shared_ptr<ActivityNode> from() const;
    [[nodiscard]] std::shared_ptr<ActivityNode> to() const;
};


#endif // DEPENDENCY_H