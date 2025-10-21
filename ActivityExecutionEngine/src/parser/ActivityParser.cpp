
// Generated from ./Activity.g4 by ANTLR 4.13.1


#include "ActivityListener.h"

#include "ActivityParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct ActivityParserStaticData final {
  ActivityParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  ActivityParserStaticData(const ActivityParserStaticData&) = delete;
  ActivityParserStaticData(ActivityParserStaticData&&) = delete;
  ActivityParserStaticData& operator=(const ActivityParserStaticData&) = delete;
  ActivityParserStaticData& operator=(ActivityParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag activityParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
ActivityParserStaticData *activityParserStaticData = nullptr;

void activityParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (activityParserStaticData != nullptr) {
    return;
  }
#else
  assert(activityParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<ActivityParserStaticData>(
    std::vector<std::string>{
      "iid", "activitySet", "importstatement", "activity", "activityDef", 
      "activitySequence", "resourceQualifiedName", "locationPrerequisite", 
      "nodeR", "await", "claim", "release", "move", "requireEvent", "raiseEvent", 
      "scheduling", "simpleAction", "tracePoint", "edgesR", "edge", "sourceReference", 
      "dependencyTarget", "targetReference", "nodeQualifiedName"
    },
    std::vector<std::string>{
      "", "'import'", "'activity'", "'{'", "'prerequisites'", "'}'", "'actions'", 
      "'action flow'", "'sequence'", "'.'", "'at'", "':'", "'await'", "'passive'", 
      "'claim'", "'release'", "'move'", "'passing'", "'to'", "'continuing'", 
      "'for'", "'with speed profile'", "'require'", "'raise'", "'ASAP'", 
      "'ALAP'", "'['", "'~'", "']'", "'->'", "'|'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "WS", "COMMENT", 
      "LINE_COMMENT", "STRING", "INT", "ID"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,36,281,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,1,0,1,0,1,1,5,1,52,8,1,10,1,12,1,55,9,1,1,1,5,
  	1,58,8,1,10,1,12,1,61,9,1,1,2,1,2,1,2,1,3,1,3,1,3,1,3,3,3,70,8,3,1,4,
  	1,4,1,4,1,4,5,4,76,8,4,10,4,12,4,79,9,4,1,4,3,4,82,8,4,1,4,1,4,1,4,5,
  	4,87,8,4,10,4,12,4,90,9,4,1,4,1,4,1,4,1,4,5,4,96,8,4,10,4,12,4,99,9,4,
  	1,4,1,4,1,4,1,5,1,5,1,5,5,5,107,8,5,10,5,12,5,110,9,5,1,5,1,5,1,6,1,6,
  	1,6,3,6,117,8,6,1,7,1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,8,1,8,1,8,1,8,1,8,3,
  	8,132,8,8,1,9,1,9,1,9,1,9,1,10,1,10,1,10,1,10,1,10,1,10,3,10,144,8,10,
  	1,10,3,10,147,8,10,1,10,1,10,1,10,1,10,1,10,1,10,3,10,155,8,10,1,11,1,
  	11,1,11,1,11,1,11,1,11,3,11,163,8,11,1,11,1,11,1,11,1,11,1,11,1,11,3,
  	11,171,8,11,1,12,1,12,1,12,1,12,1,12,1,12,3,12,179,8,12,1,12,1,12,1,12,
  	1,12,1,12,1,12,3,12,187,8,12,1,12,1,12,1,12,3,12,192,8,12,1,12,3,12,195,
  	8,12,1,12,1,12,1,12,1,12,3,12,201,8,12,1,12,1,12,1,12,1,12,3,12,207,8,
  	12,1,13,1,13,1,13,1,13,1,13,1,14,1,14,1,14,1,14,1,14,1,15,1,15,3,15,221,
  	8,15,1,16,1,16,1,16,1,16,1,16,1,16,3,16,229,8,16,1,16,1,16,1,16,1,16,
  	1,16,1,16,1,16,3,16,238,8,16,1,16,1,16,1,16,1,16,3,16,244,8,16,1,17,1,
  	17,3,17,248,8,17,1,17,1,17,3,17,252,8,17,1,17,1,17,1,18,1,18,1,19,1,19,
  	1,19,1,19,1,20,1,20,1,20,3,20,265,8,20,1,21,1,21,3,21,269,8,21,1,22,1,
  	22,1,22,3,22,274,8,22,1,23,1,23,1,23,3,23,279,8,23,1,23,0,0,24,0,2,4,
  	6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,0,1,1,0,
  	35,36,300,0,48,1,0,0,0,2,53,1,0,0,0,4,62,1,0,0,0,6,65,1,0,0,0,8,71,1,
  	0,0,0,10,103,1,0,0,0,12,113,1,0,0,0,14,118,1,0,0,0,16,131,1,0,0,0,18,
  	133,1,0,0,0,20,137,1,0,0,0,22,156,1,0,0,0,24,172,1,0,0,0,26,208,1,0,0,
  	0,28,213,1,0,0,0,30,220,1,0,0,0,32,222,1,0,0,0,34,245,1,0,0,0,36,255,
  	1,0,0,0,38,257,1,0,0,0,40,264,1,0,0,0,42,268,1,0,0,0,44,273,1,0,0,0,46,
  	275,1,0,0,0,48,49,7,0,0,0,49,1,1,0,0,0,50,52,3,4,2,0,51,50,1,0,0,0,52,
  	55,1,0,0,0,53,51,1,0,0,0,53,54,1,0,0,0,54,59,1,0,0,0,55,53,1,0,0,0,56,
  	58,3,6,3,0,57,56,1,0,0,0,58,61,1,0,0,0,59,57,1,0,0,0,59,60,1,0,0,0,60,
  	3,1,0,0,0,61,59,1,0,0,0,62,63,5,1,0,0,63,64,5,34,0,0,64,5,1,0,0,0,65,
  	66,5,2,0,0,66,69,3,0,0,0,67,70,3,8,4,0,68,70,3,10,5,0,69,67,1,0,0,0,69,
  	68,1,0,0,0,70,7,1,0,0,0,71,81,5,3,0,0,72,73,5,4,0,0,73,77,5,3,0,0,74,
  	76,3,14,7,0,75,74,1,0,0,0,76,79,1,0,0,0,77,75,1,0,0,0,77,78,1,0,0,0,78,
  	80,1,0,0,0,79,77,1,0,0,0,80,82,5,5,0,0,81,72,1,0,0,0,81,82,1,0,0,0,82,
  	83,1,0,0,0,83,84,5,6,0,0,84,88,5,3,0,0,85,87,3,16,8,0,86,85,1,0,0,0,87,
  	90,1,0,0,0,88,86,1,0,0,0,88,89,1,0,0,0,89,91,1,0,0,0,90,88,1,0,0,0,91,
  	92,5,5,0,0,92,93,5,7,0,0,93,97,5,3,0,0,94,96,3,36,18,0,95,94,1,0,0,0,
  	96,99,1,0,0,0,97,95,1,0,0,0,97,98,1,0,0,0,98,100,1,0,0,0,99,97,1,0,0,
  	0,100,101,5,5,0,0,101,102,5,5,0,0,102,9,1,0,0,0,103,104,5,8,0,0,104,108,
  	5,3,0,0,105,107,3,0,0,0,106,105,1,0,0,0,107,110,1,0,0,0,108,106,1,0,0,
  	0,108,109,1,0,0,0,109,111,1,0,0,0,110,108,1,0,0,0,111,112,5,5,0,0,112,
  	11,1,0,0,0,113,116,3,0,0,0,114,115,5,9,0,0,115,117,3,0,0,0,116,114,1,
  	0,0,0,116,117,1,0,0,0,117,13,1,0,0,0,118,119,3,12,6,0,119,120,5,9,0,0,
  	120,121,3,0,0,0,121,122,5,10,0,0,122,123,3,0,0,0,123,15,1,0,0,0,124,132,
  	3,20,10,0,125,132,3,22,11,0,126,132,3,18,9,0,127,132,3,32,16,0,128,132,
  	3,24,12,0,129,132,3,26,13,0,130,132,3,28,14,0,131,124,1,0,0,0,131,125,
  	1,0,0,0,131,126,1,0,0,0,131,127,1,0,0,0,131,128,1,0,0,0,131,129,1,0,0,
  	0,131,130,1,0,0,0,132,17,1,0,0,0,133,134,3,0,0,0,134,135,5,11,0,0,135,
  	136,5,12,0,0,136,19,1,0,0,0,137,138,3,0,0,0,138,143,5,11,0,0,139,144,
  	3,34,17,0,140,141,3,34,17,0,141,142,3,34,17,0,142,144,1,0,0,0,143,139,
  	1,0,0,0,143,140,1,0,0,0,143,144,1,0,0,0,144,146,1,0,0,0,145,147,5,13,
  	0,0,146,145,1,0,0,0,146,147,1,0,0,0,147,148,1,0,0,0,148,149,5,14,0,0,
  	149,154,3,12,6,0,150,155,3,34,17,0,151,152,3,34,17,0,152,153,3,34,17,
  	0,153,155,1,0,0,0,154,150,1,0,0,0,154,151,1,0,0,0,154,155,1,0,0,0,155,
  	21,1,0,0,0,156,157,3,0,0,0,157,162,5,11,0,0,158,163,3,34,17,0,159,160,
  	3,34,17,0,160,161,3,34,17,0,161,163,1,0,0,0,162,158,1,0,0,0,162,159,1,
  	0,0,0,162,163,1,0,0,0,163,164,1,0,0,0,164,165,5,15,0,0,165,170,3,12,6,
  	0,166,171,3,34,17,0,167,168,3,34,17,0,168,169,3,34,17,0,169,171,1,0,0,
  	0,170,166,1,0,0,0,170,167,1,0,0,0,170,171,1,0,0,0,171,23,1,0,0,0,172,
  	173,3,0,0,0,173,178,5,11,0,0,174,179,3,34,17,0,175,176,3,34,17,0,176,
  	177,3,34,17,0,177,179,1,0,0,0,178,174,1,0,0,0,178,175,1,0,0,0,178,179,
  	1,0,0,0,179,180,1,0,0,0,180,181,5,16,0,0,181,182,3,12,6,0,182,183,5,9,
  	0,0,183,194,3,0,0,0,184,187,5,17,0,0,185,187,5,18,0,0,186,184,1,0,0,0,
  	186,185,1,0,0,0,187,188,1,0,0,0,188,195,3,0,0,0,189,192,5,19,0,0,190,
  	192,5,20,0,0,191,189,1,0,0,0,191,190,1,0,0,0,192,193,1,0,0,0,193,195,
  	3,0,0,0,194,186,1,0,0,0,194,191,1,0,0,0,195,196,1,0,0,0,196,197,5,21,
  	0,0,197,198,3,0,0,0,198,200,1,0,0,0,199,201,3,30,15,0,200,199,1,0,0,0,
  	200,201,1,0,0,0,201,206,1,0,0,0,202,207,3,34,17,0,203,204,3,34,17,0,204,
  	205,3,34,17,0,205,207,1,0,0,0,206,202,1,0,0,0,206,203,1,0,0,0,206,207,
  	1,0,0,0,207,25,1,0,0,0,208,209,3,0,0,0,209,210,5,11,0,0,210,211,5,22,
  	0,0,211,212,3,12,6,0,212,27,1,0,0,0,213,214,3,0,0,0,214,215,5,11,0,0,
  	215,216,5,23,0,0,216,217,3,12,6,0,217,29,1,0,0,0,218,221,5,24,0,0,219,
  	221,5,25,0,0,220,218,1,0,0,0,220,219,1,0,0,0,221,31,1,0,0,0,222,223,3,
  	0,0,0,223,228,5,11,0,0,224,229,3,34,17,0,225,226,3,34,17,0,226,227,3,
  	34,17,0,227,229,1,0,0,0,228,224,1,0,0,0,228,225,1,0,0,0,228,229,1,0,0,
  	0,229,230,1,0,0,0,230,231,3,12,6,0,231,232,5,9,0,0,232,233,3,0,0,0,233,
  	234,5,9,0,0,234,235,3,0,0,0,235,237,1,0,0,0,236,238,3,30,15,0,237,236,
  	1,0,0,0,237,238,1,0,0,0,238,243,1,0,0,0,239,244,3,34,17,0,240,241,3,34,
  	17,0,241,242,3,34,17,0,242,244,1,0,0,0,243,239,1,0,0,0,243,240,1,0,0,
  	0,243,244,1,0,0,0,244,33,1,0,0,0,245,247,5,26,0,0,246,248,5,27,0,0,247,
  	246,1,0,0,0,247,248,1,0,0,0,248,251,1,0,0,0,249,252,5,34,0,0,250,252,
  	5,36,0,0,251,249,1,0,0,0,251,250,1,0,0,0,252,253,1,0,0,0,253,254,5,28,
  	0,0,254,35,1,0,0,0,255,256,3,38,19,0,256,37,1,0,0,0,257,258,3,40,20,0,
  	258,259,5,29,0,0,259,260,3,42,21,0,260,39,1,0,0,0,261,265,3,0,0,0,262,
  	263,5,30,0,0,263,265,3,0,0,0,264,261,1,0,0,0,264,262,1,0,0,0,265,41,1,
  	0,0,0,266,269,3,44,22,0,267,269,3,38,19,0,268,266,1,0,0,0,268,267,1,0,
  	0,0,269,43,1,0,0,0,270,274,3,0,0,0,271,272,5,30,0,0,272,274,3,0,0,0,273,
  	270,1,0,0,0,273,271,1,0,0,0,274,45,1,0,0,0,275,278,5,36,0,0,276,277,5,
  	9,0,0,277,279,5,36,0,0,278,276,1,0,0,0,278,279,1,0,0,0,279,47,1,0,0,0,
  	31,53,59,69,77,81,88,97,108,116,131,143,146,154,162,170,178,186,191,194,
  	200,206,220,228,237,243,247,251,264,268,273,278
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  activityParserStaticData = staticData.release();
}

}

ActivityParser::ActivityParser(TokenStream *input) : ActivityParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

ActivityParser::ActivityParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  ActivityParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *activityParserStaticData->atn, activityParserStaticData->decisionToDFA, activityParserStaticData->sharedContextCache, options);
}

