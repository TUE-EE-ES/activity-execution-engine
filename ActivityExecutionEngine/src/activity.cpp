#include "activity.h"
#include "action.h"
#include "dependency.h"
#include "fmt/format.h" // IWYU pragma: keep
#include "info.h"
#include <algorithm>
#include <cassert>
#include <cstdint>
#include <deque>
#include <iostream>
#include <iterator>
#include <list>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <utility>

using namespace ActivityExecutionEngine;

void ActivityDAG::addActivityNode(const std::shared_ptr<ActivityNode> &n) {
    if (this->nodes.find(n) == this->nodes.end()) {
        this->nodes.insert(n);
        this->forwardDependencies.insert(
                std::make_pair(n, std::set<std::shared_ptr<ActivityNode>>()));
        this->reverseDependencies.insert(
                std::make_pair(n, std::set<std::shared_ptr<ActivityNode>>()));
    }
}

void ActivityDAG::removeActivityNode(const std::shared_ptr<ActivityNode> &n) {
    for (const auto &m : this->forwardDependencies[n]) {
        this->reverseDependencies[m].erase(n);
    }
    for (const auto &m : this->reverseDependencies[n]) {
        this->forwardDependencies[m].erase(n);
    }
    this->forwardDependencies.erase(n);
    this->reverseDependencies.erase(n);
    this->nodes.erase(n);
}

void ActivityDAG::addDependency(const Dependency &d) {

    // add nodes if they do not exist yet
    this->addActivityNode(d.from());
    this->addActivityNode(d.to());

    // forward map
    this->forwardDependencies[d.from()].insert(d.to());

    // reverse map
    this->reverseDependencies[d.to()].insert(d.from());

    // invalidate order
    this->topologicalOrderValid = false;
}

bool ActivityDAG::hasDependency(const Dependency &d) {

    if (this->nodes.find(d.from()) == this->nodes.end()) {
        return false;
    }
    return this->forwardDependencies[d.from()].find(d.to())
           != this->forwardDependencies[d.from()].end();
}

void ActivityDAG::removeDependency(const Dependency &d) {

    // forward
    this->forwardDependencies[d.from()].erase(d.to());

    // reverse
    this->reverseDependencies[d.to()].erase(d.from());
}

void ActivityDAG::validate() {
    // perhaps there is nothing to validate...
}

const ListOfActivityNodes &ActivityDAG::getTopologicalOrderNodes() {
    if (!this->topologicalOrderValid) {
        this->sort();
    }
    return this->topologicalOrderNodes;
}

const std::list<Dependency> &ActivityDAG::getTopologicalOrderDependencies() {
    if (!this->topologicalOrderValid) {
        this->sort();
    }
    return this->topologicalOrderDependencies;
}

std::list<Dependency>::iterator ActivityDAG::begin() {
    if (!this->topologicalOrderValid) {
        this->sort();
    }
    return this->topologicalOrderDependencies.begin();
}

std::list<Dependency>::iterator ActivityDAG::end() {
    return this->topologicalOrderDependencies.end();
}

void ActivityDAG::clear() {
    this->nodes.clear();
    this->forwardDependencies.clear();
    this->reverseDependencies.clear();
    this->topologicalOrderValid = false;
}

ActivityNodeList ActivityDAG::getDependenciesOfNode(const std::shared_ptr<ActivityNode> &a) {
    ActivityNodeList result;
    for (const auto &n : this->reverseDependencies[a]) {
        result.push_back(n);
    }
    return result;
}

ActivityNodeList ActivityDAG::getDependenciesFromNode(const std::shared_ptr<ActivityNode> &a) {
    ActivityNodeList result;
    for (const auto &n : this->forwardDependencies[a]) {
        result.push_back(n);
    }
    return result;
}

ActivityNodeList
ActivityDAG::getTransitiveDependenciesOfNode(const std::shared_ptr<ActivityNode> &a) {
    ActivityNodeList result;
    std::set<std::shared_ptr<ActivityNode>> visited;
    std::deque<std::shared_ptr<ActivityNode>> queue;
    queue.push_back(a);
    while (!queue.empty()) {
        auto n = queue.front();
        queue.pop_front();
        for (const auto &m : this->reverseDependencies[n]) {
            if (visited.find(m) == visited.end()) {
                result.push_back(m);
                visited.insert(m);
                queue.push_back(m);
            }
        }
    }
    return result;
}

