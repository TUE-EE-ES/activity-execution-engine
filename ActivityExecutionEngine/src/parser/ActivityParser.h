
// Generated from ./Activity.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"




class  ActivityParser : public antlr4::Parser {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, T__4 = 5, T__5 = 6, T__6 = 7, 
    T__7 = 8, T__8 = 9, T__9 = 10, T__10 = 11, T__11 = 12, T__12 = 13, T__13 = 14, 
    T__14 = 15, T__15 = 16, T__16 = 17, T__17 = 18, T__18 = 19, T__19 = 20, 
    T__20 = 21, T__21 = 22, T__22 = 23, T__23 = 24, T__24 = 25, T__25 = 26, 
    T__26 = 27, T__27 = 28, T__28 = 29, T__29 = 30, WS = 31, COMMENT = 32, 
    LINE_COMMENT = 33, STRING = 34, INT = 35, ID = 36
  };

  enum {
    RuleIid = 0, RuleActivitySet = 1, RuleImportstatement = 2, RuleActivity = 3, 
    RuleActivityDef = 4, RuleActivitySequence = 5, RuleResourceQualifiedName = 6, 
    RuleLocationPrerequisite = 7, RuleNodeR = 8, RuleAwait = 9, RuleClaim = 10, 
    RuleRelease = 11, RuleMove = 12, RuleRequireEvent = 13, RuleRaiseEvent = 14, 
    RuleScheduling = 15, RuleSimpleAction = 16, RuleTracePoint = 17, RuleEdgesR = 18, 
    RuleEdge = 19, RuleSourceReference = 20, RuleDependencyTarget = 21, 
    RuleTargetReference = 22, RuleNodeQualifiedName = 23
  };

  explicit ActivityParser(antlr4::TokenStream *input);

  ActivityParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~ActivityParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class IidContext;
  class ActivitySetContext;
  class ImportstatementContext;
  class ActivityContext;
  class ActivityDefContext;
  class ActivitySequenceContext;
  class ResourceQualifiedNameContext;
  class LocationPrerequisiteContext;
  class NodeRContext;
  class AwaitContext;
  class ClaimContext;
  class ReleaseContext;
  class MoveContext;
  class RequireEventContext;
  class RaiseEventContext;
  class SchedulingContext;
  class SimpleActionContext;
  class TracePointContext;
  class EdgesRContext;
  class EdgeContext;
  class SourceReferenceContext;
  class DependencyTargetContext;
  class TargetReferenceContext;
  class NodeQualifiedNameContext; 

  class  IidContext : public antlr4::ParserRuleContext {
  public:
    IidContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INT();
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  IidContext* iid();

  class  ActivitySetContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::ImportstatementContext *importstatementContext = nullptr;
    std::vector<ImportstatementContext *> imports;
    ActivityParser::ActivityContext *activityContext = nullptr;
    std::vector<ActivityContext *> activities;
    ActivitySetContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ImportstatementContext *> importstatement();
    ImportstatementContext* importstatement(size_t i);
    std::vector<ActivityContext *> activity();
    ActivityContext* activity(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActivitySetContext* activitySet();

  class  ImportstatementContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *importURI = nullptr;
    ImportstatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ImportstatementContext* importstatement();

  class  ActivityContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::ActivityDefContext *definition = nullptr;
    ActivityParser::ActivitySequenceContext *sequence = nullptr;
    ActivityContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();
    ActivityDefContext *activityDef();
    ActivitySequenceContext *activitySequence();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActivityContext* activity();

  class  ActivityDefContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::LocationPrerequisiteContext *locationPrerequisiteContext = nullptr;
    std::vector<LocationPrerequisiteContext *> prerequisites;
    ActivityParser::NodeRContext *nodeRContext = nullptr;
    std::vector<NodeRContext *> nodes;
    ActivityParser::EdgesRContext *edgesRContext = nullptr;
    std::vector<EdgesRContext *> edges;
    ActivityDefContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<NodeRContext *> nodeR();
    NodeRContext* nodeR(size_t i);
    std::vector<EdgesRContext *> edgesR();
    EdgesRContext* edgesR(size_t i);
    std::vector<LocationPrerequisiteContext *> locationPrerequisite();
    LocationPrerequisiteContext* locationPrerequisite(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActivityDefContext* activityDef();

  class  ActivitySequenceContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *iidContext = nullptr;
    std::vector<IidContext *> activities;
    ActivitySequenceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<IidContext *> iid();
    IidContext* iid(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActivitySequenceContext* activitySequence();

  class  ResourceQualifiedNameContext : public antlr4::ParserRuleContext {
  public:
    ResourceQualifiedNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<IidContext *> iid();
    IidContext* iid(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceQualifiedNameContext* resourceQualifiedName();

  class  LocationPrerequisiteContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    ActivityParser::IidContext *peripheral = nullptr;
    ActivityParser::IidContext *position = nullptr;
    LocationPrerequisiteContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ResourceQualifiedNameContext *resourceQualifiedName();
    std::vector<IidContext *> iid();
    IidContext* iid(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  LocationPrerequisiteContext* locationPrerequisite();

  class  NodeRContext : public antlr4::ParserRuleContext {
  public:
    NodeRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ClaimContext *claim();
    ReleaseContext *release();
    AwaitContext *await();
    SimpleActionContext *simpleAction();
    MoveContext *move();
    RequireEventContext *requireEvent();
    RaiseEventContext *raiseEvent();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  NodeRContext* nodeR();

  class  AwaitContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    AwaitContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AwaitContext* await();

  class  ClaimContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::TracePointContext *entry = nullptr;
    ActivityParser::TracePointContext *outerEntry = nullptr;
    antlr4::Token *passive = nullptr;
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    ActivityParser::TracePointContext *exit = nullptr;
    ActivityParser::TracePointContext *outerExit = nullptr;
    ClaimContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();
    ResourceQualifiedNameContext *resourceQualifiedName();
    std::vector<TracePointContext *> tracePoint();
    TracePointContext* tracePoint(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ClaimContext* claim();

  class  ReleaseContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::TracePointContext *entry = nullptr;
    ActivityParser::TracePointContext *outerEntry = nullptr;
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    ActivityParser::TracePointContext *exit = nullptr;
    ActivityParser::TracePointContext *outerExit = nullptr;
    ReleaseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();
    ResourceQualifiedNameContext *resourceQualifiedName();
    std::vector<TracePointContext *> tracePoint();
    TracePointContext* tracePoint(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ReleaseContext* release();

  class  MoveContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::TracePointContext *entry = nullptr;
    ActivityParser::TracePointContext *outerEntry = nullptr;
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    ActivityParser::IidContext *peripheral = nullptr;
    antlr4::Token *passing = nullptr;
    ActivityParser::IidContext *targetPosition = nullptr;
    antlr4::Token *continuing = nullptr;
    ActivityParser::IidContext *distance = nullptr;
    ActivityParser::IidContext *profile = nullptr;
    ActivityParser::SchedulingContext *schedulingType = nullptr;
    ActivityParser::TracePointContext *exit = nullptr;
    ActivityParser::TracePointContext *outerExit = nullptr;
    MoveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<IidContext *> iid();
    IidContext* iid(size_t i);
    ResourceQualifiedNameContext *resourceQualifiedName();
    SchedulingContext *scheduling();
    std::vector<TracePointContext *> tracePoint();
    TracePointContext* tracePoint(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MoveContext* move();

  class  RequireEventContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    RequireEventContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();
    ResourceQualifiedNameContext *resourceQualifiedName();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  RequireEventContext* requireEvent();

  class  RaiseEventContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    RaiseEventContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();
    ResourceQualifiedNameContext *resourceQualifiedName();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  RaiseEventContext* raiseEvent();

  class  SchedulingContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *ASAP = nullptr;
    antlr4::Token *ALAP = nullptr;
    SchedulingContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  SchedulingContext* scheduling();

  class  SimpleActionContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *name = nullptr;
    ActivityParser::TracePointContext *entry = nullptr;
    ActivityParser::TracePointContext *outerEntry = nullptr;
    ActivityParser::ResourceQualifiedNameContext *resource = nullptr;
    ActivityParser::IidContext *peripheral = nullptr;
    ActivityParser::IidContext *type = nullptr;
    ActivityParser::SchedulingContext *schedulingType = nullptr;
    ActivityParser::TracePointContext *exit = nullptr;
    ActivityParser::TracePointContext *outerExit = nullptr;
    SimpleActionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<IidContext *> iid();
    IidContext* iid(size_t i);
    ResourceQualifiedNameContext *resourceQualifiedName();
    SchedulingContext *scheduling();
    std::vector<TracePointContext *> tracePoint();
    TracePointContext* tracePoint(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  SimpleActionContext* simpleAction();

  class  TracePointContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *regex = nullptr;
    antlr4::Token *stringValue = nullptr;
    antlr4::Token *idValue = nullptr;
    TracePointContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING();
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TracePointContext* tracePoint();

  class  EdgesRContext : public antlr4::ParserRuleContext {
  public:
    EdgesRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    EdgeContext *edge();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  EdgesRContext* edgesR();

  class  EdgeContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::SourceReferenceContext *source = nullptr;
    ActivityParser::DependencyTargetContext *target = nullptr;
    EdgeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SourceReferenceContext *sourceReference();
    DependencyTargetContext *dependencyTarget();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  EdgeContext* edge();

  class  SourceReferenceContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *node = nullptr;
    ActivityParser::IidContext *syncNode = nullptr;
    SourceReferenceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  SourceReferenceContext* sourceReference();

  class  DependencyTargetContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::TargetReferenceContext *target = nullptr;
    ActivityParser::EdgeContext *nextEdge = nullptr;
    DependencyTargetContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    TargetReferenceContext *targetReference();
    EdgeContext *edge();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  DependencyTargetContext* dependencyTarget();

  class  TargetReferenceContext : public antlr4::ParserRuleContext {
  public:
    ActivityParser::IidContext *node = nullptr;
    ActivityParser::IidContext *syncNode = nullptr;
    TargetReferenceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TargetReferenceContext* targetReference();

  class  NodeQualifiedNameContext : public antlr4::ParserRuleContext {
  public:
    NodeQualifiedNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  NodeQualifiedNameContext* nodeQualifiedName();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

