
// Generated from ./Setting.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"




class  SettingParser : public antlr4::Parser {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, T__4 = 5, T__5 = 6, T__6 = 7, 
    T__7 = 8, T__8 = 9, T__9 = 10, T__10 = 11, T__11 = 12, T__12 = 13, T__13 = 14, 
    T__14 = 15, T__15 = 16, T__16 = 17, T__17 = 18, T__18 = 19, T__19 = 20, 
    T__20 = 21, T__21 = 22, T__22 = 23, T__23 = 24, T__24 = 25, T__25 = 26, 
    T__26 = 27, T__27 = 28, T__28 = 29, T__29 = 30, WS = 31, COMMENT = 32, 
    LINE_COMMENT = 33, EBigDecimal = 34, ID = 35, STRING = 36, DECIMALS = 37, 
    INT = 38, EString = 39
  };

  enum {
    RuleIid = 0, RuleSettings = 1, RuleImportR = 2, RulePhysicalsettingsR = 3, 
    RuleMotionsettingsMapEntry = 4, RuleMotionsettingsR = 5, RuleProfilesettingsMapEntry = 6, 
    RuleLocationsettingsMapEntry = 7, RuleDistancesettingsMapEntry = 8, 
    RuleTimingsettingsMapEntry = 9, RuleMotionProfilesettings = 10, RuleMotionArgumentsMapEntry = 11, 
    RulePhysicalLocation = 12, RuleTiming = 13, RuleFixedValueR = 14, RuleArray = 15, 
    RuleTriangularDistribution = 16, RulePertDistribution = 17, RuleNormalDistribution = 18, 
    RuleEnumeratedDistribution = 19, RuleDeclaration = 20, RuleExpressionR = 21, 
    RulePlusOrMinus = 22, RuleMulOrDiv = 23, RulePrimary = 24, RuleAtomic = 25, 
    RuleResourceQualifiedName = 26
  };

  explicit SettingParser(antlr4::TokenStream *input);

  SettingParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~SettingParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class IidContext;
  class SettingsContext;
  class ImportRContext;
  class PhysicalsettingsRContext;
  class MotionsettingsMapEntryContext;
  class MotionsettingsRContext;
  class ProfilesettingsMapEntryContext;
  class LocationsettingsMapEntryContext;
  class DistancesettingsMapEntryContext;
  class TimingsettingsMapEntryContext;
  class MotionProfilesettingsContext;
  class MotionArgumentsMapEntryContext;
  class PhysicalLocationContext;
  class TimingContext;
  class FixedValueRContext;
  class ArrayContext;
  class TriangularDistributionContext;
  class PertDistributionContext;
  class NormalDistributionContext;
  class EnumeratedDistributionContext;
  class DeclarationContext;
  class ExpressionRContext;
  class PlusOrMinusContext;
  class MulOrDivContext;
  class PrimaryContext;
  class AtomicContext;
  class ResourceQualifiedNameContext; 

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

  class  SettingsContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ImportRContext *importRContext = nullptr;
    std::vector<ImportRContext *> imports;
    SettingParser::DeclarationContext *declarationContext = nullptr;
    std::vector<DeclarationContext *> declarations;
    SettingParser::PhysicalsettingsRContext *physicalsettingsRContext = nullptr;
    std::vector<PhysicalsettingsRContext *> physicalsettings;
    SettingsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ImportRContext *> importR();
    ImportRContext* importR(size_t i);
    std::vector<DeclarationContext *> declaration();
    DeclarationContext* declaration(size_t i);
    std::vector<PhysicalsettingsRContext *> physicalsettingsR();
    PhysicalsettingsRContext* physicalsettingsR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  SettingsContext* settings();

  class  ImportRContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *importURI = nullptr;
    ImportRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ImportRContext* importR();

  class  PhysicalsettingsRContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ResourceQualifiedNameContext *resource = nullptr;
    SettingParser::IidContext *peripheral = nullptr;
    SettingParser::TimingsettingsMapEntryContext *timingsettingsMapEntryContext = nullptr;
    std::vector<TimingsettingsMapEntryContext *> timingsettings;
    SettingParser::MotionsettingsMapEntryContext *motionsettingsMapEntryContext = nullptr;
    std::vector<MotionsettingsMapEntryContext *> motionsettings;
    PhysicalsettingsRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ResourceQualifiedNameContext *resourceQualifiedName();
    IidContext *iid();
    std::vector<MotionsettingsMapEntryContext *> motionsettingsMapEntry();
    MotionsettingsMapEntryContext* motionsettingsMapEntry(size_t i);
    std::vector<TimingsettingsMapEntryContext *> timingsettingsMapEntry();
    TimingsettingsMapEntryContext* timingsettingsMapEntry(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PhysicalsettingsRContext* physicalsettingsR();

  class  MotionsettingsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    SettingParser::MotionsettingsRContext *value = nullptr;
    MotionsettingsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    MotionsettingsRContext *motionsettingsR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MotionsettingsMapEntryContext* motionsettingsMapEntry();

  class  MotionsettingsRContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ProfilesettingsMapEntryContext *profilesettingsMapEntryContext = nullptr;
    std::vector<ProfilesettingsMapEntryContext *> profilesettings;
    SettingParser::LocationsettingsMapEntryContext *locationsettingsMapEntryContext = nullptr;
    std::vector<LocationsettingsMapEntryContext *> locationsettings;
    SettingParser::DistancesettingsMapEntryContext *distancesettingsMapEntryContext = nullptr;
    std::vector<DistancesettingsMapEntryContext *> distancesettings;
    MotionsettingsRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ProfilesettingsMapEntryContext *> profilesettingsMapEntry();
    ProfilesettingsMapEntryContext* profilesettingsMapEntry(size_t i);
    std::vector<LocationsettingsMapEntryContext *> locationsettingsMapEntry();
    LocationsettingsMapEntryContext* locationsettingsMapEntry(size_t i);
    std::vector<DistancesettingsMapEntryContext *> distancesettingsMapEntry();
    DistancesettingsMapEntryContext* distancesettingsMapEntry(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MotionsettingsRContext* motionsettingsR();

  class  ProfilesettingsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    SettingParser::MotionProfilesettingsContext *value = nullptr;
    ProfilesettingsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    MotionProfilesettingsContext *motionProfilesettings();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ProfilesettingsMapEntryContext* profilesettingsMapEntry();

  class  LocationsettingsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    SettingParser::PhysicalLocationContext *value = nullptr;
    LocationsettingsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    PhysicalLocationContext *physicalLocation();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  LocationsettingsMapEntryContext* locationsettingsMapEntry();

  class  DistancesettingsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    SettingParser::ExpressionRContext *value = nullptr;
    DistancesettingsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    ExpressionRContext *expressionR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  DistancesettingsMapEntryContext* distancesettingsMapEntry();

  class  TimingsettingsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    SettingParser::TimingContext *value = nullptr;
    TimingsettingsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    TimingContext *timing();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TimingsettingsMapEntryContext* timingsettingsMapEntry();

  class  MotionProfilesettingsContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *motionProfile = nullptr;
    SettingParser::MotionArgumentsMapEntryContext *motionArgumentsMapEntryContext = nullptr;
    std::vector<MotionArgumentsMapEntryContext *> motionArguments;
    MotionProfilesettingsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    std::vector<MotionArgumentsMapEntryContext *> motionArgumentsMapEntry();
    MotionArgumentsMapEntryContext* motionArgumentsMapEntry(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MotionProfilesettingsContext* motionProfilesettings();

  class  MotionArgumentsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *key = nullptr;
    SettingParser::ExpressionRContext *value = nullptr;
    MotionArgumentsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    ExpressionRContext *expressionR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MotionArgumentsMapEntryContext* motionArgumentsMapEntry();

  class  PhysicalLocationContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *defaultExp = nullptr;
    SettingParser::ExpressionRContext *minExp = nullptr;
    SettingParser::ExpressionRContext *maxExp = nullptr;
    PhysicalLocationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ExpressionRContext *> expressionR();
    ExpressionRContext* expressionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PhysicalLocationContext* physicalLocation();

  class  TimingContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::FixedValueRContext *fixedValue = nullptr;
    SettingParser::PertDistributionContext *pert = nullptr;
    TimingContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    FixedValueRContext *fixedValueR();
    ArrayContext *array();
    TriangularDistributionContext *triangularDistribution();
    PertDistributionContext *pertDistribution();
    NormalDistributionContext *normalDistribution();
    EnumeratedDistributionContext *enumeratedDistribution();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TimingContext* timing();

  class  FixedValueRContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *valueExp = nullptr;
    FixedValueRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExpressionRContext *expressionR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  FixedValueRContext* fixedValueR();

  class  ArrayContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *expressionRContext = nullptr;
    std::vector<ExpressionRContext *> valuesExp;
    ArrayContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ExpressionRContext *> expressionR();
    ExpressionRContext* expressionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ArrayContext* array();

  class  TriangularDistributionContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *minExp = nullptr;
    SettingParser::ExpressionRContext *maxExp = nullptr;
    SettingParser::ExpressionRContext *modeExp = nullptr;
    SettingParser::ExpressionRContext *defaultExp = nullptr;
    TriangularDistributionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ExpressionRContext *> expressionR();
    ExpressionRContext* expressionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  TriangularDistributionContext* triangularDistribution();

  class  PertDistributionContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *minExp = nullptr;
    SettingParser::ExpressionRContext *maxExp = nullptr;
    SettingParser::ExpressionRContext *modeExp = nullptr;
    SettingParser::ExpressionRContext *gammaExp = nullptr;
    SettingParser::ExpressionRContext *defaultExp = nullptr;
    PertDistributionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ExpressionRContext *> expressionR();
    ExpressionRContext* expressionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PertDistributionContext* pertDistribution();

  class  NormalDistributionContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *meanExp = nullptr;
    SettingParser::ExpressionRContext *sdExp = nullptr;
    SettingParser::ExpressionRContext *defaultExp = nullptr;
    NormalDistributionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ExpressionRContext *> expressionR();
    ExpressionRContext* expressionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  NormalDistributionContext* normalDistribution();

  class  EnumeratedDistributionContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::ExpressionRContext *expressionRContext = nullptr;
    std::vector<ExpressionRContext *> valuesExp;
    SettingParser::ExpressionRContext *defaultExp = nullptr;
    EnumeratedDistributionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ExpressionRContext *> expressionR();
    ExpressionRContext* expressionR(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  EnumeratedDistributionContext* enumeratedDistribution();

  class  DeclarationContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    SettingParser::ExpressionRContext *expression = nullptr;
    DeclarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    ExpressionRContext *expressionR();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  DeclarationContext* declaration();

  class  ExpressionRContext : public antlr4::ParserRuleContext {
  public:
    ExpressionRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    PlusOrMinusContext *plusOrMinus();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ExpressionRContext* expressionR();

  class  PlusOrMinusContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::MulOrDivContext *left = nullptr;
    SettingParser::MulOrDivContext *rightPlus = nullptr;
    SettingParser::MulOrDivContext *rightMinus = nullptr;
    PlusOrMinusContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<MulOrDivContext *> mulOrDiv();
    MulOrDivContext* mulOrDiv(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PlusOrMinusContext* plusOrMinus();

  class  MulOrDivContext : public antlr4::ParserRuleContext {
  public:
    SettingParser::PrimaryContext *left = nullptr;
    SettingParser::PrimaryContext *rightMul = nullptr;
    SettingParser::PrimaryContext *rightDiv = nullptr;
    MulOrDivContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<PrimaryContext *> primary();
    PrimaryContext* primary(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  MulOrDivContext* mulOrDiv();

  class  PrimaryContext : public antlr4::ParserRuleContext {
  public:
    PrimaryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExpressionRContext *expressionR();
    AtomicContext *atomic();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  PrimaryContext* primary();

  class  AtomicContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *value = nullptr;
    AtomicContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EBigDecimal();
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AtomicContext* atomic();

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


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

