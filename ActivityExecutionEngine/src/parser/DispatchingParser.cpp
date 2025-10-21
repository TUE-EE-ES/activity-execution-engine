
// Generated from ./Dispatching.g4 by ANTLR 4.13.1


#include "DispatchingListener.h"

#include "DispatchingParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct DispatchingParserStaticData final {
  DispatchingParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  DispatchingParserStaticData(const DispatchingParserStaticData&) = delete;
  DispatchingParserStaticData(DispatchingParserStaticData&&) = delete;
  DispatchingParserStaticData& operator=(const DispatchingParserStaticData&) = delete;
  DispatchingParserStaticData& operator=(DispatchingParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag dispatchingParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
DispatchingParserStaticData *dispatchingParserStaticData = nullptr;

void dispatchingParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (dispatchingParserStaticData != nullptr) {
    return;
  }
#else
  assert(dispatchingParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<DispatchingParserStaticData>(
    std::vector<std::string>{
      "iid", "activitydispatching", "resourceIterationsMapEntry", "dispatchGroup", 
      "numberRepeatsR", "range", "resourceYieldMapEntry", "attribute", "dispatch", 
      "attributesMapEntry", "importR", "iDString", "iNTASString", "resourceQualifiedName", 
      "resourceItemQualifiedName"
    },
    std::vector<std::string>{
      "", "'throughput'", "'{'", "'iterations'", "':'", "'}'", "'.'", "'activities'", 
      "'('", "','", "')'", "'repeat'", "'['", "']'", "'yield'", "'offset'", 
      "'..'", "'='", "'import'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "WS", "COMMENT", "LINE_COMMENT", "ID", "STRING", "INT", "EString", 
      "EBigDecimal"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,26,200,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,1,0,1,0,1,1,5,1,34,8,1,10,1,12,1,37,9,1,1,1,1,1,1,1,1,1,1,1,3,1,44,
  	8,1,1,1,5,1,47,8,1,10,1,12,1,50,9,1,1,1,3,1,53,8,1,1,1,5,1,56,8,1,10,
  	1,12,1,59,9,1,1,2,1,2,1,2,1,2,1,2,1,2,1,3,1,3,3,3,69,8,3,1,3,1,3,1,3,
  	1,3,5,3,75,8,3,10,3,12,3,78,9,3,3,3,80,8,3,1,3,3,3,83,8,3,1,3,1,3,3,3,
  	87,8,3,1,3,1,3,1,3,1,3,1,3,1,3,5,3,95,8,3,10,3,12,3,98,9,3,1,3,1,3,3,
  	3,102,8,3,3,3,104,8,3,1,3,1,3,1,3,1,3,3,3,110,8,3,1,3,5,3,113,8,3,10,
  	3,12,3,116,9,3,1,3,1,3,1,3,3,3,121,8,3,1,3,5,3,124,8,3,10,3,12,3,127,
  	9,3,1,3,1,3,1,4,1,4,1,5,1,5,1,5,1,5,3,5,137,8,5,1,6,1,6,1,6,1,6,1,6,1,
  	7,1,7,1,8,1,8,1,8,1,8,1,8,5,8,151,8,8,10,8,12,8,154,9,8,1,8,1,8,3,8,158,
  	8,8,1,8,1,8,3,8,162,8,8,1,8,1,8,1,8,5,8,167,8,8,10,8,12,8,170,9,8,3,8,
  	172,8,8,1,8,3,8,175,8,8,1,9,1,9,1,9,1,9,3,9,181,8,9,1,10,1,10,1,10,1,
  	11,1,11,1,12,1,12,1,13,1,13,1,13,3,13,193,8,13,1,14,1,14,1,14,3,14,198,
  	8,14,1,14,0,0,15,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,0,3,2,0,22,22,
  	24,24,2,0,4,4,17,17,1,0,22,23,211,0,30,1,0,0,0,2,35,1,0,0,0,4,60,1,0,
  	0,0,6,66,1,0,0,0,8,130,1,0,0,0,10,136,1,0,0,0,12,138,1,0,0,0,14,143,1,
  	0,0,0,16,145,1,0,0,0,18,176,1,0,0,0,20,182,1,0,0,0,22,185,1,0,0,0,24,
  	187,1,0,0,0,26,189,1,0,0,0,28,194,1,0,0,0,30,31,7,0,0,0,31,1,1,0,0,0,
  	32,34,3,20,10,0,33,32,1,0,0,0,34,37,1,0,0,0,35,33,1,0,0,0,35,36,1,0,0,
  	0,36,52,1,0,0,0,37,35,1,0,0,0,38,39,5,1,0,0,39,43,5,2,0,0,40,41,5,3,0,
  	0,41,42,5,4,0,0,42,44,5,24,0,0,43,40,1,0,0,0,43,44,1,0,0,0,44,48,1,0,
  	0,0,45,47,3,4,2,0,46,45,1,0,0,0,47,50,1,0,0,0,48,46,1,0,0,0,48,49,1,0,
  	0,0,49,51,1,0,0,0,50,48,1,0,0,0,51,53,5,5,0,0,52,38,1,0,0,0,52,53,1,0,
  	0,0,53,57,1,0,0,0,54,56,3,6,3,0,55,54,1,0,0,0,56,59,1,0,0,0,57,55,1,0,
  	0,0,57,58,1,0,0,0,58,3,1,0,0,0,59,57,1,0,0,0,60,61,5,3,0,0,61,62,5,6,
  	0,0,62,63,3,26,13,0,63,64,5,4,0,0,64,65,5,24,0,0,65,5,1,0,0,0,66,68,5,
  	7,0,0,67,69,3,22,11,0,68,67,1,0,0,0,68,69,1,0,0,0,69,82,1,0,0,0,70,79,
  	5,8,0,0,71,76,3,18,9,0,72,73,5,9,0,0,73,75,3,18,9,0,74,72,1,0,0,0,75,
  	78,1,0,0,0,76,74,1,0,0,0,76,77,1,0,0,0,77,80,1,0,0,0,78,76,1,0,0,0,79,
  	71,1,0,0,0,79,80,1,0,0,0,80,81,1,0,0,0,81,83,5,10,0,0,82,70,1,0,0,0,82,
  	83,1,0,0,0,83,103,1,0,0,0,84,86,5,11,0,0,85,87,3,22,11,0,86,85,1,0,0,
  	0,86,87,1,0,0,0,87,88,1,0,0,0,88,101,5,4,0,0,89,102,3,8,4,0,90,91,5,12,
  	0,0,91,96,3,10,5,0,92,93,5,9,0,0,93,95,3,10,5,0,94,92,1,0,0,0,95,98,1,
  	0,0,0,96,94,1,0,0,0,96,97,1,0,0,0,97,99,1,0,0,0,98,96,1,0,0,0,99,100,
  	5,13,0,0,100,102,1,0,0,0,101,89,1,0,0,0,101,90,1,0,0,0,102,104,1,0,0,
  	0,103,84,1,0,0,0,103,104,1,0,0,0,104,105,1,0,0,0,105,109,5,2,0,0,106,
  	107,5,14,0,0,107,108,5,4,0,0,108,110,5,24,0,0,109,106,1,0,0,0,109,110,
  	1,0,0,0,110,114,1,0,0,0,111,113,3,12,6,0,112,111,1,0,0,0,113,116,1,0,
  	0,0,114,112,1,0,0,0,114,115,1,0,0,0,115,120,1,0,0,0,116,114,1,0,0,0,117,
  	118,5,15,0,0,118,119,5,4,0,0,119,121,5,26,0,0,120,117,1,0,0,0,120,121,
  	1,0,0,0,121,125,1,0,0,0,122,124,3,16,8,0,123,122,1,0,0,0,124,127,1,0,
  	0,0,125,123,1,0,0,0,125,126,1,0,0,0,126,128,1,0,0,0,127,125,1,0,0,0,128,
  	129,5,5,0,0,129,7,1,0,0,0,130,131,5,24,0,0,131,9,1,0,0,0,132,137,5,24,
  	0,0,133,134,5,24,0,0,134,135,5,16,0,0,135,137,5,24,0,0,136,132,1,0,0,
  	0,136,133,1,0,0,0,137,11,1,0,0,0,138,139,5,14,0,0,139,140,3,26,13,0,140,
  	141,5,4,0,0,141,142,5,24,0,0,142,13,1,0,0,0,143,144,5,22,0,0,144,15,1,
  	0,0,0,145,157,5,22,0,0,146,147,5,12,0,0,147,152,3,28,14,0,148,149,5,9,
  	0,0,149,151,3,28,14,0,150,148,1,0,0,0,151,154,1,0,0,0,152,150,1,0,0,0,
  	152,153,1,0,0,0,153,155,1,0,0,0,154,152,1,0,0,0,155,156,5,13,0,0,156,
  	158,1,0,0,0,157,146,1,0,0,0,157,158,1,0,0,0,158,174,1,0,0,0,159,161,5,
  	8,0,0,160,162,5,23,0,0,161,160,1,0,0,0,161,162,1,0,0,0,162,171,1,0,0,
  	0,163,168,3,18,9,0,164,165,5,9,0,0,165,167,3,18,9,0,166,164,1,0,0,0,167,
  	170,1,0,0,0,168,166,1,0,0,0,168,169,1,0,0,0,169,172,1,0,0,0,170,168,1,
  	0,0,0,171,163,1,0,0,0,171,172,1,0,0,0,172,173,1,0,0,0,173,175,5,10,0,
  	0,174,159,1,0,0,0,174,175,1,0,0,0,175,17,1,0,0,0,176,177,3,14,7,0,177,
  	180,7,1,0,0,178,181,3,22,11,0,179,181,3,24,12,0,180,178,1,0,0,0,180,179,
  	1,0,0,0,181,19,1,0,0,0,182,183,5,18,0,0,183,184,5,23,0,0,184,21,1,0,0,
  	0,185,186,7,2,0,0,186,23,1,0,0,0,187,188,5,24,0,0,188,25,1,0,0,0,189,
  	192,3,0,0,0,190,191,5,6,0,0,191,193,3,0,0,0,192,190,1,0,0,0,192,193,1,
  	0,0,0,193,27,1,0,0,0,194,197,3,0,0,0,195,196,5,6,0,0,196,198,3,0,0,0,
  	197,195,1,0,0,0,197,198,1,0,0,0,198,29,1,0,0,0,27,35,43,48,52,57,68,76,
  	79,82,86,96,101,103,109,114,120,125,136,152,157,161,168,171,174,180,192,
  	197
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  dispatchingParserStaticData = staticData.release();
}

}

DispatchingParser::DispatchingParser(TokenStream *input) : DispatchingParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

DispatchingParser::DispatchingParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  DispatchingParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *dispatchingParserStaticData->atn, dispatchingParserStaticData->decisionToDFA, dispatchingParserStaticData->sharedContextCache, options);
}

