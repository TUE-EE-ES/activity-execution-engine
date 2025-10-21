
// Generated from ./Machine.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"




class  MachineParser : public antlr4::Parser {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, T__4 = 5, T__5 = 6, T__6 = 7, 
    T__7 = 8, T__8 = 9, T__9 = 10, T__10 = 11, T__11 = 12, T__12 = 13, T__13 = 14, 
    T__14 = 15, T__15 = 16, T__16 = 17, T__17 = 18, T__18 = 19, T__19 = 20, 
    T__20 = 21, T__21 = 22, T__22 = 23, T__23 = 24, T__24 = 25, T__25 = 26, 
    T__26 = 27, T__27 = 28, T__28 = 29, T__29 = 30, T__30 = 31, T__31 = 32, 
    T__32 = 33, T__33 = 34, WS = 35, COMMENT = 36, LINE_COMMENT = 37, ID = 38, 
    STRING = 39, INT = 40, EString = 41
  };

  enum {
    RuleIid = 0, RuleMachine = 1, RuleImportStatement = 2, RulePathAnnotation = 3, 
    RulePeripheralType = 4, RuleActionType = 5, RuleSetPoint = 6, RuleAxis = 7, 
    RuleResourceItem = 8, RuleResource = 9, RuleFeedbackR = 10, RuleResourceTypeR = 11, 
    RulePeripheral = 12, RuleDistance = 13, RuleAxispositionsMapEntry = 14, 
    RulePositionR = 15, RuleSymbolicposition = 16, RuleAxispositionMapEntry = 17, 
    RuleProfile = 18, RulePath = 19, RuleUnidirectionalpath = 20, RuleBidirectionalpath = 21, 
    RuleFullMeshpath = 22, RulePathTargetReference = 23
  };

  explicit MachineParser(antlr4::TokenStream *input);

  MachineParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~MachineParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class IidContext;
  class MachineContext;
  class ImportStatementContext;
  class PathAnnotationContext;
  class PeripheralTypeContext;
  class ActionTypeContext;
  class SetPointContext;
  class AxisContext;
  class ResourceItemContext;
  class ResourceContext;
  class FeedbackRContext;
  class ResourceTypeRContext;
  class PeripheralContext;
  class DistanceContext;
  class AxispositionsMapEntryContext;
  class PositionRContext;
  class SymbolicpositionContext;
  class AxispositionMapEntryContext;
  class ProfileContext;
  class PathContext;
  class UnidirectionalpathContext;
  class BidirectionalpathContext;
  class FullMeshpathContext;
  class PathTargetReferenceContext; 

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

  class  MachineContext : public antlr4::ParserRuleContext {
  public:
    MachineParser::ImportStatementContext *importStatementContext = nullptr;
    std::vector<ImportStatementContext *> imports;
    antlr4::Token *type = nullptr;
    MachineParser::PathAnnotationContext *pathAnnotationContext = nullptr;
    std::vector<PathAnnotationContext *> pathAnnotations;
    MachineParser::PeripheralTypeContext *peripheralTypeContext = nullptr;
    std::vector<PeripheralTypeContext *> peripheralTypes;
    MachineParser::ResourceContext *resourceContext = nullptr;
    std::vector<ResourceContext *> resources;
    MachineContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ImportStatementContext *> importStatement();
    ImportStatementContext* importStatement(size_t i);
    antlr4::tree::TerminalNode *ID();
    std::vector<PeripheralTypeContext *> peripheralType();
    PeripheralTypeContext* peripheralType(size_t i);
    std::vector<ResourceContext *> resource();
    ResourceContext* resource(size_t i);
    std::vector<PathAnnotationContext *> pathAnnotation();
    PathAnnotationContext* pathAnnotation(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MachineContext* machine();

  class  ImportStatementContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *importURI = nullptr;
    ImportStatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ImportStatementContext* importStatement();

  class  PathAnnotationContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    PathAnnotationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PathAnnotationContext* pathAnnotation();

  class  PeripheralTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    MachineParser::ActionTypeContext *actionTypeContext = nullptr;
    std::vector<ActionTypeContext *> actions;
    MachineParser::SetPointContext *setPointContext = nullptr;
    std::vector<SetPointContext *> setPoints;
    MachineParser::AxisContext *axisContext = nullptr;
    std::vector<AxisContext *> axes;
    antlr4::Token *conversion = nullptr;
    PeripheralTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    std::vector<ActionTypeContext *> actionType();
    ActionTypeContext* actionType(size_t i);
    std::vector<SetPointContext *> setPoint();
    SetPointContext* setPoint(size_t i);
    std::vector<AxisContext *> axis();
    AxisContext* axis(size_t i);
    antlr4::tree::TerminalNode *STRING();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PeripheralTypeContext* peripheralType();

  class  ActionTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    MachineParser::FeedbackRContext *feedback = nullptr;
    ActionTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    FeedbackRContext *feedbackR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActionTypeContext* actionType();

  class  SetPointContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    antlr4::Token *unit = nullptr;
    SetPointContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  SetPointContext* setPoint();

  class  AxisContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    antlr4::Token *unit = nullptr;
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> setPoints;
    AxisContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AxisContext* axis();

  class  ResourceItemContext : public antlr4::ParserRuleContext {
  public:
    MachineParser::IidContext *name = nullptr;
    ResourceItemContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IidContext *iid();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceItemContext* resourceItem();

  class  ResourceContext : public antlr4::ParserRuleContext {
  public:
    MachineParser::ResourceTypeRContext *resourceType = nullptr;
    antlr4::Token *name = nullptr;
    MachineParser::ResourceItemContext *resourceItemContext = nullptr;
    std::vector<ResourceItemContext *> items;
    MachineParser::PeripheralContext *peripheralContext = nullptr;
    std::vector<PeripheralContext *> peripherals;
    ResourceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    ResourceTypeRContext *resourceTypeR();
    std::vector<ResourceItemContext *> resourceItem();
    ResourceItemContext* resourceItem(size_t i);
    std::vector<PeripheralContext *> peripheral();
    PeripheralContext* peripheral(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceContext* resource();

  class  FeedbackRContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> outcomes;
    FeedbackRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  FeedbackRContext* feedbackR();

  class  ResourceTypeRContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *PASSIVE = nullptr;
    antlr4::Token *EVENT = nullptr;
    antlr4::Token *REGULAR = nullptr;
    ResourceTypeRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceTypeRContext* resourceTypeR();

  class  PeripheralContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    antlr4::Token *type = nullptr;
    MachineParser::AxispositionsMapEntryContext *axispositionsMapEntryContext = nullptr;
    std::vector<AxispositionsMapEntryContext *> axispositions;
    MachineParser::SymbolicpositionContext *symbolicpositionContext = nullptr;
    std::vector<SymbolicpositionContext *> positions;
    MachineParser::ProfileContext *profileContext = nullptr;
    std::vector<ProfileContext *> profiles;
    MachineParser::DistanceContext *distanceContext = nullptr;
    std::vector<DistanceContext *> distances;
    MachineParser::PathContext *pathContext = nullptr;
    std::vector<PathContext *> paths;
    PeripheralContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);
    std::vector<ProfileContext *> profile();
    ProfileContext* profile(size_t i);
    std::vector<AxispositionsMapEntryContext *> axispositionsMapEntry();
    AxispositionsMapEntryContext* axispositionsMapEntry(size_t i);
    std::vector<SymbolicpositionContext *> symbolicposition();
    SymbolicpositionContext* symbolicposition(size_t i);
    std::vector<DistanceContext *> distance();
    DistanceContext* distance(size_t i);
    std::vector<PathContext *> path();
    PathContext* path(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PeripheralContext* peripheral();

  class  DistanceContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> settling;
    DistanceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  DistanceContext* distance();

  class  AxispositionsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    MachineParser::PositionRContext *positionRContext = nullptr;
    std::vector<PositionRContext *> value;
    AxispositionsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    std::vector<PositionRContext *> positionR();
    PositionRContext* positionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AxispositionsMapEntryContext* axispositionsMapEntry();

  class  PositionRContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    PositionRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PositionRContext* positionR();

  class  SymbolicpositionContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    MachineParser::AxispositionMapEntryContext *axispositionMapEntryContext = nullptr;
    std::vector<AxispositionMapEntryContext *> axisposition;
    SymbolicpositionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    std::vector<AxispositionMapEntryContext *> axispositionMapEntry();
    AxispositionMapEntryContext* axispositionMapEntry(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  SymbolicpositionContext* symbolicposition();

  class  AxispositionMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    antlr4::Token *value = nullptr;
    AxispositionMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AxispositionMapEntryContext* axispositionMapEntry();

  class  ProfileContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    ProfileContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ProfileContext* profile();

  class  PathContext : public antlr4::ParserRuleContext {
  public:
    PathContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    UnidirectionalpathContext *unidirectionalpath();
    BidirectionalpathContext *bidirectionalpath();
    FullMeshpathContext *fullMeshpath();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PathContext* path();

  class  UnidirectionalpathContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *source = nullptr;
    MachineParser::PathTargetReferenceContext *target = nullptr;
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> profiles;
    std::vector<antlr4::Token *> annotations;
    UnidirectionalpathContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);
    PathTargetReferenceContext *pathTargetReference();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  UnidirectionalpathContext* unidirectionalpath();

  class  BidirectionalpathContext : public antlr4::ParserRuleContext {
  public:
    MachineParser::PathTargetReferenceContext *pathTargetReferenceContext = nullptr;
    std::vector<PathTargetReferenceContext *> endPoints;
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> profiles;
    std::vector<antlr4::Token *> annotations;
    BidirectionalpathContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<PathTargetReferenceContext *> pathTargetReference();
    PathTargetReferenceContext* pathTargetReference(size_t i);
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  BidirectionalpathContext* bidirectionalpath();

  class  FullMeshpathContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> profiles;
    std::vector<antlr4::Token *> annotations;
    MachineParser::PathTargetReferenceContext *pathTargetReferenceContext = nullptr;
    std::vector<PathTargetReferenceContext *> endPoints;
    FullMeshpathContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);
    std::vector<PathTargetReferenceContext *> pathTargetReference();
    PathTargetReferenceContext* pathTargetReference(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  FullMeshpathContext* fullMeshpath();

  class  PathTargetReferenceContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *position = nullptr;
    antlr4::Token *idToken = nullptr;
    std::vector<antlr4::Token *> settling;
    PathTargetReferenceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> ID();
    antlr4::tree::TerminalNode* ID(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PathTargetReferenceContext* pathTargetReference();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

