#pragma once

#include "action.h"
#include "axis.h"
#include <list>
#include <string>
#include <utility>


class TimeTriple
{
	public:
	double first;
	double second;
	double third;
};


class Peripheral
{
public:
	std::string name;
	bool isAxis = false;
	ActivityNodeList actions;
	AxisList axes;
	std::shared_ptr<SymbolicPos> latestPosition;

	SymbolicPosList symPositions;

	explicit Peripheral(std::string n) : name(std::move(n))
	{}

	void addAction(const std::shared_ptr<ActivityNode> &a);

	static void computeMoveToTiming(const std::shared_ptr<ActivityNode>& a);
    static void computeMoveForTiming(const std::shared_ptr<ActivityNode>& a);

	// for debugging purposes
	void printOn(std::ostream& os);

	std::shared_ptr<SymbolicPos> findSymbolicPos(const std::string &s);

	std::list<std::string> getOutcomesOfActionWithFeedback(const std::string& actionName);
	TFeedbackTypeMap getFeedbackTypes();

private:
	static TimeTriple calculateTvTaTj(double sAbs, double vMax, double aMax, double jMax);
};


class PeripheralList : public std::list<std::shared_ptr<Peripheral>> {
public:
	[[nodiscard]] std::shared_ptr<Peripheral> findByName(const std::string& name) const;
};