DispatchingParser::~DispatchingParser() {
  delete _interpreter;
}

const atn::ATN& DispatchingParser::getATN() const {
  return *dispatchingParserStaticData->atn;
}

std::string DispatchingParser::getGrammarFileName() const {
  return "Dispatching.g4";
}

const std::vector<std::string>& DispatchingParser::getRuleNames() const {
  return dispatchingParserStaticData->ruleNames;
}

const dfa::Vocabulary& DispatchingParser::getVocabulary() const {
  return dispatchingParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView DispatchingParser::getSerializedATN() const {
  return dispatchingParserStaticData->serializedATN;
}


//----------------- IidContext ------------------------------------------------------------------

DispatchingParser::IidContext::IidContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::IidContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}

tree::TerminalNode* DispatchingParser::IidContext::ID() {
  return getToken(DispatchingParser::ID, 0);
}


size_t DispatchingParser::IidContext::getRuleIndex() const {
  return DispatchingParser::RuleIid;
}

void DispatchingParser::IidContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIid(this);
}

void DispatchingParser::IidContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIid(this);
}

DispatchingParser::IidContext* DispatchingParser::iid() {
  IidContext *_localctx = _tracker.createInstance<IidContext>(_ctx, getState());
  enterRule(_localctx, 0, DispatchingParser::RuleIid);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(30);
    _la = _input->LA(1);
    if (!(_la == DispatchingParser::ID

    || _la == DispatchingParser::INT)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ActivitydispatchingContext ------------------------------------------------------------------

DispatchingParser::ActivitydispatchingContext::ActivitydispatchingContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<DispatchingParser::ImportRContext *> DispatchingParser::ActivitydispatchingContext::importR() {
  return getRuleContexts<DispatchingParser::ImportRContext>();
}

DispatchingParser::ImportRContext* DispatchingParser::ActivitydispatchingContext::importR(size_t i) {
  return getRuleContext<DispatchingParser::ImportRContext>(i);
}

std::vector<DispatchingParser::DispatchGroupContext *> DispatchingParser::ActivitydispatchingContext::dispatchGroup() {
  return getRuleContexts<DispatchingParser::DispatchGroupContext>();
}

DispatchingParser::DispatchGroupContext* DispatchingParser::ActivitydispatchingContext::dispatchGroup(size_t i) {
  return getRuleContext<DispatchingParser::DispatchGroupContext>(i);
}

tree::TerminalNode* DispatchingParser::ActivitydispatchingContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}

std::vector<DispatchingParser::ResourceIterationsMapEntryContext *> DispatchingParser::ActivitydispatchingContext::resourceIterationsMapEntry() {
  return getRuleContexts<DispatchingParser::ResourceIterationsMapEntryContext>();
}

DispatchingParser::ResourceIterationsMapEntryContext* DispatchingParser::ActivitydispatchingContext::resourceIterationsMapEntry(size_t i) {
  return getRuleContext<DispatchingParser::ResourceIterationsMapEntryContext>(i);
}


size_t DispatchingParser::ActivitydispatchingContext::getRuleIndex() const {
  return DispatchingParser::RuleActivitydispatching;
}

void DispatchingParser::ActivitydispatchingContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActivitydispatching(this);
}

