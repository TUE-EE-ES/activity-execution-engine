#ifndef AC_FEEDBACK_HPP
#define AC_FEEDBACK_HPP

#include <list>
#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace AC {

using TFeedbackOutcome = std::string;
using TFeedbackOutcomeVector = std::vector<TFeedbackOutcome>;

class Feedback {
public:
    Feedback(std::string  name, TFeedbackOutcomeVector outcomes): name(std::move(name)), outcomes(std::move(outcomes)) {}
    std::string name;
    TFeedbackOutcomeVector outcomes;
};

using TFeedbackList = std::list<std::unique_ptr<AC::Feedback>>;
using TFeedbackMap = std::map<std::string,AC::Feedback*>;

} // namespace AC

#endif // AC_FEEDBACK_HPP