ActivityParser::~ActivityParser() {
  delete _interpreter;
}

const atn::ATN& ActivityParser::getATN() const {
  return *activityParserStaticData->atn;
}

std::string ActivityParser::getGrammarFileName() const {
  return "Activity.g4";
}

const std::vector<std::string>& ActivityParser::getRuleNames() const {
  return activityParserStaticData->ruleNames;
}

const dfa::Vocabulary& ActivityParser::getVocabulary() const {
  return activityParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView ActivityParser::getSerializedATN() const {
  return activityParserStaticData->serializedATN;
}


//----------------- IidContext ------------------------------------------------------------------

ActivityParser::IidContext::IidContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* ActivityParser::IidContext::INT() {
  return getToken(ActivityParser::INT, 0);
}

tree::TerminalNode* ActivityParser::IidContext::ID() {
  return getToken(ActivityParser::ID, 0);
}


size_t ActivityParser::IidContext::getRuleIndex() const {
  return ActivityParser::RuleIid;
}

void ActivityParser::IidContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIid(this);
}

void ActivityParser::IidContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIid(this);
}

ActivityParser::IidContext* ActivityParser::iid() {
  IidContext *_localctx = _tracker.createInstance<IidContext>(_ctx, getState());
  enterRule(_localctx, 0, ActivityParser::RuleIid);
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
    setState(48);
    _la = _input->LA(1);
    if (!(_la == ActivityParser::INT

    || _la == ActivityParser::ID)) {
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

//----------------- ActivitySetContext ------------------------------------------------------------------

ActivityParser::ActivitySetContext::ActivitySetContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<ActivityParser::ImportstatementContext *> ActivityParser::ActivitySetContext::importstatement() {
  return getRuleContexts<ActivityParser::ImportstatementContext>();
}

ActivityParser::ImportstatementContext* ActivityParser::ActivitySetContext::importstatement(size_t i) {
  return getRuleContext<ActivityParser::ImportstatementContext>(i);
}

std::vector<ActivityParser::ActivityContext *> ActivityParser::ActivitySetContext::activity() {
  return getRuleContexts<ActivityParser::ActivityContext>();
}

ActivityParser::ActivityContext* ActivityParser::ActivitySetContext::activity(size_t i) {
  return getRuleContext<ActivityParser::ActivityContext>(i);
}


size_t ActivityParser::ActivitySetContext::getRuleIndex() const {
  return ActivityParser::RuleActivitySet;
}

void ActivityParser::ActivitySetContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActivitySet(this);
}

void ActivityParser::ActivitySetContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActivitySet(this);
}