bool ActivityDAG::hasCycle() {
    bool hasCycle = false;
    this->doKahnsAlgorithm([&hasCycle]() { hasCycle = true; });
    return hasCycle;
}

void ActivityDAG::sort() {
    this->doKahnsAlgorithm(
            []() {
                logError("Cannot topologically sort DAG. It is not a DAG, it has a cycle.");
            });
}

void ActivityDAG::doKahnsAlgorithm(const std::function<void()> &onCycle) {
    this->topologicalOrderNodes.clear();
    this->topologicalOrderDependencies.clear();

    // Kahn's Algorithm
    std::set<std::shared_ptr<ActivityNode>> visited;
    std::deque<std::shared_ptr<ActivityNode>> queue;
    std::map<std::shared_ptr<ActivityNode>, uint16_t> nonVisitedInDegree;
    for (const auto &n : this->nodes) {
        nonVisitedInDegree.insert(
                std::make_pair(n, static_cast<uint16_t>(this->reverseDependencies[n].size())));
        if (this->reverseDependencies[n].empty()) {
            this->topologicalOrderNodes.push_back(n);
            queue.push_back(n);
            visited.insert(n);
        }
    }

    // while queue not empty
    while (!queue.empty()) {
        auto n = queue.front();
        queue.pop_front();

        // add all its outgoing dependencies
        auto &targets = this->forwardDependencies[n];
        for (const auto &to : targets) {
            this->topologicalOrderDependencies.emplace_back(n, to);
            assert(nonVisitedInDegree[to] > 0);
            nonVisitedInDegree[to] = nonVisitedInDegree[to] - 1;
            if (nonVisitedInDegree[to] == 0) {
                // add new nodes to the stack
                this->topologicalOrderNodes.push_back(to);
                queue.push_back(to);
                visited.insert(to);
            }
        }
    }
    this->topologicalOrderValid = true;
    if (this->nodes.size() != this->topologicalOrderNodes.size()) {
        onCycle();
    }
}

void ActivityDAG::resolveSyncNodes() {
    // bypass the dependencies repeat until no new dependencies are added because of transitive
    // by-passing
    bool newDependencies = true;
    while (newDependencies) {
        newDependencies = false;
        for (const auto &n : this->nodes) {
            if (n->type == NodeType::Sync) {
                for (const auto &fn : this->reverseDependencies[n]) {
                    for (const auto &tn : this->forwardDependencies[n]) {
                        const Dependency d(fn, tn);
                        if (!this->hasDependency(d)) {
                            newDependencies = true;
                            this->addDependency(d);
                        }
                    }
                }
            }
        }
    }

    // remove the nodes

    ListOfActivityNodes syncNodes;
    std::ranges::copy_if(
            this->nodes,
            std::back_inserter(syncNodes),
            [&](const std::shared_ptr<ActivityNode> &n) { return n->type == NodeType::Sync; });

    for (const auto &n : syncNodes) {
        this->removeActivityNode(n);
    }
}

void Activity::printOn(std::ostream &os) {
    os << "Name\n";
    os << (this->name) << "\n";

    os << "Peripherals\n";
    for (const auto &p : this->peripherals) {
        p->printOn(os);
    }

    os << "Nodes\n";
    for (const auto &n : this->getNodes()) {
        os << n->name << n->getType() << n->resource << "\n";
    }

    os << "Prerequisites\n";
    for (const auto &pr : this->prerequisites) {
        os << pr->first->name << " : " << pr->second->name << "\n";
    }

    os << "Dependencies\n";
    for (const auto &d : this->dag) {
        os << d.from()->name << " -> " << d.to()->name << "\n";
    }
}

// only adds if it does not exist in the list of peripherals
void Activity::addPeripheral(const std::shared_ptr<Peripheral> &p) {
    for (auto &itp : this->peripherals) {
        if (itp == p) {
            return;
        }
    }
    peripherals.push_back(p);
}

std::shared_ptr<SymbolicPos>
Activity::getPrereqOfPeripheral(const std::shared_ptr<Peripheral> &per) {
    for (auto &it : this->prerequisites) {
        if (it->first == per) {
            return it->second;
        }
    }
    return nullptr;
}

