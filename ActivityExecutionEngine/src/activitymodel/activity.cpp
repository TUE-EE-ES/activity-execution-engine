#include "activity.h"
#include "info.h"
#include <algorithm>
#include <fmt/format.h>

using namespace LSAT;
using namespace ActivityExecutionEngine;

bool Activity::isBasic() { return dynamic_cast<BasicActivity*>(this) != nullptr; }

bool Activity::isSequence() { return dynamic_cast<SequenceActivity*>(this) != nullptr; }

void BasicActivity::addDependency(const std::shared_ptr<Node> &src, const std::shared_ptr<Node> &trg) {
    this->dependencies.push_back(std::make_shared<Dependency>(src, trg));
}

std::shared_ptr<Node> BasicActivity::ensureSyncNode(const std::string &s) {
    std::shared_ptr<Node> nn = this->nodes.findByName(s);
    if (nn == nullptr) {
        nn = std::make_shared<SyncNode>(s);
        this->nodes.push_back(nn);
    }
    return nn;
}


void BasicActivity::validate() {
    // check if all dependencies are valid
    for (const auto &d : this->dependencies) {
        if (this->nodes.findByName(d->src->name) == nullptr) {
            logError("Dependency source node " + d->src->name + " not found.");
        }
        if (this->nodes.findByName(d->trg->name) == nullptr) {
            logError("Dependency target node " + d->trg->name + " not found.");
        }
    }
}

SequenceActivity::SequenceActivity(std::string n, const std::list<std::string> &acts) :
    Activity(std::move(n)) {
    for (const auto &a : acts) {
        this->activities.push_back(a);
    }
}


void SequenceActivity::validate() {
    // check if all activities are valid
    for (const auto &a : this->activities) {
        if (std::ranges::find(this->activities, a) == this->activities.end()) {
            logError(fmt::format("Activity {} not found.", a));
        }
    }
}

std::shared_ptr<Activity> ActivityList::findByName(const std::string &n) {
    for (const auto &a : *this) {
        if (a->name == n) {
            return a;
        }
    }
    return nullptr;
}