ActivityParser::ActivitySetContext* ActivityParser::activitySet() {
  ActivitySetContext *_localctx = _tracker.createInstance<ActivitySetContext>(_ctx, getState());
  enterRule(_localctx, 2, ActivityParser::RuleActivitySet);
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
    setState(53);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == ActivityParser::T__0) {
      setState(50);
      antlrcpp::downCast<ActivitySetContext *>(_localctx)->importstatementContext = importstatement();
      antlrcpp::downCast<ActivitySetContext *>(_localctx)->imports.push_back(antlrcpp::downCast<ActivitySetContext *>(_localctx)->importstatementContext);
      setState(55);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(59);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == ActivityParser::T__1) {
      setState(56);
      antlrcpp::downCast<ActivitySetContext *>(_localctx)->activityContext = activity();
      antlrcpp::downCast<ActivitySetContext *>(_localctx)->activities.push_back(antlrcpp::downCast<ActivitySetContext *>(_localctx)->activityContext);
      setState(61);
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

//----------------- ImportstatementContext ------------------------------------------------------------------

ActivityParser::ImportstatementContext::ImportstatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* ActivityParser::ImportstatementContext::STRING() {
  return getToken(ActivityParser::STRING, 0);
}


size_t ActivityParser::ImportstatementContext::getRuleIndex() const {
  return ActivityParser::RuleImportstatement;
}

void ActivityParser::ImportstatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterImportstatement(this);
}

void ActivityParser::ImportstatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitImportstatement(this);
}

ActivityParser::ImportstatementContext* ActivityParser::importstatement() {
  ImportstatementContext *_localctx = _tracker.createInstance<ImportstatementContext>(_ctx, getState());
  enterRule(_localctx, 4, ActivityParser::RuleImportstatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(62);
    match(ActivityParser::T__0);
    setState(63);
    antlrcpp::downCast<ImportstatementContext *>(_localctx)->importURI = match(ActivityParser::STRING);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ActivityContext ------------------------------------------------------------------

ActivityParser::ActivityContext::ActivityContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::ActivityContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}

ActivityParser::ActivityDefContext* ActivityParser::ActivityContext::activityDef() {
  return getRuleContext<ActivityParser::ActivityDefContext>(0);
}

ActivityParser::ActivitySequenceContext* ActivityParser::ActivityContext::activitySequence() {
  return getRuleContext<ActivityParser::ActivitySequenceContext>(0);
}


size_t ActivityParser::ActivityContext::getRuleIndex() const {
  return ActivityParser::RuleActivity;
}

void ActivityParser::ActivityContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActivity(this);
}

void ActivityParser::ActivityContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActivity(this);
}

