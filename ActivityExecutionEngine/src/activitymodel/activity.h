#ifndef ACTIVITYMODEL_ACTIVITY_H
#define ACTIVITYMODEL_ACTIVITY_H

#include <cstdint>
#include <list>
#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace LSAT {

enum NodeType : std::uint8_t {
    Claim,
    Release,
    Await,
    SimpleAction,
    Move,
    RequireEvent,
    RaiseEvent,
    Sync
};

enum SchedulingType : std::uint8_t { ASAP, ALAP };

class Node {
public:
    explicit Node(std::string n) : name(std::move(n)) {}
    virtual ~Node() = default;
    std::string name;
    virtual NodeType nodeType() = 0;

    Node(const Node &n) = delete;
    Node &operator=(Node &other) = delete;
    Node(Node &&other) = delete;
    Node &operator=(Node &&other) = delete;
};
using NodeSPtr = std::shared_ptr<Node>;

class ClaimNode : public Node {
public:
    ClaimNode(const std::string &n, std::string resource, bool passive) :
        Node(n), resource(std::move(resource)), passive(passive) {}
    ~ClaimNode() override = default;
    std::string resource;
    bool passive;
    NodeType nodeType() override { return NodeType::Claim; };

    ClaimNode(const ClaimNode &n) = delete;
    ClaimNode &operator=(ClaimNode &other) = delete;
    ClaimNode(ClaimNode &&other) = delete;
    ClaimNode &operator=(ClaimNode &&other) = delete;
};

class ReleaseNode : public Node {
public:
    ReleaseNode(const std::string &n, std::string resource) :
        Node(n), resource(std::move(resource)) {}
    ~ReleaseNode() override = default;
    std::string resource;
    NodeType nodeType() override { return NodeType::Release; };

    ReleaseNode(const ReleaseNode &n) = delete;
    ReleaseNode &operator=(ReleaseNode &other) = delete;
    ReleaseNode(ReleaseNode &&other) = delete;
    ReleaseNode &operator=(ReleaseNode &&other) = delete;
};

class AwaitNode : public Node {
public:
    explicit AwaitNode(const std::string &n) : Node(n) {}
    ~AwaitNode() override = default;
    NodeType nodeType() override { return NodeType::Await; };

    AwaitNode(const AwaitNode &n) = delete;
    AwaitNode &operator=(AwaitNode &other) = delete;
    AwaitNode(AwaitNode &&other) = delete;
    AwaitNode &operator=(AwaitNode &&other) = delete;
};

class SimpleActionNode : public Node {
public:
    SimpleActionNode(const std::string &n,
                     std::string resource,
                     std::string peripheral,
                     std::string type,
                     SchedulingType schedType) :
        Node(n),
        resource(std::move(resource)),
        peripheral(std::move(peripheral)),
        type(std::move(type)),
        schedType(schedType) {}
    ~SimpleActionNode() override = default;
    std::string resource;
    std::string peripheral;
    std::string type;
    SchedulingType schedType;
    NodeType nodeType() override { return NodeType::SimpleAction; };

    SimpleActionNode(const SimpleActionNode &n) = delete;
    SimpleActionNode &operator=(SimpleActionNode &other) = delete;
    SimpleActionNode(SimpleActionNode &&other) = delete;
    SimpleActionNode &operator=(SimpleActionNode &&other) = delete;
};

class MoveNode : public Node {
public:
    MoveNode(const std::string &n,
             std::string resource,
             std::string peripheral,
             bool passing,
             std::string targetPosition,
             bool continuing,
             std::string distance,
             std::string speedProfile,

             SchedulingType schedType) :
        Node(n),
        resource(std::move(resource)),
        peripheral(std::move(peripheral)),
        schedType(schedType),
        passing(passing),
        targetPosition(std::move(targetPosition)),
        continuing(continuing),
        distance(std::move(distance)),
        speedProfile(std::move(speedProfile)) {}
    ~MoveNode() override = default;
    std::string resource;
    std::string peripheral;
    std::string type;
    bool passing;
    std::string targetPosition;
    bool continuing;
    std::string distance;
    std::string speedProfile;
    SchedulingType schedType;
    NodeType nodeType() override { return NodeType::Move; };

