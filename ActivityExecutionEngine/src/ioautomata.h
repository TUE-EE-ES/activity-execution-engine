#ifndef IOAUTOMATA_H
#define IOAUTOMATA_H

#include "action.h"
#include "maxplus/graph/smpls.h"
#include <maxplus/base/fsm/iofsm.h>
#include <memory>

namespace IOAutomata {

constexpr std::string_view FeedbackDelimiter = ":";

using IOAState = IOAStateRef;

using TInputLabel = std::string;
using TOutputLabel = std::string;
using TEdgeLabel = std::pair<TInputLabel,TOutputLabel>;

// abstract interface to the IO automaton implemented in SMPLS

class IOAutomaton {
public:
    IOAutomaton();
    IOAState getInitialState();
    IOAState addState();
    void addEdge(const IOAState &src, const TInputLabel &i, const TOutputLabel &o, const IOAState &dst);
    void addInitialState(IOAState s);
    void addFinalState(IOAState s);
    std::set<IOAState> getFinalStates();
    bool isFinalState(IOAState s);
    bool isDeterministicState(IOAState s);
    static std::tuple<TOutputLabel,IOAState> nextState(IOAState s, const TInputLabel &i);
    static std::tuple<TOutputLabel,IOAState> nextStateDeterministic(IOAState s);
    std::list<TFeedbackTypeName> getFeedbackTypeNames();
    std::list<TEdgeLabel> getEdgeLabels();
    size_t getNumberOfStates();
    size_t getNumberOfEdges();
    bool isConsistent();
    void addFeedbackToOutput(const TOutputLabel &output, const TFeedbackTypeName &feedback);
    void addFeedbackOutcome(const TFeedbackTypeName &f, const TFeedbackOutcome &o);
    static TFeedbackTypeName feedbackTypeOfDecisionState(const IOAutomata::IOAState& ds);
    static TInputLabel inputLabelFromFeedbackTypeAndOutcome(const TFeedbackTypeName &f,
                                                     const TFeedbackOutcome &o);
    static TFeedbackTypeName feedbackTypeFromInputLabel(const TInputLabel &i);
    static TFeedbackTypeName InputLabelFromFeedbackTypeAndOutcome(const TFeedbackTypeName &ft,
                                                           const TFeedbackOutcome &o);

private:
    std::shared_ptr<MaxPlus::SMPLS::SMPLSwithEvents> smpls;
    size_t smplsStateCount = 0;
};

} // namespace IOAutomata

#endif // IOAUTOMATA_H