std::shared_ptr<Activity> Activity::clone() {
    std::shared_ptr<Activity> a = std::make_shared<Activity>(this->name);
    a->prereqString = this->prereqString;
    a->peripherals = this->peripherals; // dont need to clone the list of peripherals

    std::map<std::shared_ptr<ActivityNode>, std::shared_ptr<ActivityNode>> nodeMap;

    for (const auto &it : this->getNodes()) {
        auto cloneNode = a->addClonedAction(it);
        nodeMap.emplace(it, cloneNode);
    }

    for (const auto &d : dag) {
        auto dep = Dependency(nodeMap[d.from()], nodeMap[d.to()]);
        a->addDependency(dep);
    }

    return a;
}

bool Activity::hasAction(const std::shared_ptr<ActivityNode> &a) {
    auto nodes = this->getNodes();
    return std::ranges::any_of(nodes, [a](const auto &n) { return n == a; });
}

std::shared_ptr<ActivityNode> Activity::getActionByName(const std::string &n) {
    for (const auto &it : this->getNodes()) {
        if (it->name == n) {
            return it;
        }
    }
    return nullptr;
}
std::shared_ptr<ActivityNode> Activity::getActionByID(const std::string &n) {
    for (const auto &it : this->getNodes()) {
        if (it->getId() == n) {
            return it;
        }
    }
    return nullptr;
}

ActivityNodeList Activity::getDependenciesOfNode(const std::shared_ptr<ActivityNode> &a) {
    return this->dag.getDependenciesOfNode(a);
}

ActivityNodeList Activity::getTransitiveDependenciesOfNode(const std::shared_ptr<ActivityNode> &a) {
    return this->dag.getTransitiveDependenciesOfNode(a);
}

void Activity::getDependencies(const std::shared_ptr<ActivityNode> &a, ActivityDAG &result) {
    result.clear();

    for (auto &it : this->dag) {
        if (it.to() == a) {
            result.addDependency(it);
        }
    }
}

std::list<std::string> Activity::getResources() {
    std::list<std::string> result;
    // find all claim nodes
    for (const auto &it : this->getNodes()) {
        if (it->type == NodeType::Claim) {
            if (!it->resource.empty()) {
                result.push_back(it->resource);
            }
        }
    }
    return result;
}
std::shared_ptr<ActivityNodeList> Activity::getExecutableActions() {
    auto result = std::make_shared<ActivityNodeList>();
    // find all nodes of the dag with no dependency
    for (const auto &it : this->getNodes()) {
        bool actionIsFree = true;
        const ActivityNodeList temp = this->getDependenciesOfNode(it);
        for (const auto &it2 : temp) {
            const ListOfActivityNodes &nodes = this->getNodes();
            assert(std::ranges::find(nodes, it2) != nodes.end());
            if (it2->status == NodeStatus::Future) {
                actionIsFree = false;
                break;
            }
        }
        if (actionIsFree && it->status != NodeStatus::Past) {
            result->push_back(it);
        }
    }
    return result;
}

namespace {
// comparison, not case sensitive.
bool compareActionTimes(const std::shared_ptr<ActivityNode> &first,
                        const std::shared_ptr<ActivityNode> &second) {
    return (first->modelStartTime < second->modelStartTime);
}
} // namespace

ActivityNodeList Activity::getReleaseNodes() {
    ActivityNodeList result;

    // find all nodes of the dag with no dependency
    for (const auto &it : this->getNodes()) {
        if (it->type == NodeType::Release) {
            result.push_back(it);
        }
    }
    return result;
}
ActivityNodeList Activity::getClaimNodes() {
    ActivityNodeList result;

    // find all nodes of the dag with no dependency
    for (const auto &it : this->getNodes()) {
        if (it->type == NodeType::Claim) {
            result.push_back(it);
        }
    }
    return result;
}

void Activity::actionComplete(const std::shared_ptr<ActivityNode> &a) {
    a->status = NodeStatus::Past;
}

void Activity::resetActionsStatus() {
    for (const auto &it : this->getNodes()) {
        it->status = NodeStatus::Future;
    }
}

void Activity::resetPeripheralsStatus() {
    // prereq
    for (auto &it : this->peripherals) {
        auto pre = getPrereqOfPeripheral(it);
        if (pre != nullptr) {
            it->latestPosition = pre;
        }
    }
}

