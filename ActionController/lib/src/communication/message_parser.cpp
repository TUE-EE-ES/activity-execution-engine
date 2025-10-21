#include "action.hpp"
#include "communication/message_parser.hpp"
#include "dependency.hpp"
#include "feedback.hpp"
#include "fmt/format.h" // IWYU pragma: keep
#include "operation_mode.hpp"
#include "utils/info.hpp"
#include "utils/time.hpp"

#include "utils/strings.hpp"

#include <algorithm>
#include <charconv>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <ctime>
#include <fmt/ostream.h>
#include <iterator>
#include <memory>
#include <optional>
#include <regex>
#include <stdexcept>
#include <string>
#include <string_view>
#include <system_error>
#include <tuple>
#include <utility>
#include <vector>

using namespace AC::CommunicationParser;


namespace RegularExpressions {
    // ensure that regular expression do not get compiled on-the-fly, but once, globally
    // define regex for parsing
    // NOLINTBEGIN(cert-err58-cpp)
    const std::regex regexStartTimeRegEx(R"(Start\s*Time\s*=\s*(.+))");
    const std::regex reStartOfMetaData("#[^#]*");
    const std::regex reDependency(R"(\s*(\d+)\s*->\s*(\d+)\s*)");
    const std::regex reKeyValue("#(.*)=(.*)");
    const std::regex reFeedbackMessage(R"(FeedbackType\s+(\S+)\s+Outcomes\s+([^\s,]+(,[^\s,]+)*))");
    const std::regex reActionRelease(R"(Release\s+(\S+)\s*)");
    // NOLINTEND(cert-err58-cpp)
    } // namespace RegularExpressions

constexpr const std::size_t kTokens = 7;
constexpr const std::size_t kTokensFeedback = 8;
constexpr const std::size_t kTokensIndexID = 2;
constexpr const std::size_t kTokensIndexDescription = 3;
constexpr const std::size_t kTokensIndexFirstOfTimings = 4;
constexpr const std::size_t kTokensIndexLastOfTimings = 6;
constexpr const std::size_t kTokensIndexFeedbackType = 7;
constexpr const std::size_t kTokensIndexName = 1;
constexpr const std::size_t kTimingsIndexMinDuration = 0;
constexpr const std::size_t kTimingsIndexMaxDuration = 1;
constexpr const std::size_t kTimingsIndexModelStartTime = 2;


std::tuple<std::optional<AC::ACTimePointSystem_t>,
           std::list<std::unique_ptr<AC::Action>>,
           std::list<std::unique_ptr<AC::Feedback>>,
           std::list<AC::Dependency>,
           std::list<AC::ActionID>,
           std::string>
AC::CommunicationParser::parseMessage(const std::string_view message,
                                      const AC::OperationMode mode,
                                      ActionMap &actionMap,
                                      AC::TFeedbackMap &feedbackMap) {
    std::list<std::unique_ptr<AC::Action>> actions;
    std::list<std::unique_ptr<AC::Feedback>> feedback;
    std::list<AC::Dependency> dependencies;
    std::list<ActionID> releasedActions;

    std::string_view parsableMessage = message;
    std::string remainingMessage;

    std::optional<AC::ACTimePointSystem_t> startTime = std::nullopt;

    logDebug([&parsableMessage](){return fmt::format("Parsing message:\n{}", parsableMessage);});

    // Parse the message
    std::size_t posStart = 0;
    std::size_t posEnd = parsableMessage.find(kStrDelimiter);
    while (posEnd != std::string::npos) {
        std::string token(parsableMessage.substr(posStart, posEnd - posStart));
        posStart = posEnd + 1;
        posEnd = parsableMessage.find(kStrDelimiter, posStart);

        if (token.empty()) {
            continue;
        }

        // Parse the token
        logDebug([&token](){return fmt::format("Processing token: {}", token);});

        // Check if it is a start time indicator
        std::smatch m;
        if (std::regex_match(token, m, RegularExpressions::regexStartTimeRegEx)) {
            const std::uint64_t startTimeMicros = std::stoull(m[1]);
            startTime = AC::ACTimePointSystem_t((AC::ACTime_t(std::chrono::microseconds(startTimeMicros))));
        } else if (std::regex_match(token, m, RegularExpressions::reDependency)) {
            // it's a dependency
            auto dependency = parseDependency(m[1], m[2], actionMap);
            if (!dependency) {
                continue;
            }
            dependencies.push_back(*dependency);
        } else if (std::regex_match(token, RegularExpressions::reFeedbackMessage)) {
            // it is a feedback message
            auto fb = parseFeedback(token);
            feedbackMap.insert(std::make_pair(fb->name, fb.get()));
            feedback.emplace_back(std::move(fb));
        } else if (std::regex_match(token, m, RegularExpressions::reActionRelease)) {
            // it is an action release
            releasedActions.push_back(m[1]);
        } else {
            // it is an action
            auto action = parseAction(token, mode, feedbackMap);
            if (!action) {
                continue;
            }
            actionMap.insert({action->ID, action.get()});
            actions.emplace_back(std::move(action));
        }
    }

    return {startTime,
            std::move(actions),
            std::move(feedback),
            std::move(dependencies),
            std::move(releasedActions),
            std::string(parsableMessage.substr(posStart)) + remainingMessage};
}

