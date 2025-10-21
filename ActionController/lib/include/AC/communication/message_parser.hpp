#ifndef COMMUNICATION_MESSAGE_PARSER_HPP
#define COMMUNICATION_MESSAGE_PARSER_HPP

#include "AC/action.hpp"
#include "AC/dependency.hpp"
#include "AC/feedback.hpp"
#include "AC/operation_mode.hpp"
#include "AC/utils/atomic_dictionary.hpp"

#include <list>
#include <memory>
#include <optional>
#include <string>
#include <vector>

constexpr static const std::string_view kStrDelimiter = ";";
constexpr static const std::string_view kStrDelimiterAction = ",";
constexpr static const std::string_view kStrMetaDataDelimiterAction = "#";
// constexpr static const std::string_view kStrDelimiterDependency = "->";
// constexpr static const std::string_view kStrDagComplete = "{DAG_COMPLETE}";

namespace AC::CommunicationParser {
using ActionMap = AtomicDictionary<std::string, Action *>;

std::tuple<std::optional<AC::ACTimePointSystem_t>,
           std::list<std::unique_ptr<Action>>,
           std::list<std::unique_ptr<Feedback>>,
           std::list<Dependency>,
           std::list<ActionID>,
           std::string>
parseMessage(std::string_view message,
             OperationMode mode,
             ActionMap &actionMap, AC::TFeedbackMap &feedbackMap);

std::unique_ptr<Action> parseAction(std::string_view message, OperationMode mode, const TFeedbackMap& feedback);
std::unique_ptr<Feedback> parseFeedback(std::string_view message);
std::optional<Dependency> parseDependency(const std::string &from, const std::string &to, const ActionMap &actionMap);
std::tuple<std::vector<std::unique_ptr<Action>>, std::vector<std::unique_ptr<Feedback>>, std::vector<Dependency>, std::string>
parseMessage(std::string_view message, OperationMode mode);



} // namespace AC::CommunicationParser

#endif // COMMUNICATION_MESSAGE_PARSER_HPP