std::shared_ptr<ActivityNode> Activity::getClaimOfResource(const std::string &resName) {
    for (const auto &it : this->getNodes()) {
        if (it->type == NodeType::Claim) {
            if (it->desc.find(resName) != std::string::npos) {
                const ActivityNodeList temp = this->getDependenciesOfNode(it);
                if (temp.empty()) {
                    return it;
                }
            }
        }
    }
    return nullptr;
}

bool Activity::allActionsFinished() {
    auto nodes = this->getNodes();
    return std::ranges::all_of(nodes,
                               [](const auto &it) { return it->status == NodeStatus::Past; });
}

// remove sync nodes fom activity and make corresponding dependencies
void Activity::solveSyncPoints() { this->dag.resolveSyncNodes(); }

// Eliminate the claim and release nodes
void Activity::clearInternalClaimsAndReleases() {
    std::set<std::shared_ptr<ActivityNode>> internalClaims;
    std::set<std::shared_ptr<ActivityNode>> internalReleases;

    std::set<std::string> claimedResources;

    auto nodes = this->dag.getTopologicalOrderNodes();
    for (auto &n : nodes) {
        if (n->type == NodeType::Claim) {
            if (claimedResources.find(n->resource) != claimedResources.end()) {
                // this is not the first claim
                internalClaims.insert(n);
            } else {
                claimedResources.insert(n->resource);
            }
        }
    }

    // for the releases in reverse topological order
    nodes.reverse();
    std::set<std::string> releasedResources;
    for (auto &n : nodes) {
        if (n->type == NodeType::Release) {
            if (releasedResources.find(n->resource) != releasedResources.end()) {
                // this is not the last release
                internalReleases.insert(n);
            } else {
                releasedResources.insert(n->resource);
            }
        }
    }

    // change the node types to sync
    for (const auto &it : internalClaims) {
        it->type = NodeType::Sync;
        it->status = NodeStatus::Past;
    }
    for (const auto &it : internalReleases) {
        it->type = NodeType::Sync;
        it->status = NodeStatus::Past;
    }
    solveSyncPoints();
}

// makes a clone of b and sequence it to this activity
void Activity::sequenceOneActivity(const std::shared_ptr<Activity> &b) {
    // clone b to add its nodes to a
    const std::shared_ptr<Activity> bc = b->clone();

    // get the release nodes of the clone of b
    const ActivityNodeList releaseNodesOfBc = bc->getReleaseNodes();

    // get the release nodes of a
    const ActivityNodeList releaseNodesOfa = this->getReleaseNodes();

    // for each claim node of b
    for (const auto &claimOfB : bc->getNodes()) {

        // add the claim node to a
        this->addNode(claimOfB);

        // make every claim node of activity b depend on the corresponding release
        // node of activity a
        if (claimOfB->type == NodeType::Claim) {
            // find the corresponding release in 'a'
            for (const auto &relOfA : releaseNodesOfa) {
                if (relOfA->resource == claimOfB->resource) {
                    // turn them into sync nodes, to be eliminated later
                    claimOfB->type = NodeType::Sync;
                    relOfA->type = NodeType::Sync;
                    claimOfB->desc = "";
                    relOfA->desc = "";
                    // add the dependency
                    const Dependency dep = Dependency(relOfA, claimOfB);
                    this->addDependency(dep);
                    // stop the loop, there is only one release node
                    break;
                }
            }
        }
    }

    // copy the dependencies from b to a
    for (auto &d : bc->dag) {
        this->addDependency(d);
    }

    // copy the peripherals
    for (auto &p : bc->peripherals) {
        // add if it does not exist yet
        this->addPeripheral(p);
    }
}

void Activity::addDependency(const Dependency &d) { this->dag.addDependency(d); }