ActivityParser::ActivityContext* ActivityParser::activity() {
  ActivityContext *_localctx = _tracker.createInstance<ActivityContext>(_ctx, getState());
  enterRule(_localctx, 6, ActivityParser::RuleActivity);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(65);
    match(ActivityParser::T__1);
    setState(66);
    antlrcpp::downCast<ActivityContext *>(_localctx)->name = iid();
    setState(69);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case ActivityParser::T__2: {
        setState(67);
        antlrcpp::downCast<ActivityContext *>(_localctx)->definition = activityDef();
        break;
      }

      case ActivityParser::T__7: {
        setState(68);
        antlrcpp::downCast<ActivityContext *>(_localctx)->sequence = activitySequence();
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

//----------------- ActivityDefContext ------------------------------------------------------------------

ActivityParser::ActivityDefContext::ActivityDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<ActivityParser::NodeRContext *> ActivityParser::ActivityDefContext::nodeR() {
  return getRuleContexts<ActivityParser::NodeRContext>();
}

ActivityParser::NodeRContext* ActivityParser::ActivityDefContext::nodeR(size_t i) {
  return getRuleContext<ActivityParser::NodeRContext>(i);
}

std::vector<ActivityParser::EdgesRContext *> ActivityParser::ActivityDefContext::edgesR() {
  return getRuleContexts<ActivityParser::EdgesRContext>();
}

ActivityParser::EdgesRContext* ActivityParser::ActivityDefContext::edgesR(size_t i) {
  return getRuleContext<ActivityParser::EdgesRContext>(i);
}

std::vector<ActivityParser::LocationPrerequisiteContext *> ActivityParser::ActivityDefContext::locationPrerequisite() {
  return getRuleContexts<ActivityParser::LocationPrerequisiteContext>();
}

ActivityParser::LocationPrerequisiteContext* ActivityParser::ActivityDefContext::locationPrerequisite(size_t i) {
  return getRuleContext<ActivityParser::LocationPrerequisiteContext>(i);
}


size_t ActivityParser::ActivityDefContext::getRuleIndex() const {
  return ActivityParser::RuleActivityDef;
}

void ActivityParser::ActivityDefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActivityDef(this);
}

void ActivityParser::ActivityDefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActivityDef(this);
}

ActivityParser::ActivityDefContext* ActivityParser::activityDef() {
  ActivityDefContext *_localctx = _tracker.createInstance<ActivityDefContext>(_ctx, getState());
  enterRule(_localctx, 8, ActivityParser::RuleActivityDef);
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
    setState(71);
    match(ActivityParser::T__2);
    setState(81);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == ActivityParser::T__3) {
      setState(72);
      match(ActivityParser::T__3);
      setState(73);
      match(ActivityParser::T__2);
      setState(77);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == ActivityParser::INT

      || _la == ActivityParser::ID) {
        setState(74);
        antlrcpp::downCast<ActivityDefContext *>(_localctx)->locationPrerequisiteContext = locationPrerequisite();
        antlrcpp::downCast<ActivityDefContext *>(_localctx)->prerequisites.push_back(antlrcpp::downCast<ActivityDefContext *>(_localctx)->locationPrerequisiteContext);
        setState(79);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(80);
      match(ActivityParser::T__4);
    }
    setState(83);
    match(ActivityParser::T__5);
    setState(84);
    match(ActivityParser::T__2);
    setState(88);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == ActivityParser::INT

    || _la == ActivityParser::ID) {
      setState(85);
      antlrcpp::downCast<ActivityDefContext *>(_localctx)->nodeRContext = nodeR();
      antlrcpp::downCast<ActivityDefContext *>(_localctx)->nodes.push_back(antlrcpp::downCast<ActivityDefContext *>(_localctx)->nodeRContext);
      setState(90);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(91);
    match(ActivityParser::T__4);
    setState(92);
    match(ActivityParser::T__6);
    setState(93);
    match(ActivityParser::T__2);
    setState(97);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 104152956928) != 0)) {
      setState(94);
      antlrcpp::downCast<ActivityDefContext *>(_localctx)->edgesRContext = edgesR();
      antlrcpp::downCast<ActivityDefContext *>(_localctx)->edges.push_back(antlrcpp::downCast<ActivityDefContext *>(_localctx)->edgesRContext);
      setState(99);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(100);
    match(ActivityParser::T__4);
    setState(101);
    match(ActivityParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ActivitySequenceContext ------------------------------------------------------------------

ActivityParser::ActivitySequenceContext::ActivitySequenceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<ActivityParser::IidContext *> ActivityParser::ActivitySequenceContext::iid() {
  return getRuleContexts<ActivityParser::IidContext>();
}

ActivityParser::IidContext* ActivityParser::ActivitySequenceContext::iid(size_t i) {
  return getRuleContext<ActivityParser::IidContext>(i);
}


size_t ActivityParser::ActivitySequenceContext::getRuleIndex() const {
  return ActivityParser::RuleActivitySequence;
}

void ActivityParser::ActivitySequenceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActivitySequence(this);
}

void ActivityParser::ActivitySequenceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActivitySequence(this);
}

ActivityParser::ActivitySequenceContext* ActivityParser::activitySequence() {
  ActivitySequenceContext *_localctx = _tracker.createInstance<ActivitySequenceContext>(_ctx, getState());
  enterRule(_localctx, 10, ActivityParser::RuleActivitySequence);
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
    setState(103);
    match(ActivityParser::T__7);
    setState(104);
    match(ActivityParser::T__2);
    setState(108);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == ActivityParser::INT

    || _la == ActivityParser::ID) {
      setState(105);
      antlrcpp::downCast<ActivitySequenceContext *>(_localctx)->iidContext = iid();
      antlrcpp::downCast<ActivitySequenceContext *>(_localctx)->activities.push_back(antlrcpp::downCast<ActivitySequenceContext *>(_localctx)->iidContext);
      setState(110);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(111);
    match(ActivityParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceQualifiedNameContext ------------------------------------------------------------------

ActivityParser::ResourceQualifiedNameContext::ResourceQualifiedNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<ActivityParser::IidContext *> ActivityParser::ResourceQualifiedNameContext::iid() {
  return getRuleContexts<ActivityParser::IidContext>();
}

ActivityParser::IidContext* ActivityParser::ResourceQualifiedNameContext::iid(size_t i) {
  return getRuleContext<ActivityParser::IidContext>(i);
}


size_t ActivityParser::ResourceQualifiedNameContext::getRuleIndex() const {
  return ActivityParser::RuleResourceQualifiedName;
}

void ActivityParser::ResourceQualifiedNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceQualifiedName(this);
}

void ActivityParser::ResourceQualifiedNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceQualifiedName(this);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::resourceQualifiedName() {
  ResourceQualifiedNameContext *_localctx = _tracker.createInstance<ResourceQualifiedNameContext>(_ctx, getState());
  enterRule(_localctx, 12, ActivityParser::RuleResourceQualifiedName);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(113);
    iid();
    setState(116);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx)) {
    case 1: {
      setState(114);
      match(ActivityParser::T__8);
      setState(115);
      iid();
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

//----------------- LocationPrerequisiteContext ------------------------------------------------------------------

ActivityParser::LocationPrerequisiteContext::LocationPrerequisiteContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::LocationPrerequisiteContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}

std::vector<ActivityParser::IidContext *> ActivityParser::LocationPrerequisiteContext::iid() {
  return getRuleContexts<ActivityParser::IidContext>();
}

ActivityParser::IidContext* ActivityParser::LocationPrerequisiteContext::iid(size_t i) {
  return getRuleContext<ActivityParser::IidContext>(i);
}


size_t ActivityParser::LocationPrerequisiteContext::getRuleIndex() const {
  return ActivityParser::RuleLocationPrerequisite;
}

void ActivityParser::LocationPrerequisiteContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLocationPrerequisite(this);
}

