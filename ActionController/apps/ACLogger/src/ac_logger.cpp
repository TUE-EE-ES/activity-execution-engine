#include "ac_logger.hpp"
// #include "AC/EventManager.hpp"

#include <AC/utils/time.hpp>
#include <cassert>
#include <fmt/chrono.h>
#include <iostream>

using namespace ACLogger;

// constructor, set random generator for random feedback outcomes
ActionControllerLogger::ActionControllerLogger(): distribution(0,999) { // NOLINT(*magic-numbers,cert-msc51-cpp,cert-msc32-c)
}

AC::ActionFunction ActionControllerLogger::getActionFunction(AC::Action * /*a*/) {
    return [this](AC::Action const *const a) -> std::string {

        // Simulate the action for half the duration to make sure that we are within the time
        // bounds.
        std::this_thread::sleep_for(AC::ACTime_t(a->maxTimeDuration / 2));

        if (a->hasFeedback()) {
            const auto &af = dynamic_cast<const AC::ActionWithFeedbackOutcome &>(*a);
            auto outcomes = af.feedback->outcomes;
            auto n = outcomes.size();
            assert(n > 0);
            auto outcome = outcomes[this->distribution(this->generator) % n];
            return outcome;
        }

        return "";
    };
}
