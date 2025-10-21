#ifndef PROTOCOL_H
#define PROTOCOL_H

#include "action.h"
#include "clocks.h"
#include "dependency.h"

#include <functional>
#include <memory>
#include <string>
#include <string_view>

// TODO(mgeilen): document message protocol format here

// Responses from the action controller take the following format:
// {<actionID>@<status>[#<feedback>]}
// <actionID> is a number representing the action ID
// <status> is the action status, currently only COMP (completed) is used
// <feedback> is feedback returned for an action with feedback and the part #<feedback> is optional.
// E.g.,
// Turn@COMP
// A@COMP#Success

constexpr std::string_view MessageDelimiter = ";";
// constexpr std::string_view MessageEndOfDAG = "{DAG_COMPLETE}";

std::string startTimeMessage(TSystemTime startTime);

std::string makeMessageAction(const std::shared_ptr<ActivityNode> &ac);

std::string makeMessageActionRelease(const std::shared_ptr<ActivityNode> &ac);

std::string makeMessageActionMetaData(const std::shared_ptr<ActivityNode> &ac);

std::string makeMessageDependency(const Dependency &d);

std::string makeFeedbackOutcomesMessage(const FeedbackType &f);

void readReceivedMessage(
        std::string &recMsg,
        const std::function<void(const std::string &actionID)>
                &onActionComplete,
        const std::function<void(const std::string &actionID, const std::string &outcome)>
                &onReceivedOutcome);

#endif // PROTOCOL_H