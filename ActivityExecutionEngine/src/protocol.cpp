#include "protocol.h"
#include "action.h"
#include "clocks.h"
#include "dependency.h"
#include "info.h"
#include "utils.h"
#include <fmt/core.h>
#include <functional>
#include <list>
#include <memory>
#include <regex>
#include <string>

using namespace ActivityExecutionEngine;

constexpr std::string_view ActionStatusComplete = "Complete";

// regex used for message parsing

// NOLINTBEGIN
// cert-err58-cpp off
const std::regex recMsgRegEx(R"(^(\s*\{\s*(\d+)\s*@\s*([^\s#@]+)\s*(#\s*(\S+?)\s*)?\}).*)");
// NOLINTEND

// send start time to the action controller
std::string startTimeMessage(TSystemTime startTime) {
    return fmt::format("StartTime={};", startTime);
}

namespace {

std::string makeMessageActionWithFeedback(const std::shared_ptr<ActivityNode> &ac) {
    return fmt::format("{},{},{},{},{},{},{},{}",
                       ac->getType(),
                       ac->name,
                       ac->getId(),
                       ac->desc,
                       ac->minTimeDuration,
                       ac->maxTimeDuration,
                       ac->modelStartTime,
                       ac->feedbackType->name);
}

std::string makeMessageActionWithoutFeedback(const std::shared_ptr<ActivityNode> &ac) {
    return fmt::format("{},{},{},{},{},{},{}",
                       ac->getType(),
                       ac->name,
                       ac->getId(),
                       ac->desc,
                       ac->minTimeDuration,
                       ac->maxTimeDuration,
                       ac->modelStartTime);
}

} // namespace

std::string makeMessageAction(const std::shared_ptr<ActivityNode> &ac) {
    if (ac->type == NodeType::ActionWithFeedback) {
        return makeMessageActionWithFeedback(ac);
    }
    return makeMessageActionWithoutFeedback(ac);
}

std::string makeMessageActionRelease(const std::shared_ptr<ActivityNode> &ac) {
    return fmt::format("Release {};", ac->getId());
}

std::string makeMessageActionMetaData(const std::shared_ptr<ActivityNode> &ac) {
    return fmt::format("#{}={}#{}={}#{}={}#{}={}#{}={}",
                       "Peripheral",
                       ac->peripheral,
                       "Name",
                       ac->name,
                       "Activity",
                       ac->activityName,
                       "ActivityType",
                       ac->activityType,
                       "ActivityNumber",
                       ac->activityNumber);
}

std::string makeMessageDependency(const Dependency &d) {
    return fmt::format("{}->{};", d.from()->getId(), d.to()->getId());
}

std::string makeFeedbackOutcomesMessage(const FeedbackType &f) {
    std::string message = fmt::format("FeedbackType {} Outcomes ", f.name);
    message += join(",", f.outcomes);
    return message;
}

void readReceivedMessage(std::string &recMsg,
                         const std::function<void(const std::string &actionID)> &onActionComplete,
                         const std::function<void(const std::string &actionID,
                                                  const std::string &outcome)> &onReceivedOutcome) {
    if (!recMsg.empty()) {
        std::smatch sm;
        while (std::regex_match(recMsg, sm, recMsgRegEx)) {

            const std::string actionUniqueID = sm[2];
            const std::string actionStatus = sm[3];
            const std::string actionFeedback = sm[5];

            if (actionStatus != ActionStatusComplete) {
                logError(fmt::format("Unexpected action status: {}.", actionStatus));
            }
            if (!actionFeedback.empty()) {
                onReceivedOutcome(actionUniqueID, actionFeedback);
            }
            onActionComplete(actionUniqueID);

            recMsg = recMsg.substr(sm[1].length());
        }
    }
}
