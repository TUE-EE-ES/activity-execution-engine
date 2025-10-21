#ifndef AC_ACTION_HPP
#define AC_ACTION_HPP

#include "feedback.hpp"
#include "operation_mode.hpp"
#include "utils/time.hpp"

#include <functional>
#include <map>
#include <string>
#include <string_view>


constexpr const std::string_view ActualStartTimeKey = "Actual Start Time";
constexpr const std::string_view ActualCompletionTimeKey = "Actual Completion Time";
constexpr const std::string_view ActualDurationKey = "Actual Duration";

namespace AC {

enum class ActionStatus {
    /// @brief The action is waiting for dependencies or time to be executed
    Future,
    /// @brief The action is executing
    Current,
    /// @brief The action has been executed
    Complete
};

inline std::string asString(ActionStatus status) {
    switch (status) {
        case ActionStatus::Future:   return "Future";
        case ActionStatus::Current:  return "Current";
        case ActionStatus::Complete: return "Complete";
        default:                     return "Unknown";
    }
}

// Transparent comparator for std::map to allow heterogeneous lookups with std::string and std::string_view
struct TransparentLess {
    using is_transparent = void;

    bool operator()(const std::string& lhs, const std::string& rhs) const {
        return lhs < rhs;
    }

    bool operator()(const std::string_view& lhs, const std::string& rhs) const {
        return lhs < rhs;
    }

    bool operator()(const std::string& lhs, const std::string_view& rhs) const {
        return lhs < rhs;
    }

    bool operator()(const std::string_view& lhs, const std::string_view& rhs) const {
        return lhs < rhs;
    }
};


class MetaData: public std::map<std::string, std::string, TransparentLess> {
    public:
    // support at() with string_view key for constants
    [[nodiscard]] std::string at(const std::string_view key) const {
        auto it = this->find(key);
        if (it == this->end()) {
            throw std::out_of_range("Key '" + std::string(key) + "' not found in MetaData.");
        }
        return it->second;
    }

    // Custom operator[]
    std::string& operator[](const std::string_view key) {
        auto it = this->find(key);
        if (it == this->end()) {
            return std::map<std::string, std::string, TransparentLess>::operator[](std::string(key));
        }
        return it->second;
    }
};

class Action;
using ActionFunction = std::function<std::string(Action const *)>;

using ActionID = std::string;

class Action {
public:
    virtual ~Action()= default;
    ActionStatus status = ActionStatus::Future;
    ActionID ID;
    std::string desc;
    bool isReleased = false;
    MetaData metaData;

    ACTime_t minTimeDuration{0};
    ACTime_t maxTimeDuration{0};
    ACTime_t modelStartTime{0};
    ACTime_t startTime{0};
    ACTime_t completionTime{0};
    OperationMode operationMode = OperationMode::Value::ASAP;
    ActionFunction function;

    [[nodiscard]] virtual bool hasFeedback() const { return false; }
    virtual void setFeedbackOutcome(const std::string & /*outcome*/) { throw std::runtime_error("Cannot set outcome of an action without feedback.");
    };
};

class ActionWithFeedbackOutcome: public Action {
public:
    Feedback* feedback = nullptr;
    std::string feedbackOutcome;
    [[nodiscard]] bool hasFeedback() const override { return true; }
    void setFeedbackOutcome(const std::string &outcome) override{
        this->feedbackOutcome = outcome;
    };
};

} // namespace AC

#endif // AC_ACTION_HPP