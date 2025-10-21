#ifndef ACTIVITYMODEL_ACTIONTYPE_H
#define ACTIVITYMODEL_ACTIONTYPE_H

#include "action.h"
#include <map>
#include <memory>
#include <string>
#include <utility>

namespace LSAT {

class ActionType {
public:
    explicit ActionType(std::string n) : name(std::move(n)) {}
    std::string name;
    bool hasFeedback{};
    std::shared_ptr<FeedbackType> feedbackType;

    TDuration minimumDuration = -1;
    TDuration maximumDuration = -1;
};

class ActionTypeMap : public std::map<std::string, std::shared_ptr<ActionType>> {};

} // namespace LSAT

#endif // ACTIVITYMODEL_ACTIONTYPE_H