void DispatchingParser::ActivitydispatchingContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActivitydispatching(this);
}

DispatchingParser::ActivitydispatchingContext* DispatchingParser::activitydispatching() {
  ActivitydispatchingContext *_localctx = _tracker.createInstance<ActivitydispatchingContext>(_ctx, getState());
  enterRule(_localctx, 2, DispatchingParser::RuleActivitydispatching);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(35);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == DispatchingParser::T__17) {
      setState(32);
      antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->importRContext = importR();
      antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->imports.push_back(antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->importRContext);
      setState(37);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(52);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__0) {
      setState(38);
      match(DispatchingParser::T__0);
      setState(39);
      match(DispatchingParser::T__1);
      setState(43);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx)) {
      case 1: {
        setState(40);
        match(DispatchingParser::T__2);
        setState(41);
        match(DispatchingParser::T__3);
        setState(42);
        antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->numberOfIterations = match(DispatchingParser::INT);
        break;
      }

      default:
        break;
      }
      setState(48);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == DispatchingParser::T__2) {
        setState(45);
        antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->resourceIterationsMapEntryContext = resourceIterationsMapEntry();
        antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->resourceIterations.push_back(antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->resourceIterationsMapEntryContext);
        setState(50);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(51);
      match(DispatchingParser::T__4);
    }
    setState(57);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == DispatchingParser::T__6) {
      setState(54);
      antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->dispatchGroupContext = dispatchGroup();
      antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->dispatchGroups.push_back(antlrcpp::downCast<ActivitydispatchingContext *>(_localctx)->dispatchGroupContext);
      setState(59);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceIterationsMapEntryContext ------------------------------------------------------------------

DispatchingParser::ResourceIterationsMapEntryContext::ResourceIterationsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

DispatchingParser::ResourceQualifiedNameContext* DispatchingParser::ResourceIterationsMapEntryContext::resourceQualifiedName() {
  return getRuleContext<DispatchingParser::ResourceQualifiedNameContext>(0);
}

tree::TerminalNode* DispatchingParser::ResourceIterationsMapEntryContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}