void ActivityParser::LocationPrerequisiteContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLocationPrerequisite(this);
}

ActivityParser::LocationPrerequisiteContext* ActivityParser::locationPrerequisite() {
  LocationPrerequisiteContext *_localctx = _tracker.createInstance<LocationPrerequisiteContext>(_ctx, getState());
  enterRule(_localctx, 14, ActivityParser::RuleLocationPrerequisite);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(118);
    antlrcpp::downCast<LocationPrerequisiteContext *>(_localctx)->resource = resourceQualifiedName();
    setState(119);
    match(ActivityParser::T__8);
    setState(120);
    antlrcpp::downCast<LocationPrerequisiteContext *>(_localctx)->peripheral = iid();
    setState(121);
    match(ActivityParser::T__9);
    setState(122);
    antlrcpp::downCast<LocationPrerequisiteContext *>(_localctx)->position = iid();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NodeRContext ------------------------------------------------------------------

ActivityParser::NodeRContext::NodeRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::ClaimContext* ActivityParser::NodeRContext::claim() {
  return getRuleContext<ActivityParser::ClaimContext>(0);
}

ActivityParser::ReleaseContext* ActivityParser::NodeRContext::release() {
  return getRuleContext<ActivityParser::ReleaseContext>(0);
}

ActivityParser::AwaitContext* ActivityParser::NodeRContext::await() {
  return getRuleContext<ActivityParser::AwaitContext>(0);
}

ActivityParser::SimpleActionContext* ActivityParser::NodeRContext::simpleAction() {
  return getRuleContext<ActivityParser::SimpleActionContext>(0);
}

ActivityParser::MoveContext* ActivityParser::NodeRContext::move() {
  return getRuleContext<ActivityParser::MoveContext>(0);
}

ActivityParser::RequireEventContext* ActivityParser::NodeRContext::requireEvent() {
  return getRuleContext<ActivityParser::RequireEventContext>(0);
}

ActivityParser::RaiseEventContext* ActivityParser::NodeRContext::raiseEvent() {
  return getRuleContext<ActivityParser::RaiseEventContext>(0);
}


size_t ActivityParser::NodeRContext::getRuleIndex() const {
  return ActivityParser::RuleNodeR;
}

void ActivityParser::NodeRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNodeR(this);
}

void ActivityParser::NodeRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNodeR(this);
}

ActivityParser::NodeRContext* ActivityParser::nodeR() {
  NodeRContext *_localctx = _tracker.createInstance<NodeRContext>(_ctx, getState());
  enterRule(_localctx, 16, ActivityParser::RuleNodeR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(131);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(124);
      claim();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(125);
      release();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(126);
      await();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(127);
      simpleAction();
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(128);
      move();
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(129);
      requireEvent();
      break;
    }

    case 7: {
      enterOuterAlt(_localctx, 7);
      setState(130);
      raiseEvent();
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

//----------------- AwaitContext ------------------------------------------------------------------

ActivityParser::AwaitContext::AwaitContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::AwaitContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}


size_t ActivityParser::AwaitContext::getRuleIndex() const {
  return ActivityParser::RuleAwait;
}

void ActivityParser::AwaitContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAwait(this);
}

void ActivityParser::AwaitContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAwait(this);
}

ActivityParser::AwaitContext* ActivityParser::await() {
  AwaitContext *_localctx = _tracker.createInstance<AwaitContext>(_ctx, getState());
  enterRule(_localctx, 18, ActivityParser::RuleAwait);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(133);
    antlrcpp::downCast<AwaitContext *>(_localctx)->name = iid();
    setState(134);
    match(ActivityParser::T__10);
    setState(135);
    match(ActivityParser::T__11);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ClaimContext ------------------------------------------------------------------

ActivityParser::ClaimContext::ClaimContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::ClaimContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::ClaimContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}

std::vector<ActivityParser::TracePointContext *> ActivityParser::ClaimContext::tracePoint() {
  return getRuleContexts<ActivityParser::TracePointContext>();
}

ActivityParser::TracePointContext* ActivityParser::ClaimContext::tracePoint(size_t i) {
  return getRuleContext<ActivityParser::TracePointContext>(i);
}


size_t ActivityParser::ClaimContext::getRuleIndex() const {
  return ActivityParser::RuleClaim;
}

void ActivityParser::ClaimContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterClaim(this);
}

void ActivityParser::ClaimContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitClaim(this);
}

ActivityParser::ClaimContext* ActivityParser::claim() {
  ClaimContext *_localctx = _tracker.createInstance<ClaimContext>(_ctx, getState());
  enterRule(_localctx, 20, ActivityParser::RuleClaim);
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
    setState(137);
    antlrcpp::downCast<ClaimContext *>(_localctx)->name = iid();
    setState(138);
    match(ActivityParser::T__10);
    setState(143);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      setState(139);
      antlrcpp::downCast<ClaimContext *>(_localctx)->entry = tracePoint();
      break;
    }

    case 2: {
      setState(140);
      antlrcpp::downCast<ClaimContext *>(_localctx)->outerEntry = tracePoint();
      setState(141);
      antlrcpp::downCast<ClaimContext *>(_localctx)->entry = tracePoint();
      break;
    }

    default:
      break;
    }
    setState(146);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == ActivityParser::T__12) {
      setState(145);
      antlrcpp::downCast<ClaimContext *>(_localctx)->passive = match(ActivityParser::T__12);
    }
    setState(148);
    match(ActivityParser::T__13);
    setState(149);
    antlrcpp::downCast<ClaimContext *>(_localctx)->resource = resourceQualifiedName();
    setState(154);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx)) {
    case 1: {
      setState(150);
      antlrcpp::downCast<ClaimContext *>(_localctx)->exit = tracePoint();
      break;
    }

    case 2: {
      setState(151);
      antlrcpp::downCast<ClaimContext *>(_localctx)->exit = tracePoint();
      setState(152);
      antlrcpp::downCast<ClaimContext *>(_localctx)->outerExit = tracePoint();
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

//----------------- ReleaseContext ------------------------------------------------------------------

ActivityParser::ReleaseContext::ReleaseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::ReleaseContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::ReleaseContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}

std::vector<ActivityParser::TracePointContext *> ActivityParser::ReleaseContext::tracePoint() {
  return getRuleContexts<ActivityParser::TracePointContext>();
}

ActivityParser::TracePointContext* ActivityParser::ReleaseContext::tracePoint(size_t i) {
  return getRuleContext<ActivityParser::TracePointContext>(i);
}


size_t ActivityParser::ReleaseContext::getRuleIndex() const {
  return ActivityParser::RuleRelease;
}

void ActivityParser::ReleaseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRelease(this);
}