std::unique_ptr<AC::Action> AC::CommunicationParser::parseAction(std::string_view message, AC::OperationMode mode, const TFeedbackMap& feedback) {
    // Parse the action.
    // The message is expected to be in the format "NodeType,Name,ID,MinTime,MaxTime,StartTime[#metadata]"
    // metadata is in the format key1=value1#key2=value2

    logDebug([&message](){return fmt::format("Parsing action: {}", message);});

    std::unique_ptr<Action> action = nullptr;
    bool isActionWithFeedback = false;
    if (!message.starts_with("ActionWithFeedback")) {
        action = std::make_unique<AC::Action>();
    } else {
        action = std::make_unique<AC::ActionWithFeedbackOutcome>();
        isActionWithFeedback = true;
    }
    action->operationMode = mode;

    // check for metadata
    const size_t mdPos = message.find(kStrMetaDataDelimiterAction);

    if (mdPos != std::string::npos) {
        // message has metadata, separate
        std::string strMessage = std::string(message.substr(mdPos, message.size()));
        std::vector<std::string> keyValPairs;

        // find metadata key-val pairs in str
        const std::sregex_token_iterator begin(strMessage.begin(), strMessage.end(), RegularExpressions::reStartOfMetaData);
        const std::sregex_token_iterator end;

        // copy them into keyValPairs;
        std::copy(begin, end, std::back_inserter(keyValPairs));

        // for each key-val pair determine key and value
        for (const auto &kvp : keyValPairs) {

            std::cmatch cmKV;
            if (!std::regex_match(kvp.c_str(), cmKV, RegularExpressions::reKeyValue)) {
                throw std::runtime_error("Invalid key-value pair in metadata: "
                                         + kvp);
            }
            // insert kay and value into the metadata
            action->metaData.insert(std::pair<std::string, std::string>(cmKV[1], cmKV[2]));
        }
        // remove metadata from message
        message = message.substr(0, mdPos);
    }

    std::vector<std::string_view> tokens;
    std::size_t posStart = 0;
    std::size_t posEnd = message.find(kStrDelimiterAction);

    // break the string into tokens separated by ','
    while (posEnd != std::string::npos) {
        tokens.push_back(message.substr(posStart, posEnd - posStart));
        posStart = posEnd + 1;
        posEnd = message.find(kStrDelimiterAction, posStart);
    }
    tokens.push_back(message.substr(posStart));

    if (isActionWithFeedback) {
        auto& actionWithFeedback = dynamic_cast<AC::ActionWithFeedbackOutcome&>(*action);
        auto feedbackType =
                AC::trim(tokens[kTokensIndexFeedbackType]);
        if (!feedback.contains(feedbackType)) {
            throw std::runtime_error(fmt::format("Feedback type {} was not found.", feedbackType));
        }
        actionWithFeedback.feedback = &(*feedback.at(feedbackType));
    }

    action->ID = AC::trim(tokens[kTokensIndexID]);
    action->desc = AC::trim(tokens[kTokensIndexDescription]);

    std::vector<std::time_t> timings;
    size_t lastOfTimings = kTokensIndexLastOfTimings;
    for (std::size_t i = kTokensIndexFirstOfTimings; i <= lastOfTimings; ++i) {
        std::time_t t{};
        auto result = std::from_chars(tokens[i].data(), tokens[i].data() + tokens[i].size(), t);

        if (result.ec != std::errc()) {
            logError(fmt::format("Invalid action timings: {}", message));
            return nullptr;
        }

        timings.push_back(t);
    }

    action->minTimeDuration = ACTime_t(timings[kTimingsIndexMinDuration]);
    action->maxTimeDuration = ACTime_t(timings[kTimingsIndexMaxDuration]);
    action->modelStartTime = ACTime_t(timings[kTimingsIndexModelStartTime]);

    return action;
}


std::unique_ptr<AC::Feedback> AC::CommunicationParser::parseFeedback(std::string_view message) {
    // Parse the feedback type.
    // Feedback types are announced in the following format
    // FeedbackType <feedback-type-name> Outcomes <outcome1,outcome2,..,outcome-n>

    const std::string messageStr(message);
    std::cmatch cmFeedback;
    if (! std::regex_match(messageStr.c_str(), cmFeedback, RegularExpressions::reFeedbackMessage)) {
        throw std::runtime_error("Illegal feedback type format.");
    }
    const std::string feedbackTypeName(cmFeedback[1]);
    TFeedbackOutcomeVector outcomes;
    std::string outcomesStr = cmFeedback[2];
    size_t p = outcomesStr.find(',');
    while (p != std::string::npos) {
        outcomes.push_back(outcomesStr.substr(0, p));
        outcomesStr = outcomesStr.substr(p+1, outcomesStr.size()-p-1);
        p = outcomesStr.find(',');
    }
    if (! outcomes.empty()) {
        outcomes.push_back(outcomesStr.substr(0, p));
    }
    auto feedback = std::make_unique<AC::Feedback>(feedbackTypeName, outcomes);

    return feedback;

}

std::optional<AC::Dependency> AC::CommunicationParser::parseDependency(const std::string &from, const std::string &to,
                                                                       const ActionMap &actionMap) {

    // Check if the actions exist
    auto itFrom = actionMap.find(from);
    auto itTo = actionMap.find(to);

    if (itFrom == actionMap.end() || itTo == actionMap.end()) {
        logWarning(fmt::format("Could not find dependencies: {}, {}", from, to));
        return std::nullopt;
    }

    return AC::Dependency{itFrom->second, itTo->second};
}