size_t DispatchingParser::ResourceIterationsMapEntryContext::getRuleIndex() const {
  return DispatchingParser::RuleResourceIterationsMapEntry;
}

void DispatchingParser::ResourceIterationsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceIterationsMapEntry(this);
}

void DispatchingParser::ResourceIterationsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceIterationsMapEntry(this);
}

DispatchingParser::ResourceIterationsMapEntryContext* DispatchingParser::resourceIterationsMapEntry() {
  ResourceIterationsMapEntryContext *_localctx = _tracker.createInstance<ResourceIterationsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 4, DispatchingParser::RuleResourceIterationsMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(60);
    match(DispatchingParser::T__2);
    setState(61);
    match(DispatchingParser::T__5);
    setState(62);
    antlrcpp::downCast<ResourceIterationsMapEntryContext *>(_localctx)->key = resourceQualifiedName();
    setState(63);
    match(DispatchingParser::T__3);
    setState(64);
    antlrcpp::downCast<ResourceIterationsMapEntryContext *>(_localctx)->value = match(DispatchingParser::INT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DispatchGroupContext ------------------------------------------------------------------

DispatchingParser::DispatchGroupContext::DispatchGroupContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<DispatchingParser::IDStringContext *> DispatchingParser::DispatchGroupContext::iDString() {
  return getRuleContexts<DispatchingParser::IDStringContext>();
}

DispatchingParser::IDStringContext* DispatchingParser::DispatchGroupContext::iDString(size_t i) {
  return getRuleContext<DispatchingParser::IDStringContext>(i);
}

tree::TerminalNode* DispatchingParser::DispatchGroupContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}

std::vector<DispatchingParser::ResourceYieldMapEntryContext *> DispatchingParser::DispatchGroupContext::resourceYieldMapEntry() {
  return getRuleContexts<DispatchingParser::ResourceYieldMapEntryContext>();
}

DispatchingParser::ResourceYieldMapEntryContext* DispatchingParser::DispatchGroupContext::resourceYieldMapEntry(size_t i) {
  return getRuleContext<DispatchingParser::ResourceYieldMapEntryContext>(i);
}

tree::TerminalNode* DispatchingParser::DispatchGroupContext::EBigDecimal() {
  return getToken(DispatchingParser::EBigDecimal, 0);
}

std::vector<DispatchingParser::DispatchContext *> DispatchingParser::DispatchGroupContext::dispatch() {
  return getRuleContexts<DispatchingParser::DispatchContext>();
}

DispatchingParser::DispatchContext* DispatchingParser::DispatchGroupContext::dispatch(size_t i) {
  return getRuleContext<DispatchingParser::DispatchContext>(i);
}

DispatchingParser::NumberRepeatsRContext* DispatchingParser::DispatchGroupContext::numberRepeatsR() {
  return getRuleContext<DispatchingParser::NumberRepeatsRContext>(0);
}

std::vector<DispatchingParser::AttributesMapEntryContext *> DispatchingParser::DispatchGroupContext::attributesMapEntry() {
  return getRuleContexts<DispatchingParser::AttributesMapEntryContext>();
}

DispatchingParser::AttributesMapEntryContext* DispatchingParser::DispatchGroupContext::attributesMapEntry(size_t i) {
  return getRuleContext<DispatchingParser::AttributesMapEntryContext>(i);
}

std::vector<DispatchingParser::RangeContext *> DispatchingParser::DispatchGroupContext::range() {
  return getRuleContexts<DispatchingParser::RangeContext>();
}

DispatchingParser::RangeContext* DispatchingParser::DispatchGroupContext::range(size_t i) {
  return getRuleContext<DispatchingParser::RangeContext>(i);
}


size_t DispatchingParser::DispatchGroupContext::getRuleIndex() const {
  return DispatchingParser::RuleDispatchGroup;
}

void DispatchingParser::DispatchGroupContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDispatchGroup(this);
}

