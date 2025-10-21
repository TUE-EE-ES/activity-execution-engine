
// Generated from ./IOAutomaton.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "IOAutomatonParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by IOAutomatonParser.
 */
class  IOAutomatonListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterIoAutomaton(IOAutomatonParser::IoAutomatonContext *ctx) = 0;
  virtual void exitIoAutomaton(IOAutomatonParser::IoAutomatonContext *ctx) = 0;

  virtual void enterTransition(IOAutomatonParser::TransitionContext *ctx) = 0;
  virtual void exitTransition(IOAutomatonParser::TransitionContext *ctx) = 0;

  virtual void enterState(IOAutomatonParser::StateContext *ctx) = 0;
  virtual void exitState(IOAutomatonParser::StateContext *ctx) = 0;

  virtual void enterOutcomeR(IOAutomatonParser::OutcomeRContext *ctx) = 0;
  virtual void exitOutcomeR(IOAutomatonParser::OutcomeRContext *ctx) = 0;

  virtual void enterActivityR(IOAutomatonParser::ActivityRContext *ctx) = 0;
  virtual void exitActivityR(IOAutomatonParser::ActivityRContext *ctx) = 0;


};