void Activity::validate() {
    if (this->dag.hasCycle()) {
        logError(fmt::format("Activity {} has cyclic dependencies.", this->name));
    }
    auto cn = this->getClaimNodes();
    auto rn = this->getReleaseNodes();

    // check that a resource is claimed at most once
    for (const auto &c : cn) {
        if (std::ranges::count_if(cn,
                                  [c](const std::shared_ptr<ActivityNode> &c2) {
                                      return c->resource == c2->resource;
                                  })
            > 1) {
                logError(fmt::format("Resource {} is claimed more than once.", c->resource));
            }
    }

    // check that a resource is released at most once
    for (const auto &r : rn) {
        if (std::ranges::count_if(rn,
                                  [r](const std::shared_ptr<ActivityNode> &r2) {
                                      return r->resource == r2->resource;
                                  })
            > 1) {
                logError(fmt::format("Resource {} is released more than once.", r->resource));
        }
    }

    // check that all claimed resources are released
    for (const auto &c : cn) {
        if (std::ranges::none_of(rn, [c](const std::shared_ptr<ActivityNode> &rni) {
                return c->resource == rni->resource;
            })) {
                logError(fmt::format("Claim of resource {} has no corresponding release.", c->resource));
        }
    }

    // check that all released resources are claimed
    for (const auto &r : rn) {
        if (std::ranges::none_of(cn, [r](const std::shared_ptr<ActivityNode> &cni) {
                return r->resource == cni->resource;
            })) {
                logError(fmt::format("Release of resource {} has no corresponding claim.", r->resource));
        }
    }

    // check that claim nodes have no incoming dependencies
    for (const auto &c : cn) {
        if (!this->getDependenciesOfNode(c).empty()) {
            logError(fmt::format("Claim node {} has incoming dependencies.", c->name));
        }
    }

    // check that release nodes have no outgoing dependencies
    for (const auto &r : rn) {
        if (!this->dag.getDependenciesFromNode(r).empty()) {
            logError(fmt::format("Release node {} has outgoing dependencies.", r->name));
        }
    }

    // check that all release nodes depend on the corresponding claim node
    for (const auto &r : rn) {
        // check if r does NOT have a corresponding claim in its transitive incoming dependencies
        if (std::ranges::none_of(cn,
                                 // predicate lambda: is there a corresponding claim?
                                 [this, r](const std::shared_ptr<ActivityNode> &c) {
                                     // get the transitive dependencies of the release node
                                     auto dep = this->getTransitiveDependenciesOfNode(r);
                                     // check that it includes the claim node
                                     return std::ranges::any_of(
                                             dep, [c](const std::shared_ptr<ActivityNode> &d) {
                                                 return d->type == NodeType::Claim
                                                        && d->resource == c->resource;
                                             });
                                 })) {
            logError(fmt::format(
                    "Release node {} does not depend on its corresponding claim node.", r->name));
        }
    }

    try {
        this->dag.validate();
    } catch (std::runtime_error &e) {
        logError(fmt::format("The DAG of Activity {} is invalid. Reason: {}", this->name, e.what()));
    }
}

void Activity::addNode(const std::shared_ptr<ActivityNode> &a) { this->dag.addActivityNode(a); }

std::shared_ptr<ActivityNode> Activity::addClonedAction(const std::shared_ptr<ActivityNode> &a) {
    std::shared_ptr<ActivityNode> a2 = a->clone();
    this->addNode(a2);
    return a2;
}

const ListOfActivityNodes &Activity::getNodes() { return this->dag.getTopologicalOrderNodes(); }

// create a new activity from the given list of activities
std::shared_ptr<Activity> Activity::sequenceActivities(ActivityList &activities) {

    auto ai = activities.begin();

    // copy the  first one, then concatenate one by one
    std::shared_ptr<Activity> a = (*ai)->clone();

    ai++;
    while (ai != activities.end()) {
        a->sequenceOneActivity(*ai);
        ai++;
    }

    // eliminate internal claims and releases
    // shouldn't we do this before the timing updates? (and integrate it with sequencing in a
    // method of the Activity class?)
    a->clearInternalClaimsAndReleases();

    return a;
}

std::string Dispatching::serializeActivitySequence() {
    std::string s;
    for (auto &i : this->acts) {
        s += i->name + ";";
    }
    return s;
}

std::shared_ptr<Activity> ActivityList::findByName(const std::string &n) {
    for (auto a : *this) {
        if (a->name == n) {
            return a;
        }
    }
    return nullptr;
}

void ActivityList::printOn(std::ostream &s) {
    for (const auto &a : *this) {
        s << "An Activity\n";
        a->printOn(s);
    }
}