void ActivityParser::ReleaseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRelease(this);
}

ActivityParser::ReleaseContext* ActivityParser::release() {
  ReleaseContext *_localctx = _tracker.createInstance<ReleaseContext>(_ctx, getState());
  enterRule(_localctx, 22, ActivityParser::RuleRelease);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(156);
    antlrcpp::downCast<ReleaseContext *>(_localctx)->name = iid();
    setState(157);
    match(ActivityParser::T__10);
    setState(162);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx)) {
    case 1: {
      setState(158);
      antlrcpp::downCast<ReleaseContext *>(_localctx)->entry = tracePoint();
      break;
    }

    case 2: {
      setState(159);
      antlrcpp::downCast<ReleaseContext *>(_localctx)->outerEntry = tracePoint();
      setState(160);
      antlrcpp::downCast<ReleaseContext *>(_localctx)->entry = tracePoint();
      break;
    }

    default:
      break;
    }
    setState(164);
    match(ActivityParser::T__14);
    setState(165);
    antlrcpp::downCast<ReleaseContext *>(_localctx)->resource = resourceQualifiedName();
    setState(170);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      setState(166);
      antlrcpp::downCast<ReleaseContext *>(_localctx)->exit = tracePoint();
      break;
    }

    case 2: {
      setState(167);
      antlrcpp::downCast<ReleaseContext *>(_localctx)->exit = tracePoint();
      setState(168);
      antlrcpp::downCast<ReleaseContext *>(_localctx)->outerExit = tracePoint();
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

//----------------- MoveContext ------------------------------------------------------------------

ActivityParser::MoveContext::MoveContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<ActivityParser::IidContext *> ActivityParser::MoveContext::iid() {
  return getRuleContexts<ActivityParser::IidContext>();
}

ActivityParser::IidContext* ActivityParser::MoveContext::iid(size_t i) {
  return getRuleContext<ActivityParser::IidContext>(i);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::MoveContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}

ActivityParser::SchedulingContext* ActivityParser::MoveContext::scheduling() {
  return getRuleContext<ActivityParser::SchedulingContext>(0);
}

std::vector<ActivityParser::TracePointContext *> ActivityParser::MoveContext::tracePoint() {
  return getRuleContexts<ActivityParser::TracePointContext>();
}

ActivityParser::TracePointContext* ActivityParser::MoveContext::tracePoint(size_t i) {
  return getRuleContext<ActivityParser::TracePointContext>(i);
}


size_t ActivityParser::MoveContext::getRuleIndex() const {
  return ActivityParser::RuleMove;
}

void ActivityParser::MoveContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMove(this);
}

void ActivityParser::MoveContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMove(this);
}

ActivityParser::MoveContext* ActivityParser::move() {
  MoveContext *_localctx = _tracker.createInstance<MoveContext>(_ctx, getState());
  enterRule(_localctx, 24, ActivityParser::RuleMove);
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
    setState(172);
    antlrcpp::downCast<MoveContext *>(_localctx)->name = iid();
    setState(173);
    match(ActivityParser::T__10);
    setState(178);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx)) {
    case 1: {
      setState(174);
      antlrcpp::downCast<MoveContext *>(_localctx)->entry = tracePoint();
      break;
    }

    case 2: {
      setState(175);
      antlrcpp::downCast<MoveContext *>(_localctx)->outerEntry = tracePoint();
      setState(176);
      antlrcpp::downCast<MoveContext *>(_localctx)->entry = tracePoint();
      break;
    }

    default:
      break;
    }
    setState(180);
    match(ActivityParser::T__15);
    setState(181);
    antlrcpp::downCast<MoveContext *>(_localctx)->resource = resourceQualifiedName();
    setState(182);
    match(ActivityParser::T__8);
    setState(183);
    antlrcpp::downCast<MoveContext *>(_localctx)->peripheral = iid();
    setState(194);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case ActivityParser::T__16:
      case ActivityParser::T__17: {
        setState(186);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case ActivityParser::T__16: {
            setState(184);
            antlrcpp::downCast<MoveContext *>(_localctx)->passing = match(ActivityParser::T__16);
            break;
          }

          case ActivityParser::T__17: {
            setState(185);
            match(ActivityParser::T__17);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        setState(188);
        antlrcpp::downCast<MoveContext *>(_localctx)->targetPosition = iid();
        break;
      }

      case ActivityParser::T__18:
      case ActivityParser::T__19: {
        setState(191);
        _errHandler->sync(this);
        switch (_input->LA(1)) {
          case ActivityParser::T__18: {
            setState(189);
            antlrcpp::downCast<MoveContext *>(_localctx)->continuing = match(ActivityParser::T__18);
            break;
          }

          case ActivityParser::T__19: {
            setState(190);
            match(ActivityParser::T__19);
            break;
          }

        default:
          throw NoViableAltException(this);
        }
        setState(193);
        antlrcpp::downCast<MoveContext *>(_localctx)->distance = iid();
        break;
      }

    default:
      throw NoViableAltException(this);
    }

    setState(196);
    match(ActivityParser::T__20);
    setState(197);
    antlrcpp::downCast<MoveContext *>(_localctx)->profile = iid();
    setState(200);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == ActivityParser::T__23

    || _la == ActivityParser::T__24) {
      setState(199);
      antlrcpp::downCast<MoveContext *>(_localctx)->schedulingType = scheduling();
    }
    setState(206);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx)) {
    case 1: {
      setState(202);
      antlrcpp::downCast<MoveContext *>(_localctx)->exit = tracePoint();
      break;
    }

    case 2: {
      setState(203);
      antlrcpp::downCast<MoveContext *>(_localctx)->exit = tracePoint();
      setState(204);
      antlrcpp::downCast<MoveContext *>(_localctx)->outerExit = tracePoint();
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

//----------------- RequireEventContext ------------------------------------------------------------------

ActivityParser::RequireEventContext::RequireEventContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::RequireEventContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::RequireEventContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}


size_t ActivityParser::RequireEventContext::getRuleIndex() const {
  return ActivityParser::RuleRequireEvent;
}

void ActivityParser::RequireEventContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRequireEvent(this);
}

void ActivityParser::RequireEventContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRequireEvent(this);
}

ActivityParser::RequireEventContext* ActivityParser::requireEvent() {
  RequireEventContext *_localctx = _tracker.createInstance<RequireEventContext>(_ctx, getState());
  enterRule(_localctx, 26, ActivityParser::RuleRequireEvent);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(208);
    antlrcpp::downCast<RequireEventContext *>(_localctx)->name = iid();
    setState(209);
    match(ActivityParser::T__10);
    setState(210);
    match(ActivityParser::T__21);
    setState(211);
    antlrcpp::downCast<RequireEventContext *>(_localctx)->resource = resourceQualifiedName();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- RaiseEventContext ------------------------------------------------------------------

ActivityParser::RaiseEventContext::RaiseEventContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::RaiseEventContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::RaiseEventContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}


