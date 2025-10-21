#pragma once

#include "motion.h"
#include <cstdint>
#include <deque>
#include <map>
#include <memory>
#include <string>
#include <utility>


// execution status of a node
enum class NodeStatus { Future, Current, Past };

// types of nodes
enum class NodeType {
    Claim,
    Release,
    ActionPlain,
    ActionWithFeedback,
    ActionMoveTo,
    ActionMoveFor,
    Sync,
    Await,
    Require,
    Raise
};

using TModelTime = uint64_t;
using TDuration = uint64_t;

using TFeedbackTypeName = std::string;

using TFeedbackOutcome = std::string;

using TFeedbackOutcomes = std::list<TFeedbackOutcome>;

class FeedbackType {
public:
    std::string name;
    TFeedbackOutcomes outcomes;
};

using TFeedbackTypeList = std::list<std::shared_ptr<FeedbackType>>;
using TFeedbackTypeMap = std::map<TFeedbackTypeName,std::shared_ptr<FeedbackType>>;


using TTimeStampedOutcome = std::pair<TFeedbackOutcome,TModelTime>;

class ReceivedFeedback: public std::map<TFeedbackTypeName,std::deque<TTimeStampedOutcome>> {
public:
    void
    addOutcome(const TFeedbackTypeName &ft, const TFeedbackOutcome &o, const TModelTime &timestamp);
    bool hasOutcomeForFeedback(const TFeedbackTypeName &f);
    TTimeStampedOutcome read(const TFeedbackTypeName &f);
};

using TActionID = std::string;

// node of an activity
class ActivityNode {
public:
    NodeStatus status = NodeStatus::Future;
    NodeType type = NodeType::ActionPlain;
    std::string name;
    bool hasFeedback{};
    std::shared_ptr<FeedbackType> feedbackType;
    std::string desc;
    std::string resource;
    std::string peripheral;
    std::string activityName;
    // used to identify the activity number in the trace log
    uint64_t activityNumber = 0;
    std::string activityType;
    std::shared_ptr<Motion> motion;
    TDuration minTimeDuration = 0;
    TDuration maxTimeDuration = 0;
    TModelTime modelStartTime = 0;
    bool isMotion = false;

    explicit ActivityNode() : motion(nullptr){
        this->assignNewUniqueId();
    };

    explicit ActivityNode(std::string n) : name(std::move(n)), motion(nullptr) {
        this->assignNewUniqueId();
    }

    explicit ActivityNode(std::string n, NodeType t) : type(t), name(std::move(n)) {
        this->assignNewUniqueId();
    }

    ~ActivityNode() = default;

    // Prevent some of the implicit operations
    ActivityNode& operator=(ActivityNode& other) = delete;
    ActivityNode(ActivityNode&& other) = delete;
    ActivityNode& operator=(ActivityNode&& other) noexcept = delete;

    std::shared_ptr<ActivityNode> clone(bool sameId = false) const;

    [[nodiscard]] const char *getType() const;

    [[nodiscard]] TActionID getId() const {return this->uniqueID;};

    void printOn(std::ostream &os) const ;

    [[nodiscard]] bool isClaimOrRelease() const;

    [[nodiscard]] TModelTime modelCompletionTime() const;

    void assignNewUniqueId() {
        this->uniqueID = makeUniqueId();
    }

private:
    static std::string makeUniqueId();
    static int uniqueIdIndex;
    TActionID uniqueID;

    // private copy constructor
    ActivityNode (const ActivityNode &obj) = default;

};

class ActivityNodeList : public std::list<std::shared_ptr<ActivityNode>> {
public:
    [[nodiscard]] std::shared_ptr<ActivityNode> findByName(const std::string &name) const;
};