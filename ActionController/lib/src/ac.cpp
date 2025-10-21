#include "ac.hpp"
#include "action.hpp"
#include "utils/info.hpp"
#include "utils/time.hpp"
#include <fmt/chrono.h>
#include <fmt/core.h>
#include <fmt/ostream.h>
#include <regex>
#include <string>
#include <string_view>

using namespace AC;

constexpr std::string_view StatusComplete = "COMP";

namespace {

constexpr std::string_view ActionTypeMoveStr = "move";
constexpr std::string_view ActionTypeFeedbackStr = "feedback";

const std::regex &PeripheralActionRegex() {
    static const std::regex re(R"((move|feedback)?\s*(\w+)\.(\w+)((\.|\s+to\s+)(\w+))?(\s+(.*))?)");
    return re;
}
// Capture group indices for the peripheral action regex
constexpr int PeripheralTypeCaptureGroup = 1;
constexpr int ResourceCaptureGroup = 2;
constexpr int PeripheralCaptureGroup = 3;
constexpr int ActionCaptureGroup = 6;
constexpr int ExtrasCaptureGroup = 8;
} // namespace

// Execute an action in a separate thread from the thread pool
void ActionControllerBase::executeAction(const std::shared_ptr<AC::Action> &a,
                                         const TCompletionCallback &onComplete) {

    this->_threadPool.enqueue([this, a, onComplete] { this->commonActionThread(a, onComplete); });
}

// everything related to executing an action and related administrative tasks to be run in a
// separate thread
void ActionControllerBase::commonActionThread(const std::shared_ptr<AC::Action> &a,
                                              const TCompletionCallback &onComplete) {
    const auto timeStart = AC::getTimeSteady();

    std::string result;
    if (a->function == nullptr) {
        logError(fmt::format("Action function is not set for action: {}", a->desc));
    }

    // Run the actual action function
    result = a->function(a.get());

    if (a->hasFeedback()) {
        // store the feedback outcome in the action
        auto &af = dynamic_cast<AC::ActionWithFeedbackOutcome &>(*a);
        af.setFeedbackOutcome(result);
    }

    // Get the end time of the action
    const auto timeEnd = AC::getTimeSteady();
    // Mark the action as completed
    a->status = ActionStatus::Complete;

    // Store the completed action details in the thread-safe queue
    completedActionsList.push(a);

    // invoke the completion callback
    if (onComplete) {
        onComplete(timeEnd, a, result);
    }
}

// utility function to parse a peripheral action from a string
AC::PeripheralAction AC::ActionControllerBase::parsePeripheralAction(const std::string &str) {
    std::smatch sm;
    if (!std::regex_match(str, sm, PeripheralActionRegex())) {
        logError(fmt::format("Could not parse action or feedback description: '{}'", str));
    }

    AC::PeripheralAction action{.resource = sm[ResourceCaptureGroup].str(),
                                .peripheral = sm[PeripheralCaptureGroup].str(),
                                .action = sm[ActionCaptureGroup].str(),
                                .extras = sm[ExtrasCaptureGroup].str()};

    // Check the type of peripheral action
    const auto matchType = sm[PeripheralTypeCaptureGroup].str();
    if (matchType == ActionTypeMoveStr) {
        action.type = ActionType::Move;
    } else if (matchType == ActionTypeFeedbackStr) {
        action.type = ActionType::ActionWithFeedback;
    }
    return action;
}

void ActionControllerBase::enqueueThread(const std::function<void()> &f) {
    this->_threadPool.enqueue(f);
}