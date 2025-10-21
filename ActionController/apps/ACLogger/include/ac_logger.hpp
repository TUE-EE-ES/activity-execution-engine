#ifndef AC_LOGGER_HPP
#define AC_LOGGER_HPP

#include <AC/ac.hpp>
#include <AC/operation_mode.hpp>
#include <random>

namespace ACLogger {


class ActionControllerLogger : public AC::ActionControllerBase {
public:
    //// Import the base class constructor
    //using AC::ActionControllerBase::ActionControllerBase;
    ActionControllerLogger();

    AC::ActionFunction getActionFunction(AC::Action *a) override;

private:
    // sloppy random generator to determine random feedback outcomes
    std::default_random_engine generator;
    std::uniform_int_distribution<int> distribution;

};


} // namespace ACLogger

#endif