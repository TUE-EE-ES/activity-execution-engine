#ifndef ACTIVITY_H
#define ACTIVITY_H

#include "action.h"
#include "dependency.h"
#include "motion.h"
#include "peripheral.h"
#include <cstdint>
#include <functional>
#include <list>
#include <memory>
#include <ostream>
#include <set>
#include <string>
#include <utility>

using PeripheralSymbolicPosition = std::pair<std::shared_ptr<Peripheral>, std::shared_ptr<SymbolicPos>>;
using PeripheralSymbolicPositionList = std::list<std::shared_ptr<PeripheralSymbolicPosition>>;
using ListOfActivityNodes = std::list<std::shared_ptr<ActivityNode>>;

class ActivityDAG {
public:
    void addActivityNode(const std::shared_ptr<ActivityNode> &n);
    void removeActivityNode(const std::shared_ptr<ActivityNode> &n);
    bool hasCycle();
    bool hasDependency(const Dependency &d);
    void addDependency(const Dependency &d);
    void removeDependency(const Dependency &d);
    const ListOfActivityNodes &getTopologicalOrderNodes();
    const std::list<Dependency> &getTopologicalOrderDependencies();
    void resolveSyncNodes();
    void validate();

    ActivityNodeList getDependenciesOfNode(const std::shared_ptr<ActivityNode> &a);
    ActivityNodeList getTransitiveDependenciesOfNode(const std::shared_ptr<ActivityNode> &a);
    ActivityNodeList getDependenciesFromNode(const std::shared_ptr<ActivityNode> &a);

    std::list<Dependency>::iterator begin();
    std::list<Dependency>::iterator end();
    void clear();

private:
    std::set<std::shared_ptr<ActivityNode>> nodes;
    std::map<std::shared_ptr<ActivityNode>, std::set<std::shared_ptr<ActivityNode>>>
            forwardDependencies;
    std::map<std::shared_ptr<ActivityNode>, std::set<std::shared_ptr<ActivityNode>>>
            reverseDependencies;
    bool topologicalOrderValid = false;
    std::list<Dependency> topologicalOrderDependencies;
    ListOfActivityNodes topologicalOrderNodes;

    void sort();
    void doKahnsAlgorithm(const std::function<void()> &onCycle);
};


// forward declaration
class ActivityList;

class Activity
{
public:
	std::string name;
	std::string prereqString;
	ActivityDAG dag;
	//ActivityNodeList nodes;
	PeripheralList peripherals;

	PeripheralSymbolicPositionList prerequisites;

	explicit Activity(std::string n): name(std::move(n))
	{}

	// for debugging purposes
	void printOn(std::ostream& os);

	void addNode(const std::shared_ptr<ActivityNode> &a);

	std::shared_ptr<ActivityNode> addClonedAction(const std::shared_ptr<ActivityNode> &a);

	const ListOfActivityNodes &getNodes();

	void addPeripheral(const std::shared_ptr<Peripheral> &p);
	std::shared_ptr<SymbolicPos>getPrereqOfPeripheral(const std::shared_ptr<Peripheral> &per);

	std::shared_ptr<Activity> clone();
	bool hasAction(const std::shared_ptr<ActivityNode> &a);

	std::shared_ptr<ActivityNode> getActionByName(const std::string &n);
	std::shared_ptr<ActivityNode> getActionByID(const std::string &n);

	// void makeActionIDsUnique();
	// finds all nodes that a depends on
	ActivityNodeList getDependenciesOfNode(const std::shared_ptr<ActivityNode> &a);
    ActivityNodeList getTransitiveDependenciesOfNode(const std::shared_ptr<ActivityNode> &a);
    void getDependencies(const std::shared_ptr<ActivityNode> &a, ActivityDAG &result);

	std::list<std::string> getResources();

	std::shared_ptr<ActivityNodeList> getExecutableActions( );

	ActivityNodeList getReleaseNodes();

	ActivityNodeList getClaimNodes();

	static void actionComplete(const std::shared_ptr<ActivityNode> &a);

	void addDependency(const Dependency &d);

	void resetActionsStatus();
	void resetPeripheralsStatus();

	std::shared_ptr<ActivityNode> getClaimOfResource(const std::string &resName);

	bool allActionsFinished();

	void solveSyncPoints();

	void validate();

	void clearInternalClaimsAndReleases();

    // makes a clone of b and sequence it to this activity
    void sequenceOneActivity(const std::shared_ptr<Activity> &b);

	// create a new activity from the given list of activities
    static std::shared_ptr<Activity>
    sequenceActivities(ActivityList &activities);

private:
	uint64_t uniqueNodeNumber = 0;
	std::string incrementalString()
	{
		uniqueNodeNumber++;
		return std::to_string(uniqueNodeNumber);
	}
};


class ActivityList : public std::list<std::shared_ptr<Activity>> {
public:
	std::shared_ptr<Activity> findByName(const std::string& n);
	// for debugging purposes
	void printOn(std::ostream& s);
};

// dispatch sequence as a list of activities
class Dispatching
{
public:
	void AddActivity(const std::shared_ptr<Activity> &a)
	{
		acts.push_back(a);
	}
    void clear() { acts.clear(); }
    // return a comma separated list of activity names
	std::string serializeActivitySequence();

	ActivityList acts;
};

#endif // ACTIVITY_H