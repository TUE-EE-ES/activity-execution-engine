#pragma once

#include <list>
#include <memory>
#include <string>
#include <utility>


class Profile
{
public:
	std::string name;
	double V = 0;
	double A = 0;
	double J = 0;
    double S = 0;

	Profile() = default;
	explicit Profile(std::string n) : name(std::move(n))
	{}
	void printOn(std::ostream& os) const;

};

class ProfileList: public std::list<std::shared_ptr<Profile>> {};

class Position
{
public:
	std::string name;
	double value=0;
	Position() = default;
	explicit Position(std::string n) : name(std::move(n))
	{}
	void printOn(std::ostream& os) const;
};

class PositionList : public std::list<std::shared_ptr<Position>> {
public:
	std::shared_ptr<Position> findByName(const std::string& pn) {
		for (auto& p : *this) {
			if (p->name == pn) {
				return p;
			}
		}
		return nullptr;
	}
};

class Distance {
public:
    std::string name;
    double value = 0;
    Distance() = default;
    explicit Distance(std::string n) : name(std::move(n)) {}
    void printOn(std::ostream &os) const;
};

class DistanceList : public std::list<std::shared_ptr<Distance>> {
public:
    std::shared_ptr<Distance> findByName(const std::string &pn) {
        for (auto &p : *this) {
            if (p->name == pn) {
                return p;
            }
        }
        return nullptr;
    }
};

class Axis {
public:
	std::string name;
	ProfileList profiles;
	PositionList positions;
    DistanceList distances;

	Axis() = default;

	explicit Axis(std::string n) : name(std::move(n))
	{}

	std::shared_ptr<Profile> findProfileByName(const std::string &name);
    std::shared_ptr<Distance> findDistanceByName(const std::string &name);
    std::shared_ptr<Position> getPositionByName(const std::string &name);
	void printOn(std::ostream& os);
};

class AxisList: public std::list<std::shared_ptr<Axis>> {
public:
	std::shared_ptr<Axis> findByName(const std::string& an) {
		for (auto& a : *this) {
			if (a->name == an) {
				return a;
			}
		}
		return nullptr;
	}
};

class AxisPositionList: public std::list<std::shared_ptr<std::pair<std::shared_ptr<Axis>,std::shared_ptr<Position>>>> {};