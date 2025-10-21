
// Generated from ./Dispatching.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"




class  DispatchingParser : public antlr4::Parser {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, T__4 = 5, T__5 = 6, T__6 = 7, 
    T__7 = 8, T__8 = 9, T__9 = 10, T__10 = 11, T__11 = 12, T__12 = 13, T__13 = 14, 
    T__14 = 15, T__15 = 16, T__16 = 17, T__17 = 18, WS = 19, COMMENT = 20, 
    LINE_COMMENT = 21, ID = 22, STRING = 23, INT = 24, EString = 25, EBigDecimal = 26
  };

  enum {
    RuleIid = 0, RuleActivitydispatching = 1, RuleResourceIterationsMapEntry = 2, 
    RuleDispatchGroup = 3, RuleNumberRepeatsR = 4, RuleRange = 5, RuleResourceYieldMapEntry = 6, 
    RuleAttribute = 7, RuleDispatch = 8, RuleAttributesMapEntry = 9, RuleImportR = 10, 
    RuleIDString = 11, RuleINTASString = 12, RuleResourceQualifiedName = 13, 
    RuleResourceItemQualifiedName = 14
  };

  explicit DispatchingParser(antlr4::TokenStream *input);

  DispatchingParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~DispatchingParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class IidContext;
  class ActivitydispatchingContext;
  class ResourceIterationsMapEntryContext;
  class DispatchGroupContext;
  class NumberRepeatsRContext;
  class RangeContext;
  class ResourceYieldMapEntryContext;
  class AttributeContext;
  class DispatchContext;
  class AttributesMapEntryContext;
  class ImportRContext;
  class IDStringContext;
  class INTASStringContext;
  class ResourceQualifiedNameContext;
  class ResourceItemQualifiedNameContext; 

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

  class  ActivitydispatchingContext : public antlr4::ParserRuleContext {
  public:
    DispatchingParser::ImportRContext *importRContext = nullptr;
    std::vector<ImportRContext *> imports;
    antlr4::Token *numberOfIterations = nullptr;
    DispatchingParser::ResourceIterationsMapEntryContext *resourceIterationsMapEntryContext = nullptr;
    std::vector<ResourceIterationsMapEntryContext *> resourceIterations;
    DispatchingParser::DispatchGroupContext *dispatchGroupContext = nullptr;
    std::vector<DispatchGroupContext *> dispatchGroups;
    ActivitydispatchingContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ImportRContext *> importR();
    ImportRContext* importR(size_t i);
    std::vector<DispatchGroupContext *> dispatchGroup();
    DispatchGroupContext* dispatchGroup(size_t i);
    antlr4::tree::TerminalNode *INT();
    std::vector<ResourceIterationsMapEntryContext *> resourceIterationsMapEntry();
    ResourceIterationsMapEntryContext* resourceIterationsMapEntry(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ActivitydispatchingContext* activitydispatching();

  class  ResourceIterationsMapEntryContext : public antlr4::ParserRuleContext {
  public:
    DispatchingParser::ResourceQualifiedNameContext *key = nullptr;
    antlr4::Token *value = nullptr;
    ResourceIterationsMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ResourceQualifiedNameContext *resourceQualifiedName();
    antlr4::tree::TerminalNode *INT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceIterationsMapEntryContext* resourceIterationsMapEntry();

  class  DispatchGroupContext : public antlr4::ParserRuleContext {
  public:
    DispatchingParser::IDStringContext *name = nullptr;
    DispatchingParser::AttributesMapEntryContext *attributesMapEntryContext = nullptr;
    std::vector<AttributesMapEntryContext *> userattributes;
    DispatchingParser::IDStringContext *iteratorName = nullptr;
    DispatchingParser::NumberRepeatsRContext *numberRepeats = nullptr;
    DispatchingParser::RangeContext *rangeContext = nullptr;
    std::vector<RangeContext *> rangeRepeats;
    std::vector<RangeContext *> repeats;
    antlr4::Token *yield = nullptr;
    DispatchingParser::ResourceYieldMapEntryContext *resourceYieldMapEntryContext = nullptr;
    std::vector<ResourceYieldMapEntryContext *> resourceYield;
    antlr4::Token *offset = nullptr;
    DispatchingParser::DispatchContext *dispatchContext = nullptr;
    std::vector<DispatchContext *> dispatches;
    DispatchGroupContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<IDStringContext *> iDString();
    IDStringContext* iDString(size_t i);
    antlr4::tree::TerminalNode *INT();
    std::vector<ResourceYieldMapEntryContext *> resourceYieldMapEntry();
    ResourceYieldMapEntryContext* resourceYieldMapEntry(size_t i);
    antlr4::tree::TerminalNode *EBigDecimal();
    std::vector<DispatchContext *> dispatch();
    DispatchContext* dispatch(size_t i);
    NumberRepeatsRContext *numberRepeatsR();
    std::vector<AttributesMapEntryContext *> attributesMapEntry();
    AttributesMapEntryContext* attributesMapEntry(size_t i);
    std::vector<RangeContext *> range();
    RangeContext* range(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  DispatchGroupContext* dispatchGroup();

  class  NumberRepeatsRContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *numRepeats = nullptr;
    NumberRepeatsRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  NumberRepeatsRContext* numberRepeatsR();

  class  RangeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *start = nullptr;
    antlr4::Token *end = nullptr;
    RangeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> INT();
    antlr4::tree::TerminalNode* INT(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  RangeContext* range();

  class  ResourceYieldMapEntryContext : public antlr4::ParserRuleContext {
  public:
    DispatchingParser::ResourceQualifiedNameContext *key = nullptr;
    antlr4::Token *value = nullptr;
    ResourceYieldMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ResourceQualifiedNameContext *resourceQualifiedName();
    antlr4::tree::TerminalNode *INT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceYieldMapEntryContext* resourceYieldMapEntry();

  class  AttributeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *name = nullptr;
    AttributeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AttributeContext* attribute();

  class  DispatchContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *activity = nullptr;
    DispatchingParser::ResourceItemQualifiedNameContext *resourceItemQualifiedNameContext = nullptr;
    std::vector<ResourceItemQualifiedNameContext *> resourceItems;
    antlr4::Token *description = nullptr;
    DispatchingParser::AttributesMapEntryContext *attributesMapEntryContext = nullptr;
    std::vector<AttributesMapEntryContext *> userattributes;
    DispatchContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    std::vector<ResourceItemQualifiedNameContext *> resourceItemQualifiedName();
    ResourceItemQualifiedNameContext* resourceItemQualifiedName(size_t i);
    antlr4::tree::TerminalNode *STRING();
    std::vector<AttributesMapEntryContext *> attributesMapEntry();
    AttributesMapEntryContext* attributesMapEntry(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  DispatchContext* dispatch();

  class  AttributesMapEntryContext : public antlr4::ParserRuleContext {
  public:
    DispatchingParser::AttributeContext *key = nullptr;
    DispatchingParser::IDStringContext *valueId = nullptr;
    DispatchingParser::INTASStringContext *valueInt = nullptr;
    AttributesMapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    AttributeContext *attribute();
    IDStringContext *iDString();
    INTASStringContext *iNTASString();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  AttributesMapEntryContext* attributesMapEntry();

  class  ImportRContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *importRURI = nullptr;
    ImportRContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ImportRContext* importR();

  class  IDStringContext : public antlr4::ParserRuleContext {
  public:
    IDStringContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *STRING();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  IDStringContext* iDString();

  class  INTASStringContext : public antlr4::ParserRuleContext {
  public:
    INTASStringContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  INTASStringContext* iNTASString();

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

  class  ResourceItemQualifiedNameContext : public antlr4::ParserRuleContext {
  public:
    ResourceItemQualifiedNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<IidContext *> iid();
    IidContext* iid(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  ResourceItemQualifiedNameContext* resourceItemQualifiedName();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