void DispatchingParser::DispatchGroupContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDispatchGroup(this);
}

DispatchingParser::DispatchGroupContext* DispatchingParser::dispatchGroup() {
  DispatchGroupContext *_localctx = _tracker.createInstance<DispatchGroupContext>(_ctx, getState());
  enterRule(_localctx, 6, DispatchingParser::RuleDispatchGroup);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(66);
    match(DispatchingParser::T__6);
    setState(68);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::ID

    || _la == DispatchingParser::STRING) {
      setState(67);
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->name = iDString();
    }
    setState(82);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__7) {
      setState(70);
      match(DispatchingParser::T__7);
      setState(79);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == DispatchingParser::ID) {
        setState(71);
        antlrcpp::downCast<DispatchGroupContext *>(_localctx)->attributesMapEntryContext = attributesMapEntry();
        antlrcpp::downCast<DispatchGroupContext *>(_localctx)->userattributes.push_back(antlrcpp::downCast<DispatchGroupContext *>(_localctx)->attributesMapEntryContext);
        setState(76);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == DispatchingParser::T__8) {
          setState(72);
          match(DispatchingParser::T__8);
          setState(73);
          antlrcpp::downCast<DispatchGroupContext *>(_localctx)->attributesMapEntryContext = attributesMapEntry();
          antlrcpp::downCast<DispatchGroupContext *>(_localctx)->userattributes.push_back(antlrcpp::downCast<DispatchGroupContext *>(_localctx)->attributesMapEntryContext);
          setState(78);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
      }
      setState(81);
      match(DispatchingParser::T__9);
    }
    setState(103);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__10) {
      setState(84);
      match(DispatchingParser::T__10);
      setState(86);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == DispatchingParser::ID

      || _la == DispatchingParser::STRING) {
        setState(85);
        antlrcpp::downCast<DispatchGroupContext *>(_localctx)->iteratorName = iDString();
      }
      setState(88);
      match(DispatchingParser::T__3);
      setState(101);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case DispatchingParser::INT: {
          setState(89);
          antlrcpp::downCast<DispatchGroupContext *>(_localctx)->numberRepeats = numberRepeatsR();
          break;
        }

        case DispatchingParser::T__11: {
          setState(90);
          match(DispatchingParser::T__11);
          setState(91);
          antlrcpp::downCast<DispatchGroupContext *>(_localctx)->rangeContext = range();
          antlrcpp::downCast<DispatchGroupContext *>(_localctx)->rangeRepeats.push_back(antlrcpp::downCast<DispatchGroupContext *>(_localctx)->rangeContext);
          setState(96);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == DispatchingParser::T__8) {
            setState(92);
            match(DispatchingParser::T__8);
            setState(93);
            antlrcpp::downCast<DispatchGroupContext *>(_localctx)->rangeContext = range();
            antlrcpp::downCast<DispatchGroupContext *>(_localctx)->repeats.push_back(antlrcpp::downCast<DispatchGroupContext *>(_localctx)->rangeContext);
            setState(98);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(99);
          match(DispatchingParser::T__12);
          break;
        }

      default:
        throw NoViableAltException(this);
      }
    }
    setState(105);
    match(DispatchingParser::T__1);
    setState(109);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx)) {
    case 1: {
      setState(106);
      match(DispatchingParser::T__13);
      setState(107);
      match(DispatchingParser::T__3);
      setState(108);
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->yield = match(DispatchingParser::INT);
      break;
    }

    default:
      break;
    }
    setState(114);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == DispatchingParser::T__13) {
      setState(111);
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->resourceYieldMapEntryContext = resourceYieldMapEntry();
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->resourceYield.push_back(antlrcpp::downCast<DispatchGroupContext *>(_localctx)->resourceYieldMapEntryContext);
      setState(116);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(120);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__14) {
      setState(117);
      match(DispatchingParser::T__14);
      setState(118);
      match(DispatchingParser::T__3);
      setState(119);
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->offset = match(DispatchingParser::EBigDecimal);
    }
    setState(125);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == DispatchingParser::ID) {
      setState(122);
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->dispatchContext = dispatch();
      antlrcpp::downCast<DispatchGroupContext *>(_localctx)->dispatches.push_back(antlrcpp::downCast<DispatchGroupContext *>(_localctx)->dispatchContext);
      setState(127);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(128);
    match(DispatchingParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NumberRepeatsRContext ------------------------------------------------------------------

DispatchingParser::NumberRepeatsRContext::NumberRepeatsRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::NumberRepeatsRContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}


size_t DispatchingParser::NumberRepeatsRContext::getRuleIndex() const {
  return DispatchingParser::RuleNumberRepeatsR;
}

void DispatchingParser::NumberRepeatsRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNumberRepeatsR(this);
}

void DispatchingParser::NumberRepeatsRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNumberRepeatsR(this);
}

