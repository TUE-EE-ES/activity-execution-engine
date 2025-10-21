#include "peripheral.h"
#include "info.h"
#include <cmath>
#include <fmt/format.h>
#include <iostream>

using namespace ActivityExecutionEngine;

void Peripheral::addAction(const std::shared_ptr<ActivityNode> &a) {
    bool found = false;
    for (auto &itp : actions) {
        if (itp == a) {
            return;
        }
    }
    actions.push_back(a);
}

void Peripheral::computeMoveToTiming(const std::shared_ptr<ActivityNode> &a) {
    // this->name
    std::shared_ptr<Profile> prof = a->motion->profile;
    bool found = false;
    // get the actual axis on which we move
    for (auto &itFrom : a->motion->from->posList) {
        for (auto &itTo : a->motion->to->posList) {
            // we only support 1-dimensional moves, so the axes have to be the same.
            if (itFrom->first == itTo->first) {
                if (itFrom->second != itTo->second) {
                    // we have found the axis on which we move, now to compute
                    double distance = itTo->second->value - itFrom->second->value;
                    if (distance < 0) {
                        distance *= -1;
                    }

                    // NOLINTBEGIN(*-magic-numbers)
                    TimeTriple times = calculateTvTaTj(distance, prof->V, prof->A, prof->J);
                    double x = times.first + (2.0 * times.second) + (4.0 * times.third);
                    a->minTimeDuration = static_cast<TDuration>(1000000 * x);
                    a->maxTimeDuration = a->minTimeDuration;
                    // NOLINTEND(*-magic-numbers)

                    found = true;
                    break;
                }
                // else : from and to are the same, motion takes no time. time is zero by default so
                // no code needed.
            }
        }
        if (found) {
            break;
        }
    }
}

void Peripheral::computeMoveForTiming(const std::shared_ptr<ActivityNode> &a) {
    std::shared_ptr<Profile> prof = a->motion->profile;
    for (auto &ax : *(a->motion->axesInvolved)) {
        TimeTriple times = calculateTvTaTj(ax.second, prof->V, prof->A, prof->J);
        // NOLINTBEGIN(*-magic-numbers)
        double x = times.first + (2.0 * times.second) + (4.0 * times.third);
        a->minTimeDuration = static_cast<TDuration>(1000000 * x);
        a->maxTimeDuration = a->minTimeDuration;
        // NOLINTEND(*-magic-numbers)
    }
}

std::shared_ptr<SymbolicPos> Peripheral::findSymbolicPos(const std::string &s) {
    for (auto &it : symPositions) {
        if (it->name == s) {
            return it;
        }
    }
    return nullptr;
}

TimeTriple Peripheral::calculateTvTaTj(double sAbs, double vMax, double aMax, double jMax) {
    // NOLINTNEXTLINE(hicpp-avoid-c-arrays,cppcoreguidelines-avoid-c-arrays,modernize-avoid-c-arrays)
    double t_vaj[3];

    // NOLINTBEGIN(*-magic-numbers)
    if (aMax < sqrt(vMax * jMax)) {
        if (sAbs > ((pow(vMax, 2.0) / aMax) + ((vMax * aMax) / jMax))) {
            t_vaj[2] = aMax / jMax;
            t_vaj[1] = vMax / aMax - aMax / jMax;
            t_vaj[0] = sAbs / vMax - vMax / aMax - aMax / jMax;
        } else if (sAbs > (2.0 * pow(aMax, 3.0)) / pow(jMax, 2.0)) {
            t_vaj[2] = aMax / jMax;
            t_vaj[1] = (-(3.0 * aMax) / (2.0 * jMax))
                       + sqrt((pow(aMax, 2.0) / (4.0 * pow(jMax, 2.0))) + (sAbs / aMax));
            t_vaj[0] = 0.0;
        } else {
            t_vaj[2] = pow(sAbs / (2.0 * jMax), 1.0 / 3.0);
            t_vaj[1] = 0.0;
            t_vaj[0] = 0.0;
        }
    } else {
        if (sAbs < 2.0 * sqrt(pow(vMax, 3.0) / jMax)) {
            t_vaj[2] = pow(sAbs / (2.0 * jMax), 1.0 / 3.0);
            t_vaj[1] = 0.0;
            t_vaj[0] = 0.0;
        } else {
            t_vaj[2] = sqrt(vMax / jMax);
            t_vaj[1] = 0.0;
            t_vaj[0] = (sAbs / vMax) - (2.0 * sqrt(vMax / jMax));
        }
    }
    // NOLINTEND(*-magic-numbers)

    TimeTriple tt{};
    tt.first = t_vaj[0];
    tt.second = t_vaj[1];
    tt.third = t_vaj[2];

    return tt;
}

std::list<std::string> Peripheral::getOutcomesOfActionWithFeedback(const std::string &actionName) {
    std::list<std::string> outcomes;
    for (const auto &a : this->actions) {
        if (a->name == actionName) {
            if (!a->hasFeedback) {
                logError(fmt::format("Action {} has no feedback.", actionName));
            }
        }
    }
    logError(fmt::format("Action {} does not exist.", actionName));
    throw std::runtime_error("Unreachable code");
}

void Peripheral::printOn(std::ostream &os) {
    os << "Peripheral " << this->name << "\n";
    for (const auto &a : this->actions) {
        a->printOn(os);
    }
    for (const auto &a : this->axes) {
        a->printOn(os);
    }
    os << this->isAxis << "\n";
    for (const auto &sp : this->symPositions) {
        sp->printOn(os);
    }
}

TFeedbackTypeMap Peripheral::getFeedbackTypes() {
    TFeedbackTypeMap result;
    for (const auto &a : this->actions) {
        if (a->feedbackType) {
            auto f = a->feedbackType;
            result.insert(std::make_pair(f->name, f));
        }
    }
    return result;
}

std::shared_ptr<Peripheral> PeripheralList::findByName(const std::string &name) const {
    std::shared_ptr<Peripheral> result = nullptr;
    for (const auto &p : *this) {
        if (p->name == name) {
            result = p;
            break;
        }
    }
    return result;
}
