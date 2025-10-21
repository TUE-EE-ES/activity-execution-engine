
// Generated from ./IOAutomaton.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"




class  IOAutomatonParser : public antlr4::Parser {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, T__4 = 5, T__5 = 6, T__6 = 7, 
    T__7 = 8, T__8 = 9, T__9 = 10, WS = 11, COMMENT = 12, LINE_COMMENT = 13, 
    ID = 14, STRING = 15
  };

  enum {
    RuleIoAutomaton = 0, RuleTransition = 1, RuleState = 2, RuleOutcomeR = 3, 
    RuleActivityR = 4
  };

  explicit IOAutomatonParser(antlr4::TokenStream *input);

  IOAutomatonParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~IOAutomatonParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class IoAutomatonContext;
  class TransitionContext;
  class StateContext;
  class OutcomeRContext;
  class ActivityRContext; 

  class  IoAutomatonContext : public antlr4::ParserRuleContext {
  public:
    IOAutomatonParser::TransitionContext *transitionContext = nullptr;
    std::vector<TransitionContext *> transitions;
    IoAutomatonContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<TransitionContext *> transition();
    TransitionContext* transition(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  IoAutomatonContext* ioAutomaton();

  class  TransitionContext : public antlr4::ParserRuleContext {
  public:
    IOAutomatonParser::StateContext *source = nullptr;
    IOAutomatonParser::OutcomeRContext *outcome = nullptr;
    IOAutomatonParser::ActivityRContext *activity = nullptr;
    IOAutomatonParser::StateContext *target = nullptr;
    TransitionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<StateContext *> state();
    StateContext* state(size_t i);
    OutcomeRContext *outcomeR();
    ActivityRContext *activityR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TransitionContext* transition();

  class  StateContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *label = nullptr;
    antlr4::Token *initial = nullptr;
    antlr4::Token *final = nullptr;
    StateContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  StateContext* state();

  class  OutcomeRContext : public antlr4::ParserRuleContext {
  public:
    OutcomeRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  OutcomeRContext* outcomeR();

  class  ActivityRContext : public antlr4::ParserRuleContext {
  public:
    ActivityRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActivityRContext* activityR();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