DispatchingParser::NumberRepeatsRContext* DispatchingParser::numberRepeatsR() {
  NumberRepeatsRContext *_localctx = _tracker.createInstance<NumberRepeatsRContext>(_ctx, getState());
  enterRule(_localctx, 8, DispatchingParser::RuleNumberRepeatsR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(130);
    antlrcpp::downCast<NumberRepeatsRContext *>(_localctx)->numRepeats = match(DispatchingParser::INT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- RangeContext ------------------------------------------------------------------

DispatchingParser::RangeContext::RangeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> DispatchingParser::RangeContext::INT() {
  return getTokens(DispatchingParser::INT);
}

tree::TerminalNode* DispatchingParser::RangeContext::INT(size_t i) {
  return getToken(DispatchingParser::INT, i);
}


size_t DispatchingParser::RangeContext::getRuleIndex() const {
  return DispatchingParser::RuleRange;
}

void DispatchingParser::RangeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRange(this);
}

void DispatchingParser::RangeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRange(this);
}

DispatchingParser::RangeContext* DispatchingParser::range() {
  RangeContext *_localctx = _tracker.createInstance<RangeContext>(_ctx, getState());
  enterRule(_localctx, 10, DispatchingParser::RuleRange);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(136);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
    case 1: {
      setState(132);
      antlrcpp::downCast<RangeContext *>(_localctx)->start = match(DispatchingParser::INT);
      break;
    }

    case 2: {
      setState(133);
      antlrcpp::downCast<RangeContext *>(_localctx)->start = match(DispatchingParser::INT);
      setState(134);
      match(DispatchingParser::T__15);
      setState(135);
      antlrcpp::downCast<RangeContext *>(_localctx)->end = match(DispatchingParser::INT);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceYieldMapEntryContext ------------------------------------------------------------------

DispatchingParser::ResourceYieldMapEntryContext::ResourceYieldMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

DispatchingParser::ResourceQualifiedNameContext* DispatchingParser::ResourceYieldMapEntryContext::resourceQualifiedName() {
  return getRuleContext<DispatchingParser::ResourceQualifiedNameContext>(0);
}

tree::TerminalNode* DispatchingParser::ResourceYieldMapEntryContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}


size_t DispatchingParser::ResourceYieldMapEntryContext::getRuleIndex() const {
  return DispatchingParser::RuleResourceYieldMapEntry;
}

void DispatchingParser::ResourceYieldMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceYieldMapEntry(this);
}

void DispatchingParser::ResourceYieldMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceYieldMapEntry(this);
}

DispatchingParser::ResourceYieldMapEntryContext* DispatchingParser::resourceYieldMapEntry() {
  ResourceYieldMapEntryContext *_localctx = _tracker.createInstance<ResourceYieldMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 12, DispatchingParser::RuleResourceYieldMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(138);
    match(DispatchingParser::T__13);
    setState(139);
    antlrcpp::downCast<ResourceYieldMapEntryContext *>(_localctx)->key = resourceQualifiedName();
    setState(140);
    match(DispatchingParser::T__3);
    setState(141);
    antlrcpp::downCast<ResourceYieldMapEntryContext *>(_localctx)->value = match(DispatchingParser::INT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AttributeContext ------------------------------------------------------------------

DispatchingParser::AttributeContext::AttributeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::AttributeContext::ID() {
  return getToken(DispatchingParser::ID, 0);
}


size_t DispatchingParser::AttributeContext::getRuleIndex() const {
  return DispatchingParser::RuleAttribute;
}

void DispatchingParser::AttributeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAttribute(this);
}

void DispatchingParser::AttributeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAttribute(this);
}

DispatchingParser::AttributeContext* DispatchingParser::attribute() {
  AttributeContext *_localctx = _tracker.createInstance<AttributeContext>(_ctx, getState());
  enterRule(_localctx, 14, DispatchingParser::RuleAttribute);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(143);
    antlrcpp::downCast<AttributeContext *>(_localctx)->name = match(DispatchingParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DispatchContext ------------------------------------------------------------------

DispatchingParser::DispatchContext::DispatchContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::DispatchContext::ID() {
  return getToken(DispatchingParser::ID, 0);
}

std::vector<DispatchingParser::ResourceItemQualifiedNameContext *> DispatchingParser::DispatchContext::resourceItemQualifiedName() {
  return getRuleContexts<DispatchingParser::ResourceItemQualifiedNameContext>();
}

DispatchingParser::ResourceItemQualifiedNameContext* DispatchingParser::DispatchContext::resourceItemQualifiedName(size_t i) {
  return getRuleContext<DispatchingParser::ResourceItemQualifiedNameContext>(i);
}

tree::TerminalNode* DispatchingParser::DispatchContext::STRING() {
  return getToken(DispatchingParser::STRING, 0);
}

std::vector<DispatchingParser::AttributesMapEntryContext *> DispatchingParser::DispatchContext::attributesMapEntry() {
  return getRuleContexts<DispatchingParser::AttributesMapEntryContext>();
}

DispatchingParser::AttributesMapEntryContext* DispatchingParser::DispatchContext::attributesMapEntry(size_t i) {
  return getRuleContext<DispatchingParser::AttributesMapEntryContext>(i);
}


size_t DispatchingParser::DispatchContext::getRuleIndex() const {
  return DispatchingParser::RuleDispatch;
}

void DispatchingParser::DispatchContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDispatch(this);
}

void DispatchingParser::DispatchContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDispatch(this);
}

