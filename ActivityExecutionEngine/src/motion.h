#pragma once

#include "axis.h"
#include <list>
#include <string>
#include <utility>


class SymbolicPos {
public:
  std::string name;
  // A position has multiple axes, that's why we use 'list'
  AxisPositionList posList;

  explicit SymbolicPos(std::string n) : name(std::move(n)) {  }
  void printOn(std::ostream &os);
};

class SymbolicPosList : public std::list<std::shared_ptr<SymbolicPos>> {
public:
  std::shared_ptr<SymbolicPos> findByName(const std::string &spn) {
    for (auto &sp : *this) {
      if (sp->name == spn) {
        return sp;
      }
    }
    return nullptr;
  }
};

class SymbolicDistance {
public:
    std::string name;
    explicit SymbolicDistance(std::string n) : name(std::move(n)) {}
    void printOn(std::ostream &os);
};


enum MotionType {
    MoveTo,
    MoveFor
};

class Motion {
public:
    MotionType type = MotionType::MoveTo;
    std::shared_ptr<SymbolicPos> from = nullptr;
    std::shared_ptr<SymbolicPos> to = nullptr;
    std::shared_ptr<SymbolicDistance> distance = nullptr;
    std::shared_ptr<Profile> profile = nullptr;
    std::shared_ptr<std::list<std::pair<std::shared_ptr<Axis>, double>>>
    axesInvolved = nullptr;

    Motion()= default;
    Motion(MotionType type,
           std::shared_ptr<SymbolicPos> from,
           std::shared_ptr<SymbolicPos> to,
           std::shared_ptr<SymbolicDistance> distance,
         std::shared_ptr<Profile> prof) :
                type(type),
                from(std::move(from)),
                to(std::move(to)),
                distance(std::move(distance)),
                profile(std::move(prof))
         {}
};