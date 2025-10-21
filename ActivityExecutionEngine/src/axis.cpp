
#include "axis.h"
#include <iostream>

std::shared_ptr<Profile> Axis::findProfileByName(const std::string &name) {
    for (auto &it : profiles) {
        if (it->name == name) {
            return it;
        }
    }

    return nullptr;
}

std::shared_ptr<Distance> Axis::findDistanceByName(const std::string &name) {
    for (auto &it : this->distances) {
        if (it->name == name) {
            return it;
        }
    }
    return nullptr;
}

std::shared_ptr<Position> Axis::getPositionByName(const std::string &name) {
    for (auto &it : positions) {
        if (it->name == name) {
            return it;
        }
    }

    return nullptr;
}

void Axis::printOn(std::ostream &os) {
    os << "Axis " << this->name << "\n";
    for (auto &p : this->positions) {
        p->printOn(os);
    }
    for (auto &p : this->profiles) {
        p->printOn(os);
    }
}

void Position::printOn(std::ostream &os) const {
    os << "Position " << this->name << "\n";
    os << this->value << "\n";
}

void Profile::printOn(std::ostream &os) const {
    os << "Profile " << this->name << "\n";
    os << this->A << "\n";
    os << this->J << "\n";
    os << this->V << "\n";
}