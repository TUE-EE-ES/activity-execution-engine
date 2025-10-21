#include "ioautomata.h"
#include "fmt/core.h"
#include "info.h"
#include "maxplus/base/fsm/iofsm.h"
#include "maxplus/base/string/cstring.h"
#include "maxplus/graph/smpls.h"
#include "utils.h"
#include <cstddef>
#include <memory>
#include <tuple>
#include <utility>

using namespace ActivityExecutionEngine;

namespace IOAutomata {

IOAutomaton::IOAutomaton() { this->smpls = std::make_shared<MaxPlus::SMPLS::SMPLSwithEvents>(); }

std::list<TFeedbackTypeName> IOAutomaton::getFeedbackTypeNames() {
    auto feedbackOutcomes = this->smpls->gamma;

    std::list<TFeedbackTypeName> feedback;
    for (const auto &eo : feedbackOutcomes) {
        feedback.push_back(eo.first);
    }

    std::map<std::string, std::list<std::string>> outcomes;

    for (const auto &e : feedback) {
        outcomes.insert(std::make_pair(e, std::list<std::string>()));
        for (const auto &eo : feedbackOutcomes) {
            if (eo.first == e) {
                outcomes.at(e).push_back(eo.second);
            }
        }
    }

    return feedback;
}

IOAState IOAutomaton::getInitialState() { return this->smpls->ioa->getInitialState(); }

void IOAutomaton::addFeedbackToOutput(const TOutputLabel &output,
                                      const TFeedbackTypeName &feedback) {
    this->smpls->sigma.emplace_back(MaxPlus::MPString(output), MaxPlus::MPString(feedback));
}

void IOAutomaton::addFeedbackOutcome(const TFeedbackTypeName &f, const TFeedbackOutcome &o) {
    this->smpls->gamma.emplace_back(MaxPlus::MPString(f), MaxPlus::MPString(o));
}

IOAState IOAutomaton::addState() { return this->smpls->ioa->addState(this->smplsStateCount++); }

void IOAutomaton::addInitialState(IOAState s) { this->smpls->ioa->addInitialState(*s); }

void IOAutomaton::addFinalState(IOAState s) { this->smpls->ioa->addFinalState(*s); }

void IOAutomaton::addEdge(const IOAState &src,
                          const TInputLabel &i,
                          const TOutputLabel &o,
                          const IOAState &dst) {
    this->smpls->ioa->addEdge(
            *src, std::make_pair(MaxPlus::MPString(i), MaxPlus::MPString(o)), *dst);
}

std::list<TEdgeLabel> IOAutomaton::getEdgeLabels() {
    std::list<TEdgeLabel> result;
    for (const auto &ei : this->smpls->ioa->getEdges()) {
        auto el = std::dynamic_pointer_cast<IOAEdge>(ei.second);
        const auto l = el->getLabel();
        result.emplace_back(l.first, l.second);
    }
    return result;
}

size_t IOAutomaton::getNumberOfStates() { return this->smpls->ioa->getStates().size(); }

size_t IOAutomaton::getNumberOfEdges() { return this->smpls->ioa->getEdges().size(); }

bool IOAutomaton::isConsistent() { return this->smpls->isConsistent(); }

std::set<IOAState> IOAutomaton::getFinalStates() {
    std::set<IOAState> result;
    for (const auto *s : this->smpls->ioa->getFinalStates()) {
        const auto *ss = dynamic_cast<IOAState>(s);
        result.insert(ss);
    }
    return result;
}

TFeedbackTypeName IOAutomaton::feedbackTypeFromInputLabel(const TInputLabel &i) {
    // assume that the label format is <feedback-type>:<outcome>
    auto s = split(i, std::string(FeedbackDelimiter));
    if (s->empty()) {
        logError("Cannot get feedback type from input label");
    }
    return *(s->begin());
}

TFeedbackTypeName IOAutomaton::InputLabelFromFeedbackTypeAndOutcome(const TFeedbackTypeName &ft,
                                                                    const TFeedbackOutcome &o) {
    return fmt::format("{}{}{}", ft, FeedbackDelimiter, o);
}

TInputLabel IOAutomaton::inputLabelFromFeedbackTypeAndOutcome(const TFeedbackTypeName &f,
                                                              const TFeedbackOutcome &o) {
    // assume that the label format is <feedback-type>:<outcome>
    return fmt::format("{}{}{}", f, FeedbackDelimiter, o);
}

TFeedbackTypeName IOAutomaton::feedbackTypeOfDecisionState(const IOAutomata::IOAState &ds) {
    // assume ds is a decision state, return the feedback type it decides on
    // take an arbitrary outgoing transition
    auto edges = ds->getOutgoingEdges();
    if (edges.empty()) {
        logError("A decision state must have outgoing edges");
    }
    const auto *e = dynamic_cast<const IOAEdge *>(*edges.begin());
    auto l = e->getLabel().first;
    return IOAutomaton::feedbackTypeFromInputLabel(l);
}

bool IOAutomaton::isFinalState(IOAState s) {
    return this->smpls->ioa->getFinalStates().find(s) != this->smpls->ioa->getFinalStates().end();
}

bool IOAutomaton::isDeterministicState(IOAState s) {
    // check if it is a final state or it has one outgoing edge
    if (this->isFinalState(s)) {
        return true;
    }
    if (s->getOutgoingEdges().empty()) {
        return true;
    }
    if (s->getOutgoingEdges().size() > 1) {
        return false;
    }
    const auto *e = dynamic_cast<const IOAEdge *>(*(s->getOutgoingEdges().begin()));
    // check that the label has no input label
    return e->getLabel().first.empty();
}

std::tuple<TOutputLabel, IOAutomata::IOAState> IOAutomaton::nextState(IOAutomata::IOAState s,
                                                                      const TInputLabel &i) {
    for (const auto *ei : s->getOutgoingEdges()) {
        const auto *e = dynamic_cast<const IOAEdge *>(ei);
        auto l = e->getLabel();
        if (l.first == i) {
            TOutputLabel o = l.second;
            const auto *dest = dynamic_cast<const IOAState>(e->getDestination());
            return {o, dest};
        }
    }
    logError(fmt::format("No edge found with input label {}.", i));
    throw std::runtime_error("Unreachable code");
}

std::tuple<TOutputLabel, IOAState> IOAutomaton::nextStateDeterministic(IOAState s) {
    const auto *e = dynamic_cast<const IOAEdge *>(*(s->getOutgoingEdges().begin()));
    auto l = e->getLabel();
    TOutputLabel o = l.second;
    const auto *dest = dynamic_cast<const IOAState>(e->getDestination());
    return {o, dest};
}

} // namespace IOAutomata