DispatchingParser::DispatchContext* DispatchingParser::dispatch() {
  DispatchContext *_localctx = _tracker.createInstance<DispatchContext>(_ctx, getState());
  enterRule(_localctx, 16, DispatchingParser::RuleDispatch);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(145);
    antlrcpp::downCast<DispatchContext *>(_localctx)->activity = match(DispatchingParser::ID);
    setState(157);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__11) {
      setState(146);
      match(DispatchingParser::T__11);
      setState(147);
      resourceItemQualifiedName();
      setState(152);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == DispatchingParser::T__8) {
        setState(148);
        match(DispatchingParser::T__8);
        setState(149);
        antlrcpp::downCast<DispatchContext *>(_localctx)->resourceItemQualifiedNameContext = resourceItemQualifiedName();
        antlrcpp::downCast<DispatchContext *>(_localctx)->resourceItems.push_back(antlrcpp::downCast<DispatchContext *>(_localctx)->resourceItemQualifiedNameContext);
        setState(154);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(155);
      match(DispatchingParser::T__12);
    }
    setState(174);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__7) {
      setState(159);
      match(DispatchingParser::T__7);
      setState(161);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == DispatchingParser::STRING) {
        setState(160);
        antlrcpp::downCast<DispatchContext *>(_localctx)->description = match(DispatchingParser::STRING);
      }
      setState(171);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == DispatchingParser::ID) {
        setState(163);
        antlrcpp::downCast<DispatchContext *>(_localctx)->attributesMapEntryContext = attributesMapEntry();
        antlrcpp::downCast<DispatchContext *>(_localctx)->userattributes.push_back(antlrcpp::downCast<DispatchContext *>(_localctx)->attributesMapEntryContext);
        setState(168);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == DispatchingParser::T__8) {
          setState(164);
          match(DispatchingParser::T__8);
          setState(165);
          antlrcpp::downCast<DispatchContext *>(_localctx)->attributesMapEntryContext = attributesMapEntry();
          antlrcpp::downCast<DispatchContext *>(_localctx)->userattributes.push_back(antlrcpp::downCast<DispatchContext *>(_localctx)->attributesMapEntryContext);
          setState(170);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
      }
      setState(173);
      match(DispatchingParser::T__9);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AttributesMapEntryContext ------------------------------------------------------------------

DispatchingParser::AttributesMapEntryContext::AttributesMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

DispatchingParser::AttributeContext* DispatchingParser::AttributesMapEntryContext::attribute() {
  return getRuleContext<DispatchingParser::AttributeContext>(0);
}

DispatchingParser::IDStringContext* DispatchingParser::AttributesMapEntryContext::iDString() {
  return getRuleContext<DispatchingParser::IDStringContext>(0);
}

DispatchingParser::INTASStringContext* DispatchingParser::AttributesMapEntryContext::iNTASString() {
  return getRuleContext<DispatchingParser::INTASStringContext>(0);
}


size_t DispatchingParser::AttributesMapEntryContext::getRuleIndex() const {
  return DispatchingParser::RuleAttributesMapEntry;
}

void DispatchingParser::AttributesMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAttributesMapEntry(this);
}

void DispatchingParser::AttributesMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAttributesMapEntry(this);
}

DispatchingParser::AttributesMapEntryContext* DispatchingParser::attributesMapEntry() {
  AttributesMapEntryContext *_localctx = _tracker.createInstance<AttributesMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 18, DispatchingParser::RuleAttributesMapEntry);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(176);
    antlrcpp::downCast<AttributesMapEntryContext *>(_localctx)->key = attribute();
    setState(177);
    _la = _input->LA(1);
    if (!(_la == DispatchingParser::T__3

    || _la == DispatchingParser::T__16)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(180);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case DispatchingParser::ID:
      case DispatchingParser::STRING: {
        setState(178);
        antlrcpp::downCast<AttributesMapEntryContext *>(_localctx)->valueId = iDString();
        break;
      }

      case DispatchingParser::INT: {
        setState(179);
        antlrcpp::downCast<AttributesMapEntryContext *>(_localctx)->valueInt = iNTASString();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ImportRContext ------------------------------------------------------------------

DispatchingParser::ImportRContext::ImportRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::ImportRContext::STRING() {
  return getToken(DispatchingParser::STRING, 0);
}


size_t DispatchingParser::ImportRContext::getRuleIndex() const {
  return DispatchingParser::RuleImportR;
}

void DispatchingParser::ImportRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterImportR(this);
}

void DispatchingParser::ImportRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitImportR(this);
}