size_t ActivityParser::RaiseEventContext::getRuleIndex() const {
  return ActivityParser::RuleRaiseEvent;
}

void ActivityParser::RaiseEventContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRaiseEvent(this);
}

void ActivityParser::RaiseEventContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRaiseEvent(this);
}

ActivityParser::RaiseEventContext* ActivityParser::raiseEvent() {
  RaiseEventContext *_localctx = _tracker.createInstance<RaiseEventContext>(_ctx, getState());
  enterRule(_localctx, 28, ActivityParser::RuleRaiseEvent);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(213);
    antlrcpp::downCast<RaiseEventContext *>(_localctx)->name = iid();
    setState(214);
    match(ActivityParser::T__10);
    setState(215);
    match(ActivityParser::T__22);
    setState(216);
    antlrcpp::downCast<RaiseEventContext *>(_localctx)->resource = resourceQualifiedName();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SchedulingContext ------------------------------------------------------------------

ActivityParser::SchedulingContext::SchedulingContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t ActivityParser::SchedulingContext::getRuleIndex() const {
  return ActivityParser::RuleScheduling;
}

void ActivityParser::SchedulingContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterScheduling(this);
}

void ActivityParser::SchedulingContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitScheduling(this);
}

ActivityParser::SchedulingContext* ActivityParser::scheduling() {
  SchedulingContext *_localctx = _tracker.createInstance<SchedulingContext>(_ctx, getState());
  enterRule(_localctx, 30, ActivityParser::RuleScheduling);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(220);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case ActivityParser::T__23: {
        enterOuterAlt(_localctx, 1);
        setState(218);
        antlrcpp::downCast<SchedulingContext *>(_localctx)->ASAP = match(ActivityParser::T__23);
        break;
      }

      case ActivityParser::T__24: {
        enterOuterAlt(_localctx, 2);
        setState(219);
        antlrcpp::downCast<SchedulingContext *>(_localctx)->ALAP = match(ActivityParser::T__24);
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

//----------------- SimpleActionContext ------------------------------------------------------------------

ActivityParser::SimpleActionContext::SimpleActionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<ActivityParser::IidContext *> ActivityParser::SimpleActionContext::iid() {
  return getRuleContexts<ActivityParser::IidContext>();
}

ActivityParser::IidContext* ActivityParser::SimpleActionContext::iid(size_t i) {
  return getRuleContext<ActivityParser::IidContext>(i);
}

ActivityParser::ResourceQualifiedNameContext* ActivityParser::SimpleActionContext::resourceQualifiedName() {
  return getRuleContext<ActivityParser::ResourceQualifiedNameContext>(0);
}

ActivityParser::SchedulingContext* ActivityParser::SimpleActionContext::scheduling() {
  return getRuleContext<ActivityParser::SchedulingContext>(0);
}

std::vector<ActivityParser::TracePointContext *> ActivityParser::SimpleActionContext::tracePoint() {
  return getRuleContexts<ActivityParser::TracePointContext>();
}

ActivityParser::TracePointContext* ActivityParser::SimpleActionContext::tracePoint(size_t i) {
  return getRuleContext<ActivityParser::TracePointContext>(i);
}


size_t ActivityParser::SimpleActionContext::getRuleIndex() const {
  return ActivityParser::RuleSimpleAction;
}

void ActivityParser::SimpleActionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSimpleAction(this);
}

void ActivityParser::SimpleActionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSimpleAction(this);
}

ActivityParser::SimpleActionContext* ActivityParser::simpleAction() {
  SimpleActionContext *_localctx = _tracker.createInstance<SimpleActionContext>(_ctx, getState());
  enterRule(_localctx, 32, ActivityParser::RuleSimpleAction);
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
    setState(222);
    antlrcpp::downCast<SimpleActionContext *>(_localctx)->name = iid();
    setState(223);
    match(ActivityParser::T__10);
    setState(228);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx)) {
    case 1: {
      setState(224);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->entry = tracePoint();
      break;
    }

    case 2: {
      setState(225);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->outerEntry = tracePoint();
      setState(226);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->entry = tracePoint();
      break;
    }

    default:
      break;
    }
    setState(230);
    antlrcpp::downCast<SimpleActionContext *>(_localctx)->resource = resourceQualifiedName();

    setState(231);
    match(ActivityParser::T__8);
    setState(232);
    antlrcpp::downCast<SimpleActionContext *>(_localctx)->peripheral = iid();
    setState(233);
    match(ActivityParser::T__8);
    setState(234);
    antlrcpp::downCast<SimpleActionContext *>(_localctx)->type = iid();
    setState(237);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == ActivityParser::T__23

    || _la == ActivityParser::T__24) {
      setState(236);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->schedulingType = scheduling();
    }
    setState(243);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx)) {
    case 1: {
      setState(239);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->exit = tracePoint();
      break;
    }

    case 2: {
      setState(240);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->exit = tracePoint();
      setState(241);
      antlrcpp::downCast<SimpleActionContext *>(_localctx)->outerExit = tracePoint();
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

//----------------- TracePointContext ------------------------------------------------------------------

ActivityParser::TracePointContext::TracePointContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* ActivityParser::TracePointContext::STRING() {
  return getToken(ActivityParser::STRING, 0);
}

tree::TerminalNode* ActivityParser::TracePointContext::ID() {
  return getToken(ActivityParser::ID, 0);
}


size_t ActivityParser::TracePointContext::getRuleIndex() const {
  return ActivityParser::RuleTracePoint;
}

void ActivityParser::TracePointContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTracePoint(this);
}

void ActivityParser::TracePointContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTracePoint(this);
}

ActivityParser::TracePointContext* ActivityParser::tracePoint() {
  TracePointContext *_localctx = _tracker.createInstance<TracePointContext>(_ctx, getState());
  enterRule(_localctx, 34, ActivityParser::RuleTracePoint);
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
    setState(245);
    match(ActivityParser::T__25);
    setState(247);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == ActivityParser::T__26) {
      setState(246);
      antlrcpp::downCast<TracePointContext *>(_localctx)->regex = match(ActivityParser::T__26);
    }
    setState(251);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case ActivityParser::STRING: {
        setState(249);
        antlrcpp::downCast<TracePointContext *>(_localctx)->stringValue = match(ActivityParser::STRING);
        break;
      }

      case ActivityParser::ID: {
        setState(250);
        antlrcpp::downCast<TracePointContext *>(_localctx)->idValue = match(ActivityParser::ID);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    setState(253);
    match(ActivityParser::T__27);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EdgesRContext ------------------------------------------------------------------

ActivityParser::EdgesRContext::EdgesRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::EdgeContext* ActivityParser::EdgesRContext::edge() {
  return getRuleContext<ActivityParser::EdgeContext>(0);
}


size_t ActivityParser::EdgesRContext::getRuleIndex() const {
  return ActivityParser::RuleEdgesR;
}

void ActivityParser::EdgesRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterEdgesR(this);
}

