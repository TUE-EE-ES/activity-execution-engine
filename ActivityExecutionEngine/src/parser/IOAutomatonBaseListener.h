
// Generated from ./IOAutomaton.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "IOAutomatonListener.h"


/**
 * This class provides an empty implementation of IOAutomatonListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  IOAutomatonBaseListener : public IOAutomatonListener {
public:

  virtual void enterIoAutomaton(IOAutomatonParser::IoAutomatonContext * /*ctx*/) override { }
  virtual void exitIoAutomaton(IOAutomatonParser::IoAutomatonContext * /*ctx*/) override { }

  virtual void enterTransition(IOAutomatonParser::TransitionContext * /*ctx*/) override { }
  virtual void exitTransition(IOAutomatonParser::TransitionContext * /*ctx*/) override { }

  virtual void enterState(IOAutomatonParser::StateContext * /*ctx*/) override { }
  virtual void exitState(IOAutomatonParser::StateContext * /*ctx*/) override { }

  virtual void enterOutcomeR(IOAutomatonParser::OutcomeRContext * /*ctx*/) override { }
  virtual void exitOutcomeR(IOAutomatonParser::OutcomeRContext * /*ctx*/) override { }

  virtual void enterActivityR(IOAutomatonParser::ActivityRContext * /*ctx*/) override { }
  virtual void exitActivityR(IOAutomatonParser::ActivityRContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