DispatchingParser::ImportRContext* DispatchingParser::importR() {
  ImportRContext *_localctx = _tracker.createInstance<ImportRContext>(_ctx, getState());
  enterRule(_localctx, 20, DispatchingParser::RuleImportR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(182);
    match(DispatchingParser::T__17);
    setState(183);
    antlrcpp::downCast<ImportRContext *>(_localctx)->importRURI = match(DispatchingParser::STRING);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IDStringContext ------------------------------------------------------------------

DispatchingParser::IDStringContext::IDStringContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::IDStringContext::ID() {
  return getToken(DispatchingParser::ID, 0);
}

tree::TerminalNode* DispatchingParser::IDStringContext::STRING() {
  return getToken(DispatchingParser::STRING, 0);
}


size_t DispatchingParser::IDStringContext::getRuleIndex() const {
  return DispatchingParser::RuleIDString;
}

void DispatchingParser::IDStringContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIDString(this);
}

void DispatchingParser::IDStringContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIDString(this);
}

DispatchingParser::IDStringContext* DispatchingParser::iDString() {
  IDStringContext *_localctx = _tracker.createInstance<IDStringContext>(_ctx, getState());
  enterRule(_localctx, 22, DispatchingParser::RuleIDString);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(185);
    _la = _input->LA(1);
    if (!(_la == DispatchingParser::ID

    || _la == DispatchingParser::STRING)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- INTASStringContext ------------------------------------------------------------------

DispatchingParser::INTASStringContext::INTASStringContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* DispatchingParser::INTASStringContext::INT() {
  return getToken(DispatchingParser::INT, 0);
}


size_t DispatchingParser::INTASStringContext::getRuleIndex() const {
  return DispatchingParser::RuleINTASString;
}

void DispatchingParser::INTASStringContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterINTASString(this);
}

void DispatchingParser::INTASStringContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitINTASString(this);
}

DispatchingParser::INTASStringContext* DispatchingParser::iNTASString() {
  INTASStringContext *_localctx = _tracker.createInstance<INTASStringContext>(_ctx, getState());
  enterRule(_localctx, 24, DispatchingParser::RuleINTASString);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(187);
    match(DispatchingParser::INT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceQualifiedNameContext ------------------------------------------------------------------

DispatchingParser::ResourceQualifiedNameContext::ResourceQualifiedNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<DispatchingParser::IidContext *> DispatchingParser::ResourceQualifiedNameContext::iid() {
  return getRuleContexts<DispatchingParser::IidContext>();
}

DispatchingParser::IidContext* DispatchingParser::ResourceQualifiedNameContext::iid(size_t i) {
  return getRuleContext<DispatchingParser::IidContext>(i);
}


size_t DispatchingParser::ResourceQualifiedNameContext::getRuleIndex() const {
  return DispatchingParser::RuleResourceQualifiedName;
}

void DispatchingParser::ResourceQualifiedNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceQualifiedName(this);
}

void DispatchingParser::ResourceQualifiedNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceQualifiedName(this);
}

DispatchingParser::ResourceQualifiedNameContext* DispatchingParser::resourceQualifiedName() {
  ResourceQualifiedNameContext *_localctx = _tracker.createInstance<ResourceQualifiedNameContext>(_ctx, getState());
  enterRule(_localctx, 26, DispatchingParser::RuleResourceQualifiedName);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(189);
    iid();
    setState(192);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__5) {
      setState(190);
      match(DispatchingParser::T__5);
      setState(191);
      iid();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceItemQualifiedNameContext ------------------------------------------------------------------

DispatchingParser::ResourceItemQualifiedNameContext::ResourceItemQualifiedNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<DispatchingParser::IidContext *> DispatchingParser::ResourceItemQualifiedNameContext::iid() {
  return getRuleContexts<DispatchingParser::IidContext>();
}

DispatchingParser::IidContext* DispatchingParser::ResourceItemQualifiedNameContext::iid(size_t i) {
  return getRuleContext<DispatchingParser::IidContext>(i);
}


size_t DispatchingParser::ResourceItemQualifiedNameContext::getRuleIndex() const {
  return DispatchingParser::RuleResourceItemQualifiedName;
}

void DispatchingParser::ResourceItemQualifiedNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceItemQualifiedName(this);
}

void DispatchingParser::ResourceItemQualifiedNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<DispatchingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceItemQualifiedName(this);
}

DispatchingParser::ResourceItemQualifiedNameContext* DispatchingParser::resourceItemQualifiedName() {
  ResourceItemQualifiedNameContext *_localctx = _tracker.createInstance<ResourceItemQualifiedNameContext>(_ctx, getState());
  enterRule(_localctx, 28, DispatchingParser::RuleResourceItemQualifiedName);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(194);
    iid();
    setState(197);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == DispatchingParser::T__5) {
      setState(195);
      match(DispatchingParser::T__5);
      setState(196);
      iid();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void DispatchingParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  dispatchingParserInitialize();
#else
  ::antlr4::internal::call_once(dispatchingParserOnceFlag, dispatchingParserInitialize);
#endif
}