void ActivityParser::EdgesRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitEdgesR(this);
}

ActivityParser::EdgesRContext* ActivityParser::edgesR() {
  EdgesRContext *_localctx = _tracker.createInstance<EdgesRContext>(_ctx, getState());
  enterRule(_localctx, 36, ActivityParser::RuleEdgesR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(255);
    edge();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EdgeContext ------------------------------------------------------------------

ActivityParser::EdgeContext::EdgeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::SourceReferenceContext* ActivityParser::EdgeContext::sourceReference() {
  return getRuleContext<ActivityParser::SourceReferenceContext>(0);
}

ActivityParser::DependencyTargetContext* ActivityParser::EdgeContext::dependencyTarget() {
  return getRuleContext<ActivityParser::DependencyTargetContext>(0);
}


size_t ActivityParser::EdgeContext::getRuleIndex() const {
  return ActivityParser::RuleEdge;
}

void ActivityParser::EdgeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterEdge(this);
}

void ActivityParser::EdgeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitEdge(this);
}

ActivityParser::EdgeContext* ActivityParser::edge() {
  EdgeContext *_localctx = _tracker.createInstance<EdgeContext>(_ctx, getState());
  enterRule(_localctx, 38, ActivityParser::RuleEdge);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(257);
    antlrcpp::downCast<EdgeContext *>(_localctx)->source = sourceReference();
    setState(258);
    match(ActivityParser::T__28);
    setState(259);
    antlrcpp::downCast<EdgeContext *>(_localctx)->target = dependencyTarget();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SourceReferenceContext ------------------------------------------------------------------

ActivityParser::SourceReferenceContext::SourceReferenceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::SourceReferenceContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}


size_t ActivityParser::SourceReferenceContext::getRuleIndex() const {
  return ActivityParser::RuleSourceReference;
}

void ActivityParser::SourceReferenceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSourceReference(this);
}

void ActivityParser::SourceReferenceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSourceReference(this);
}

ActivityParser::SourceReferenceContext* ActivityParser::sourceReference() {
  SourceReferenceContext *_localctx = _tracker.createInstance<SourceReferenceContext>(_ctx, getState());
  enterRule(_localctx, 40, ActivityParser::RuleSourceReference);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(264);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case ActivityParser::INT:
      case ActivityParser::ID: {
        setState(261);
        antlrcpp::downCast<SourceReferenceContext *>(_localctx)->node = iid();
        break;
      }

      case ActivityParser::T__29: {
        setState(262);
        match(ActivityParser::T__29);
        setState(263);
        antlrcpp::downCast<SourceReferenceContext *>(_localctx)->syncNode = iid();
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

//----------------- DependencyTargetContext ------------------------------------------------------------------

ActivityParser::DependencyTargetContext::DependencyTargetContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::TargetReferenceContext* ActivityParser::DependencyTargetContext::targetReference() {
  return getRuleContext<ActivityParser::TargetReferenceContext>(0);
}

ActivityParser::EdgeContext* ActivityParser::DependencyTargetContext::edge() {
  return getRuleContext<ActivityParser::EdgeContext>(0);
}


size_t ActivityParser::DependencyTargetContext::getRuleIndex() const {
  return ActivityParser::RuleDependencyTarget;
}

void ActivityParser::DependencyTargetContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDependencyTarget(this);
}

void ActivityParser::DependencyTargetContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDependencyTarget(this);
}

ActivityParser::DependencyTargetContext* ActivityParser::dependencyTarget() {
  DependencyTargetContext *_localctx = _tracker.createInstance<DependencyTargetContext>(_ctx, getState());
  enterRule(_localctx, 42, ActivityParser::RuleDependencyTarget);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(268);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(266);
      antlrcpp::downCast<DependencyTargetContext *>(_localctx)->target = targetReference();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(267);
      antlrcpp::downCast<DependencyTargetContext *>(_localctx)->nextEdge = edge();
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

//----------------- TargetReferenceContext ------------------------------------------------------------------

ActivityParser::TargetReferenceContext::TargetReferenceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

ActivityParser::IidContext* ActivityParser::TargetReferenceContext::iid() {
  return getRuleContext<ActivityParser::IidContext>(0);
}


size_t ActivityParser::TargetReferenceContext::getRuleIndex() const {
  return ActivityParser::RuleTargetReference;
}

void ActivityParser::TargetReferenceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTargetReference(this);
}

void ActivityParser::TargetReferenceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTargetReference(this);
}

ActivityParser::TargetReferenceContext* ActivityParser::targetReference() {
  TargetReferenceContext *_localctx = _tracker.createInstance<TargetReferenceContext>(_ctx, getState());
  enterRule(_localctx, 44, ActivityParser::RuleTargetReference);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(273);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case ActivityParser::INT:
      case ActivityParser::ID: {
        setState(270);
        antlrcpp::downCast<TargetReferenceContext *>(_localctx)->node = iid();
        break;
      }

      case ActivityParser::T__29: {
        setState(271);
        match(ActivityParser::T__29);
        setState(272);
        antlrcpp::downCast<TargetReferenceContext *>(_localctx)->syncNode = iid();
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

//----------------- NodeQualifiedNameContext ------------------------------------------------------------------

ActivityParser::NodeQualifiedNameContext::NodeQualifiedNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> ActivityParser::NodeQualifiedNameContext::ID() {
  return getTokens(ActivityParser::ID);
}

tree::TerminalNode* ActivityParser::NodeQualifiedNameContext::ID(size_t i) {
  return getToken(ActivityParser::ID, i);
}


size_t ActivityParser::NodeQualifiedNameContext::getRuleIndex() const {
  return ActivityParser::RuleNodeQualifiedName;
}

void ActivityParser::NodeQualifiedNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNodeQualifiedName(this);
}

void ActivityParser::NodeQualifiedNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<ActivityListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNodeQualifiedName(this);
}

ActivityParser::NodeQualifiedNameContext* ActivityParser::nodeQualifiedName() {
  NodeQualifiedNameContext *_localctx = _tracker.createInstance<NodeQualifiedNameContext>(_ctx, getState());
  enterRule(_localctx, 46, ActivityParser::RuleNodeQualifiedName);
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
    setState(275);
    match(ActivityParser::ID);
    setState(278);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == ActivityParser::T__8) {
      setState(276);
      match(ActivityParser::T__8);
      setState(277);
      match(ActivityParser::ID);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void ActivityParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  activityParserInitialize();
#else
  ::antlr4::internal::call_once(activityParserOnceFlag, activityParserInitialize);
#endif
}