    MoveNode(const MoveNode &n) = delete;
    MoveNode &operator=(MoveNode &other) = delete;
    MoveNode(MoveNode &&other) = delete;
    MoveNode &operator=(MoveNode &&other) = delete;
};

class RequireEventNode : public Node {
public:
    RequireEventNode(const std::string &n, std::string resource) :
        Node(n), resource(std::move(resource)) {}
    ~RequireEventNode() override = default;
    std::string resource;
    NodeType nodeType() override { return NodeType::RequireEvent; };

    RequireEventNode(const RequireEventNode &n) = delete;
    RequireEventNode &operator=(RequireEventNode &other) = delete;
    RequireEventNode(RequireEventNode &&other) = delete;
    RequireEventNode &operator=(RequireEventNode &&other) = delete;
};

class RaiseEventNode : public Node {
public:
    RaiseEventNode(const std::string &n, std::string resource) :
        Node(n), resource(std::move(resource)) {}
    ~RaiseEventNode() override = default;
    std::string resource;
    NodeType nodeType() override { return NodeType::RaiseEvent; };

    RaiseEventNode(const RaiseEventNode &n) = delete;
    RaiseEventNode &operator=(RaiseEventNode &other) = delete;
    RaiseEventNode(RaiseEventNode &&other) = delete;
    RaiseEventNode &operator=(RaiseEventNode &&other) = delete;
};

class SyncNode : public Node {
public:
    explicit SyncNode(const std::string &n) : Node(n) {}
    ~SyncNode() override = default;
    NodeType nodeType() override { return NodeType::Sync; };

    SyncNode(const SyncNode &n) = delete;
    SyncNode &operator=(SyncNode &other) = delete;
    SyncNode(SyncNode &&other) = delete;
    SyncNode &operator=(SyncNode &&other) = delete;
};

class NodeList : public std::vector<std::shared_ptr<Node>> {
public:
    [[nodiscard]] std::shared_ptr<Node> findByName(const std::string &n) const {
        for (const auto &nn : *this) {
            if (nn->name == n) {
                return nn;
            }
        }
        return nullptr;
    }
};

class Prerequisite {
public:
    Prerequisite(std::string resource, std::string peripheral, std::string position) :
        resource(std::move(resource)),
        peripheral(std::move(peripheral)),
        position(std::move(position)) {}
    std::string resource;
    std::string peripheral;
    std::string position;
};

class Dependency {
public:
    Dependency(std::shared_ptr<Node> src, std::shared_ptr<Node> trg) :
        src(std::move(src)), trg(std::move(trg)) {}
    std::shared_ptr<Node> src;
    std::shared_ptr<Node> trg;
};

class DependencyList : public std::vector<std::shared_ptr<Dependency>> {};

class Activity {
public:
    explicit Activity(std::string n) : name(std::move(n)) {}
    virtual ~Activity() = default;
    Activity(const Activity &other) = default;
    Activity &operator=(const Activity &other) = delete;
    Activity(Activity &&other) noexcept : name(std::move(other.name)) {}
    Activity &operator=(Activity &&other) = delete;
    virtual void validate() = 0;
    std::string name;
    bool isBasic();
    bool isSequence();
};

class BasicActivity : public Activity {
public:
    explicit BasicActivity(std::string n) : Activity(std::move(n)) {}
    std::vector<Prerequisite> prerequisites;
    NodeList nodes;
    DependencyList dependencies;
    void validate() override;
    void addDependency(const std::shared_ptr<Node> &src, const std::shared_ptr<Node> &trg);
    std::shared_ptr<Node> ensureSyncNode(const std::string &s);
};

class SequenceActivity : public Activity {
public:
    explicit SequenceActivity(std::string n) : Activity(std::move(n)) {}
    explicit SequenceActivity(std::string n, const std::list<std::string> &acts);
    void validate() override;
    std::list<std::string> activities;
};

class ActivityList : public std::vector<std::shared_ptr<Activity>> {
public:
    std::shared_ptr<Activity> findByName(const std::string &n);
};

class ActivityMap : public std::map<std::string, std::shared_ptr<Activity>> {};

} // namespace LSAT

#endif // ACTIVITYMODEL_ACTIVITY_H