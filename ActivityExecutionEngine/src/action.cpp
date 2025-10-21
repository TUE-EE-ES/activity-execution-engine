
#include "action.h"
#include <deque>
#include <iostream>
#include <memory>
#include <utility>

int ActivityNode::uniqueIdIndex = 0;

void ActivityNode::printOn(std::ostream &os) const {
    os << "ActivityNode " << this->name << "\n";
    os << this->getType() << "\n";
    os << this->isMotion << "\n";
    os << this->minTimeDuration << "\n";
    os << this->maxTimeDuration << "\n";
    os << this->peripheral << "\n";
    os << this->resource << "\n";
    os << this->uniqueID << "\n";
}

[[nodiscard]] const char *ActivityNode::getType() const {
    switch (type) {
    case NodeType::Claim:
        return "Claim";
    case NodeType::Release:
        return "Release";
    case NodeType::ActionPlain:
        return "Action";
    case NodeType::ActionWithFeedback:
        return "ActionWithFeedback";
    case NodeType::ActionMoveTo:
        return "MoveToAction";
    case NodeType::ActionMoveFor:
        return "MoveForAction";
    case NodeType::Sync:
        return "Sync";
    case NodeType::Await:
        return "Await";
    default:
        return "[Unknown type]";
    }
}

bool ActivityNode::isClaimOrRelease() const {
    return (this->type == NodeType::Claim) || (this->type == NodeType::Release);
}

std::string ActivityNode::makeUniqueId() {
    const std::string ids = std::to_string(ActivityNode::uniqueIdIndex++);
    return ids;
}

std::shared_ptr<ActivityNode> ActivityNode::clone(bool sameId) const {
    auto p = new ActivityNode(*this); // NOLINT, don't worry, wrapped on next line to allow calling
                                      // the private copy constructor
    auto result = std::shared_ptr<ActivityNode>(p);
    if (!sameId) {
        result->assignNewUniqueId();
    }
    return result;
}

TModelTime ActivityNode::modelCompletionTime() const {
    return this->modelStartTime + this->maxTimeDuration;
}

std::shared_ptr<ActivityNode> ActivityNodeList::findByName(const std::string &name) const {
    std::shared_ptr<ActivityNode> result = nullptr;
    for (const auto &a : *this) {
        if (a->name == name) {
            result = a;
            break;
        }
    }
    return result;
}

void ReceivedFeedback::addOutcome(const TFeedbackTypeName &ft,
                                  const TFeedbackOutcome &o,
                                  const TModelTime &timestamp) {
    if (this->find(ft) == this->end()) {
        this->insert(std::make_pair(ft, std::deque<TTimeStampedOutcome>()));
    }
    this->at(ft).emplace_back(std::make_pair(o, timestamp));
}

bool ReceivedFeedback::hasOutcomeForFeedback(const TFeedbackTypeName &f) {
    if (this->find(f) == this->end()) {
        return false;
    }
    return !this->at(f).empty();
}

TTimeStampedOutcome ReceivedFeedback::read(const TFeedbackTypeName &f) {
    auto val = this->at(f).front();
    this->at(f).pop_front();
    return val;
}
