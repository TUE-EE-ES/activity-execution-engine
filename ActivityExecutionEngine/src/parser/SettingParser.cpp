
// Generated from ./Setting.g4 by ANTLR 4.13.1


#include "SettingListener.h"

#include "SettingParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct SettingParserStaticData final {
  SettingParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  SettingParserStaticData(const SettingParserStaticData&) = delete;
  SettingParserStaticData(SettingParserStaticData&&) = delete;
  SettingParserStaticData& operator=(const SettingParserStaticData&) = delete;
  SettingParserStaticData& operator=(SettingParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag settingParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
SettingParserStaticData *settingParserStaticData = nullptr;

void settingParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (settingParserStaticData != nullptr) {
    return;
  }
#else
  assert(settingParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<SettingParserStaticData>(
    std::vector<std::string>{
      "iid", "settings", "importR", "physicalsettingsR", "motionsettingsMapEntry", 
      "motionsettingsR", "profilesettingsMapEntry", "locationsettingsMapEntry", 
      "distancesettingsMapEntry", "timingsettingsMapEntry", "motionProfilesettings", 
      "motionArgumentsMapEntry", "physicalLocation", "timing", "fixedValueR", 
      "array", "triangularDistribution", "pertDistribution", "normalDistribution", 
      "enumeratedDistribution", "declaration", "expressionR", "plusOrMinus", 
      "mulOrDiv", "primary", "atomic", "resourceQualifiedName"
    },
    std::vector<std::string>{
      "", "'import'", "'.'", "'{'", "'Timings'", "'}'", "'Axis'", "'Profiles'", 
      "'Positions'", "'Distances'", "'='", "'('", "','", "')'", "'min'", 
      "'max'", "'default'", "'array'", "'Triangular'", "'mode'", "'Pert'", 
      "'gamma'", "'Normal'", "'mean'", "'sd'", "'Enumerated'", "'val'", 
      "'+'", "'-'", "'*'", "'/'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "WS", "COMMENT", 
      "LINE_COMMENT", "EBigDecimal", "ID", "STRING", "DECIMALS", "INT", 
      "EString"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,39,346,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,1,0,1,1,5,1,
  	58,8,1,10,1,12,1,61,9,1,1,1,5,1,64,8,1,10,1,12,1,67,9,1,1,1,5,1,70,8,
  	1,10,1,12,1,73,9,1,1,2,1,2,1,2,1,3,1,3,1,3,1,3,1,3,1,3,1,3,5,3,85,8,3,
  	10,3,12,3,88,9,3,1,3,3,3,91,8,3,1,3,5,3,94,8,3,10,3,12,3,97,9,3,1,3,1,
  	3,1,4,1,4,1,4,1,4,1,4,1,4,1,5,1,5,1,5,5,5,110,8,5,10,5,12,5,113,9,5,1,
  	5,1,5,1,5,1,5,5,5,119,8,5,10,5,12,5,122,9,5,1,5,3,5,125,8,5,1,5,1,5,1,
  	5,5,5,130,8,5,10,5,12,5,133,9,5,1,5,3,5,136,8,5,1,6,1,6,1,6,1,7,1,7,1,
  	7,1,8,1,8,1,8,1,8,1,9,1,9,1,9,1,9,1,10,3,10,153,8,10,1,10,1,10,1,10,1,
  	10,5,10,159,8,10,10,10,12,10,162,9,10,3,10,164,8,10,1,10,1,10,1,11,1,
  	11,1,11,1,11,1,12,1,12,1,12,1,12,1,12,1,12,1,12,1,12,3,12,180,8,12,1,
  	12,1,12,1,12,1,12,1,12,3,12,187,8,12,1,12,1,12,1,12,1,12,1,12,3,12,194,
  	8,12,1,13,1,13,1,13,1,13,1,13,1,13,3,13,202,8,13,1,14,1,14,1,15,1,15,
  	1,15,1,15,1,15,5,15,211,8,15,10,15,12,15,214,9,15,1,15,1,15,1,16,1,16,
  	1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,1,16,
  	1,16,3,16,235,8,16,1,16,1,16,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,
  	1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,1,17,3,17,
  	260,8,17,1,17,1,17,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,1,18,
  	1,18,1,18,1,18,3,18,277,8,18,1,18,1,18,1,19,1,19,1,19,1,19,1,19,5,19,
  	286,8,19,10,19,12,19,289,9,19,1,19,1,19,1,19,1,19,3,19,295,8,19,1,19,
  	1,19,1,20,1,20,1,20,1,20,1,20,1,21,1,21,1,22,1,22,1,22,1,22,1,22,3,22,
  	311,8,22,5,22,313,8,22,10,22,12,22,316,9,22,1,23,1,23,1,23,1,23,1,23,
  	3,23,323,8,23,5,23,325,8,23,10,23,12,23,328,9,23,1,24,1,24,1,24,1,24,
  	1,24,3,24,335,8,24,1,25,1,25,3,25,339,8,25,1,26,1,26,1,26,3,26,344,8,
  	26,1,26,0,0,27,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,
  	40,42,44,46,48,50,52,0,1,2,0,35,35,38,38,353,0,54,1,0,0,0,2,59,1,0,0,
  	0,4,74,1,0,0,0,6,77,1,0,0,0,8,100,1,0,0,0,10,106,1,0,0,0,12,137,1,0,0,
  	0,14,140,1,0,0,0,16,143,1,0,0,0,18,147,1,0,0,0,20,152,1,0,0,0,22,167,
  	1,0,0,0,24,193,1,0,0,0,26,201,1,0,0,0,28,203,1,0,0,0,30,205,1,0,0,0,32,
  	217,1,0,0,0,34,238,1,0,0,0,36,263,1,0,0,0,38,280,1,0,0,0,40,298,1,0,0,
  	0,42,303,1,0,0,0,44,305,1,0,0,0,46,317,1,0,0,0,48,334,1,0,0,0,50,338,
  	1,0,0,0,52,340,1,0,0,0,54,55,7,0,0,0,55,1,1,0,0,0,56,58,3,4,2,0,57,56,
  	1,0,0,0,58,61,1,0,0,0,59,57,1,0,0,0,59,60,1,0,0,0,60,65,1,0,0,0,61,59,
  	1,0,0,0,62,64,3,40,20,0,63,62,1,0,0,0,64,67,1,0,0,0,65,63,1,0,0,0,65,
  	66,1,0,0,0,66,71,1,0,0,0,67,65,1,0,0,0,68,70,3,6,3,0,69,68,1,0,0,0,70,
  	73,1,0,0,0,71,69,1,0,0,0,71,72,1,0,0,0,72,3,1,0,0,0,73,71,1,0,0,0,74,
  	75,5,1,0,0,75,76,5,36,0,0,76,5,1,0,0,0,77,78,3,52,26,0,78,79,5,2,0,0,
  	79,80,3,0,0,0,80,90,5,3,0,0,81,82,5,4,0,0,82,86,5,3,0,0,83,85,3,18,9,
  	0,84,83,1,0,0,0,85,88,1,0,0,0,86,84,1,0,0,0,86,87,1,0,0,0,87,89,1,0,0,
  	0,88,86,1,0,0,0,89,91,5,5,0,0,90,81,1,0,0,0,90,91,1,0,0,0,91,95,1,0,0,
  	0,92,94,3,8,4,0,93,92,1,0,0,0,94,97,1,0,0,0,95,93,1,0,0,0,95,96,1,0,0,
  	0,96,98,1,0,0,0,97,95,1,0,0,0,98,99,5,5,0,0,99,7,1,0,0,0,100,101,5,6,
  	0,0,101,102,5,35,0,0,102,103,5,3,0,0,103,104,3,10,5,0,104,105,5,5,0,0,
  	105,9,1,0,0,0,106,107,5,7,0,0,107,111,5,3,0,0,108,110,3,12,6,0,109,108,
  	1,0,0,0,110,113,1,0,0,0,111,109,1,0,0,0,111,112,1,0,0,0,112,114,1,0,0,
  	0,113,111,1,0,0,0,114,124,5,5,0,0,115,116,5,8,0,0,116,120,5,3,0,0,117,
  	119,3,14,7,0,118,117,1,0,0,0,119,122,1,0,0,0,120,118,1,0,0,0,120,121,
  	1,0,0,0,121,123,1,0,0,0,122,120,1,0,0,0,123,125,5,5,0,0,124,115,1,0,0,
  	0,124,125,1,0,0,0,125,135,1,0,0,0,126,127,5,9,0,0,127,131,5,3,0,0,128,
  	130,3,16,8,0,129,128,1,0,0,0,130,133,1,0,0,0,131,129,1,0,0,0,131,132,
  	1,0,0,0,132,134,1,0,0,0,133,131,1,0,0,0,134,136,5,5,0,0,135,126,1,0,0,
  	0,135,136,1,0,0,0,136,11,1,0,0,0,137,138,5,35,0,0,138,139,3,20,10,0,139,
  	13,1,0,0,0,140,141,5,35,0,0,141,142,3,24,12,0,142,15,1,0,0,0,143,144,
  	5,35,0,0,144,145,5,10,0,0,145,146,3,42,21,0,146,17,1,0,0,0,147,148,5,
  	35,0,0,148,149,5,10,0,0,149,150,3,26,13,0,150,19,1,0,0,0,151,153,5,35,
  	0,0,152,151,1,0,0,0,152,153,1,0,0,0,153,154,1,0,0,0,154,163,5,11,0,0,
  	155,160,3,22,11,0,156,157,5,12,0,0,157,159,3,22,11,0,158,156,1,0,0,0,
  	159,162,1,0,0,0,160,158,1,0,0,0,160,161,1,0,0,0,161,164,1,0,0,0,162,160,
  	1,0,0,0,163,155,1,0,0,0,163,164,1,0,0,0,164,165,1,0,0,0,165,166,5,13,
  	0,0,166,21,1,0,0,0,167,168,5,35,0,0,168,169,5,10,0,0,169,170,3,42,21,
  	0,170,23,1,0,0,0,171,172,5,10,0,0,172,194,3,42,21,0,173,179,5,11,0,0,
  	174,175,5,14,0,0,175,176,5,10,0,0,176,177,3,42,21,0,177,178,5,12,0,0,
  	178,180,1,0,0,0,179,174,1,0,0,0,179,180,1,0,0,0,180,186,1,0,0,0,181,182,
  	5,15,0,0,182,183,5,10,0,0,183,184,3,42,21,0,184,185,5,12,0,0,185,187,
  	1,0,0,0,186,181,1,0,0,0,186,187,1,0,0,0,187,188,1,0,0,0,188,189,5,16,
  	0,0,189,190,5,10,0,0,190,191,3,42,21,0,191,192,5,13,0,0,192,194,1,0,0,
  	0,193,171,1,0,0,0,193,173,1,0,0,0,194,25,1,0,0,0,195,202,3,28,14,0,196,
  	202,3,30,15,0,197,202,3,32,16,0,198,202,3,34,17,0,199,202,3,36,18,0,200,
  	202,3,38,19,0,201,195,1,0,0,0,201,196,1,0,0,0,201,197,1,0,0,0,201,198,
  	1,0,0,0,201,199,1,0,0,0,201,200,1,0,0,0,202,27,1,0,0,0,203,204,3,42,21,
  	0,204,29,1,0,0,0,205,206,5,17,0,0,206,207,5,11,0,0,207,212,3,42,21,0,
  	208,209,5,12,0,0,209,211,3,42,21,0,210,208,1,0,0,0,211,214,1,0,0,0,212,
  	210,1,0,0,0,212,213,1,0,0,0,213,215,1,0,0,0,214,212,1,0,0,0,215,216,5,
  	13,0,0,216,31,1,0,0,0,217,218,5,18,0,0,218,219,5,11,0,0,219,220,5,14,
  	0,0,220,221,5,10,0,0,221,222,3,42,21,0,222,223,5,12,0,0,223,224,5,15,
  	0,0,224,225,5,10,0,0,225,226,3,42,21,0,226,227,5,12,0,0,227,228,5,19,
  	0,0,228,229,5,10,0,0,229,234,3,42,21,0,230,231,5,12,0,0,231,232,5,16,
  	0,0,232,233,5,10,0,0,233,235,3,42,21,0,234,230,1,0,0,0,234,235,1,0,0,
  	0,235,236,1,0,0,0,236,237,5,13,0,0,237,33,1,0,0,0,238,239,5,20,0,0,239,
  	240,5,11,0,0,240,241,5,14,0,0,241,242,5,10,0,0,242,243,3,42,21,0,243,
  	244,5,12,0,0,244,245,5,15,0,0,245,246,5,10,0,0,246,247,3,42,21,0,247,
  	248,5,12,0,0,248,249,5,19,0,0,249,250,5,10,0,0,250,251,3,42,21,0,251,
  	252,5,12,0,0,252,253,5,21,0,0,253,254,5,10,0,0,254,259,3,42,21,0,255,
  	256,5,12,0,0,256,257,5,16,0,0,257,258,5,10,0,0,258,260,3,42,21,0,259,
  	255,1,0,0,0,259,260,1,0,0,0,260,261,1,0,0,0,261,262,5,13,0,0,262,35,1,
  	0,0,0,263,264,5,22,0,0,264,265,5,11,0,0,265,266,5,23,0,0,266,267,5,10,
  	0,0,267,268,3,42,21,0,268,269,5,12,0,0,269,270,5,24,0,0,270,271,5,10,
  	0,0,271,276,3,42,21,0,272,273,5,12,0,0,273,274,5,16,0,0,274,275,5,10,
  	0,0,275,277,3,42,21,0,276,272,1,0,0,0,276,277,1,0,0,0,277,278,1,0,0,0,
  	278,279,5,13,0,0,279,37,1,0,0,0,280,281,5,25,0,0,281,282,5,11,0,0,282,
  	287,3,42,21,0,283,284,5,12,0,0,284,286,3,42,21,0,285,283,1,0,0,0,286,
  	289,1,0,0,0,287,285,1,0,0,0,287,288,1,0,0,0,288,294,1,0,0,0,289,287,1,
  	0,0,0,290,291,5,12,0,0,291,292,5,16,0,0,292,293,5,10,0,0,293,295,3,42,
  	21,0,294,290,1,0,0,0,294,295,1,0,0,0,295,296,1,0,0,0,296,297,5,13,0,0,
  	297,39,1,0,0,0,298,299,5,26,0,0,299,300,5,35,0,0,300,301,5,10,0,0,301,
  	302,3,42,21,0,302,41,1,0,0,0,303,304,3,44,22,0,304,43,1,0,0,0,305,314,
  	3,46,23,0,306,307,5,27,0,0,307,311,3,46,23,0,308,309,5,28,0,0,309,311,
  	3,46,23,0,310,306,1,0,0,0,310,308,1,0,0,0,311,313,1,0,0,0,312,310,1,0,
  	0,0,313,316,1,0,0,0,314,312,1,0,0,0,314,315,1,0,0,0,315,45,1,0,0,0,316,
  	314,1,0,0,0,317,326,3,48,24,0,318,319,5,29,0,0,319,323,3,48,24,0,320,
  	321,5,30,0,0,321,323,3,48,24,0,322,318,1,0,0,0,322,320,1,0,0,0,323,325,
  	1,0,0,0,324,322,1,0,0,0,325,328,1,0,0,0,326,324,1,0,0,0,326,327,1,0,0,
  	0,327,47,1,0,0,0,328,326,1,0,0,0,329,330,5,11,0,0,330,331,3,42,21,0,331,
  	332,5,13,0,0,332,335,1,0,0,0,333,335,3,50,25,0,334,329,1,0,0,0,334,333,
  	1,0,0,0,335,49,1,0,0,0,336,339,5,34,0,0,337,339,5,35,0,0,338,336,1,0,
  	0,0,338,337,1,0,0,0,339,51,1,0,0,0,340,343,3,0,0,0,341,342,5,2,0,0,342,
  	344,3,0,0,0,343,341,1,0,0,0,343,344,1,0,0,0,344,53,1,0,0,0,31,59,65,71,
  	86,90,95,111,120,124,131,135,152,160,163,179,186,193,201,212,234,259,
  	276,287,294,310,314,322,326,334,338,343
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  settingParserStaticData = staticData.release();
}

}

SettingParser::SettingParser(TokenStream *input) : SettingParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

SettingParser::SettingParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  SettingParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *settingParserStaticData->atn, settingParserStaticData->decisionToDFA, settingParserStaticData->sharedContextCache, options);
}

SettingParser::~SettingParser() {
  delete _interpreter;
}

const atn::ATN& SettingParser::getATN() const {
  return *settingParserStaticData->atn;
}

std::string SettingParser::getGrammarFileName() const {
  return "Setting.g4";
}

const std::vector<std::string>& SettingParser::getRuleNames() const {
  return settingParserStaticData->ruleNames;
}

const dfa::Vocabulary& SettingParser::getVocabulary() const {
  return settingParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView SettingParser::getSerializedATN() const {
  return settingParserStaticData->serializedATN;
}


//----------------- IidContext ------------------------------------------------------------------

SettingParser::IidContext::IidContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::IidContext::INT() {
  return getToken(SettingParser::INT, 0);
}

tree::TerminalNode* SettingParser::IidContext::ID() {
  return getToken(SettingParser::ID, 0);
}


size_t SettingParser::IidContext::getRuleIndex() const {
  return SettingParser::RuleIid;
}

void SettingParser::IidContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIid(this);
}

void SettingParser::IidContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIid(this);
}

SettingParser::IidContext* SettingParser::iid() {
  IidContext *_localctx = _tracker.createInstance<IidContext>(_ctx, getState());
  enterRule(_localctx, 0, SettingParser::RuleIid);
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
    setState(54);
    _la = _input->LA(1);
    if (!(_la == SettingParser::ID

    || _la == SettingParser::INT)) {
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

//----------------- SettingsContext ------------------------------------------------------------------

SettingParser::SettingsContext::SettingsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ImportRContext *> SettingParser::SettingsContext::importR() {
  return getRuleContexts<SettingParser::ImportRContext>();
}

SettingParser::ImportRContext* SettingParser::SettingsContext::importR(size_t i) {
  return getRuleContext<SettingParser::ImportRContext>(i);
}

std::vector<SettingParser::DeclarationContext *> SettingParser::SettingsContext::declaration() {
  return getRuleContexts<SettingParser::DeclarationContext>();
}

SettingParser::DeclarationContext* SettingParser::SettingsContext::declaration(size_t i) {
  return getRuleContext<SettingParser::DeclarationContext>(i);
}

std::vector<SettingParser::PhysicalsettingsRContext *> SettingParser::SettingsContext::physicalsettingsR() {
  return getRuleContexts<SettingParser::PhysicalsettingsRContext>();
}

SettingParser::PhysicalsettingsRContext* SettingParser::SettingsContext::physicalsettingsR(size_t i) {
  return getRuleContext<SettingParser::PhysicalsettingsRContext>(i);
}


size_t SettingParser::SettingsContext::getRuleIndex() const {
  return SettingParser::RuleSettings;
}

void SettingParser::SettingsContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSettings(this);
}

void SettingParser::SettingsContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSettings(this);
}

SettingParser::SettingsContext* SettingParser::settings() {
  SettingsContext *_localctx = _tracker.createInstance<SettingsContext>(_ctx, getState());
  enterRule(_localctx, 2, SettingParser::RuleSettings);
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
    setState(59);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::T__0) {
      setState(56);
      antlrcpp::downCast<SettingsContext *>(_localctx)->importRContext = importR();
      antlrcpp::downCast<SettingsContext *>(_localctx)->imports.push_back(antlrcpp::downCast<SettingsContext *>(_localctx)->importRContext);
      setState(61);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(65);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::T__25) {
      setState(62);
      antlrcpp::downCast<SettingsContext *>(_localctx)->declarationContext = declaration();
      antlrcpp::downCast<SettingsContext *>(_localctx)->declarations.push_back(antlrcpp::downCast<SettingsContext *>(_localctx)->declarationContext);
      setState(67);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(71);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::ID

    || _la == SettingParser::INT) {
      setState(68);
      antlrcpp::downCast<SettingsContext *>(_localctx)->physicalsettingsRContext = physicalsettingsR();
      antlrcpp::downCast<SettingsContext *>(_localctx)->physicalsettings.push_back(antlrcpp::downCast<SettingsContext *>(_localctx)->physicalsettingsRContext);
      setState(73);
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

//----------------- ImportRContext ------------------------------------------------------------------

SettingParser::ImportRContext::ImportRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::ImportRContext::STRING() {
  return getToken(SettingParser::STRING, 0);
}


size_t SettingParser::ImportRContext::getRuleIndex() const {
  return SettingParser::RuleImportR;
}

void SettingParser::ImportRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterImportR(this);
}

void SettingParser::ImportRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitImportR(this);
}

SettingParser::ImportRContext* SettingParser::importR() {
  ImportRContext *_localctx = _tracker.createInstance<ImportRContext>(_ctx, getState());
  enterRule(_localctx, 4, SettingParser::RuleImportR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(74);
    match(SettingParser::T__0);
    setState(75);
    antlrcpp::downCast<ImportRContext *>(_localctx)->importURI = match(SettingParser::STRING);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PhysicalsettingsRContext ------------------------------------------------------------------

SettingParser::PhysicalsettingsRContext::PhysicalsettingsRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SettingParser::ResourceQualifiedNameContext* SettingParser::PhysicalsettingsRContext::resourceQualifiedName() {
  return getRuleContext<SettingParser::ResourceQualifiedNameContext>(0);
}

SettingParser::IidContext* SettingParser::PhysicalsettingsRContext::iid() {
  return getRuleContext<SettingParser::IidContext>(0);
}

std::vector<SettingParser::MotionsettingsMapEntryContext *> SettingParser::PhysicalsettingsRContext::motionsettingsMapEntry() {
  return getRuleContexts<SettingParser::MotionsettingsMapEntryContext>();
}

SettingParser::MotionsettingsMapEntryContext* SettingParser::PhysicalsettingsRContext::motionsettingsMapEntry(size_t i) {
  return getRuleContext<SettingParser::MotionsettingsMapEntryContext>(i);
}

std::vector<SettingParser::TimingsettingsMapEntryContext *> SettingParser::PhysicalsettingsRContext::timingsettingsMapEntry() {
  return getRuleContexts<SettingParser::TimingsettingsMapEntryContext>();
}

SettingParser::TimingsettingsMapEntryContext* SettingParser::PhysicalsettingsRContext::timingsettingsMapEntry(size_t i) {
  return getRuleContext<SettingParser::TimingsettingsMapEntryContext>(i);
}


size_t SettingParser::PhysicalsettingsRContext::getRuleIndex() const {
  return SettingParser::RulePhysicalsettingsR;
}

void SettingParser::PhysicalsettingsRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPhysicalsettingsR(this);
}

void SettingParser::PhysicalsettingsRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPhysicalsettingsR(this);
}

SettingParser::PhysicalsettingsRContext* SettingParser::physicalsettingsR() {
  PhysicalsettingsRContext *_localctx = _tracker.createInstance<PhysicalsettingsRContext>(_ctx, getState());
  enterRule(_localctx, 6, SettingParser::RulePhysicalsettingsR);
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
    setState(77);
    antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->resource = resourceQualifiedName();
    setState(78);
    match(SettingParser::T__1);

    setState(79);
    antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->peripheral = iid();
    setState(80);
    match(SettingParser::T__2);
    setState(90);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__3) {
      setState(81);
      match(SettingParser::T__3);
      setState(82);
      match(SettingParser::T__2);
      setState(86);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == SettingParser::ID) {
        setState(83);
        antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->timingsettingsMapEntryContext = timingsettingsMapEntry();
        antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->timingsettings.push_back(antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->timingsettingsMapEntryContext);
        setState(88);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(89);
      match(SettingParser::T__4);
    }
    setState(95);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::T__5) {
      setState(92);
      antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->motionsettingsMapEntryContext = motionsettingsMapEntry();
      antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->motionsettings.push_back(antlrcpp::downCast<PhysicalsettingsRContext *>(_localctx)->motionsettingsMapEntryContext);
      setState(97);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(98);
    match(SettingParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MotionsettingsMapEntryContext ------------------------------------------------------------------

SettingParser::MotionsettingsMapEntryContext::MotionsettingsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::MotionsettingsMapEntryContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::MotionsettingsRContext* SettingParser::MotionsettingsMapEntryContext::motionsettingsR() {
  return getRuleContext<SettingParser::MotionsettingsRContext>(0);
}


size_t SettingParser::MotionsettingsMapEntryContext::getRuleIndex() const {
  return SettingParser::RuleMotionsettingsMapEntry;
}

void SettingParser::MotionsettingsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMotionsettingsMapEntry(this);
}

void SettingParser::MotionsettingsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMotionsettingsMapEntry(this);
}

SettingParser::MotionsettingsMapEntryContext* SettingParser::motionsettingsMapEntry() {
  MotionsettingsMapEntryContext *_localctx = _tracker.createInstance<MotionsettingsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 8, SettingParser::RuleMotionsettingsMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(100);
    match(SettingParser::T__5);
    setState(101);
    antlrcpp::downCast<MotionsettingsMapEntryContext *>(_localctx)->key = match(SettingParser::ID);
    setState(102);
    match(SettingParser::T__2);
    setState(103);
    antlrcpp::downCast<MotionsettingsMapEntryContext *>(_localctx)->value = motionsettingsR();
    setState(104);
    match(SettingParser::T__4);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MotionsettingsRContext ------------------------------------------------------------------

SettingParser::MotionsettingsRContext::MotionsettingsRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ProfilesettingsMapEntryContext *> SettingParser::MotionsettingsRContext::profilesettingsMapEntry() {
  return getRuleContexts<SettingParser::ProfilesettingsMapEntryContext>();
}

SettingParser::ProfilesettingsMapEntryContext* SettingParser::MotionsettingsRContext::profilesettingsMapEntry(size_t i) {
  return getRuleContext<SettingParser::ProfilesettingsMapEntryContext>(i);
}

std::vector<SettingParser::LocationsettingsMapEntryContext *> SettingParser::MotionsettingsRContext::locationsettingsMapEntry() {
  return getRuleContexts<SettingParser::LocationsettingsMapEntryContext>();
}

SettingParser::LocationsettingsMapEntryContext* SettingParser::MotionsettingsRContext::locationsettingsMapEntry(size_t i) {
  return getRuleContext<SettingParser::LocationsettingsMapEntryContext>(i);
}

std::vector<SettingParser::DistancesettingsMapEntryContext *> SettingParser::MotionsettingsRContext::distancesettingsMapEntry() {
  return getRuleContexts<SettingParser::DistancesettingsMapEntryContext>();
}

SettingParser::DistancesettingsMapEntryContext* SettingParser::MotionsettingsRContext::distancesettingsMapEntry(size_t i) {
  return getRuleContext<SettingParser::DistancesettingsMapEntryContext>(i);
}


size_t SettingParser::MotionsettingsRContext::getRuleIndex() const {
  return SettingParser::RuleMotionsettingsR;
}

void SettingParser::MotionsettingsRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMotionsettingsR(this);
}

void SettingParser::MotionsettingsRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMotionsettingsR(this);
}

SettingParser::MotionsettingsRContext* SettingParser::motionsettingsR() {
  MotionsettingsRContext *_localctx = _tracker.createInstance<MotionsettingsRContext>(_ctx, getState());
  enterRule(_localctx, 10, SettingParser::RuleMotionsettingsR);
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
    setState(106);
    match(SettingParser::T__6);
    setState(107);
    match(SettingParser::T__2);
    setState(111);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::ID) {
      setState(108);
      antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->profilesettingsMapEntryContext = profilesettingsMapEntry();
      antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->profilesettings.push_back(antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->profilesettingsMapEntryContext);
      setState(113);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(114);
    match(SettingParser::T__4);
    setState(124);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__7) {
      setState(115);
      match(SettingParser::T__7);
      setState(116);
      match(SettingParser::T__2);
      setState(120);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == SettingParser::ID) {
        setState(117);
        antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->locationsettingsMapEntryContext = locationsettingsMapEntry();
        antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->locationsettings.push_back(antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->locationsettingsMapEntryContext);
        setState(122);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(123);
      match(SettingParser::T__4);
    }
    setState(135);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__8) {
      setState(126);
      match(SettingParser::T__8);
      setState(127);
      match(SettingParser::T__2);
      setState(131);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == SettingParser::ID) {
        setState(128);
        antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->distancesettingsMapEntryContext = distancesettingsMapEntry();
        antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->distancesettings.push_back(antlrcpp::downCast<MotionsettingsRContext *>(_localctx)->distancesettingsMapEntryContext);
        setState(133);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(134);
      match(SettingParser::T__4);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ProfilesettingsMapEntryContext ------------------------------------------------------------------

SettingParser::ProfilesettingsMapEntryContext::ProfilesettingsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::ProfilesettingsMapEntryContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::MotionProfilesettingsContext* SettingParser::ProfilesettingsMapEntryContext::motionProfilesettings() {
  return getRuleContext<SettingParser::MotionProfilesettingsContext>(0);
}


size_t SettingParser::ProfilesettingsMapEntryContext::getRuleIndex() const {
  return SettingParser::RuleProfilesettingsMapEntry;
}

void SettingParser::ProfilesettingsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProfilesettingsMapEntry(this);
}

void SettingParser::ProfilesettingsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProfilesettingsMapEntry(this);
}

SettingParser::ProfilesettingsMapEntryContext* SettingParser::profilesettingsMapEntry() {
  ProfilesettingsMapEntryContext *_localctx = _tracker.createInstance<ProfilesettingsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 12, SettingParser::RuleProfilesettingsMapEntry);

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
    antlrcpp::downCast<ProfilesettingsMapEntryContext *>(_localctx)->key = match(SettingParser::ID);
    setState(138);
    antlrcpp::downCast<ProfilesettingsMapEntryContext *>(_localctx)->value = motionProfilesettings();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LocationsettingsMapEntryContext ------------------------------------------------------------------

SettingParser::LocationsettingsMapEntryContext::LocationsettingsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::LocationsettingsMapEntryContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::PhysicalLocationContext* SettingParser::LocationsettingsMapEntryContext::physicalLocation() {
  return getRuleContext<SettingParser::PhysicalLocationContext>(0);
}


size_t SettingParser::LocationsettingsMapEntryContext::getRuleIndex() const {
  return SettingParser::RuleLocationsettingsMapEntry;
}

void SettingParser::LocationsettingsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLocationsettingsMapEntry(this);
}

void SettingParser::LocationsettingsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLocationsettingsMapEntry(this);
}

SettingParser::LocationsettingsMapEntryContext* SettingParser::locationsettingsMapEntry() {
  LocationsettingsMapEntryContext *_localctx = _tracker.createInstance<LocationsettingsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 14, SettingParser::RuleLocationsettingsMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(140);
    antlrcpp::downCast<LocationsettingsMapEntryContext *>(_localctx)->key = match(SettingParser::ID);
    setState(141);
    antlrcpp::downCast<LocationsettingsMapEntryContext *>(_localctx)->value = physicalLocation();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DistancesettingsMapEntryContext ------------------------------------------------------------------

SettingParser::DistancesettingsMapEntryContext::DistancesettingsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::DistancesettingsMapEntryContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::ExpressionRContext* SettingParser::DistancesettingsMapEntryContext::expressionR() {
  return getRuleContext<SettingParser::ExpressionRContext>(0);
}


size_t SettingParser::DistancesettingsMapEntryContext::getRuleIndex() const {
  return SettingParser::RuleDistancesettingsMapEntry;
}

void SettingParser::DistancesettingsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDistancesettingsMapEntry(this);
}

void SettingParser::DistancesettingsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDistancesettingsMapEntry(this);
}

SettingParser::DistancesettingsMapEntryContext* SettingParser::distancesettingsMapEntry() {
  DistancesettingsMapEntryContext *_localctx = _tracker.createInstance<DistancesettingsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 16, SettingParser::RuleDistancesettingsMapEntry);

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
    antlrcpp::downCast<DistancesettingsMapEntryContext *>(_localctx)->key = match(SettingParser::ID);
    setState(144);
    match(SettingParser::T__9);
    setState(145);
    antlrcpp::downCast<DistancesettingsMapEntryContext *>(_localctx)->value = expressionR();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TimingsettingsMapEntryContext ------------------------------------------------------------------

SettingParser::TimingsettingsMapEntryContext::TimingsettingsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::TimingsettingsMapEntryContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::TimingContext* SettingParser::TimingsettingsMapEntryContext::timing() {
  return getRuleContext<SettingParser::TimingContext>(0);
}


size_t SettingParser::TimingsettingsMapEntryContext::getRuleIndex() const {
  return SettingParser::RuleTimingsettingsMapEntry;
}

void SettingParser::TimingsettingsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTimingsettingsMapEntry(this);
}

void SettingParser::TimingsettingsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTimingsettingsMapEntry(this);
}

SettingParser::TimingsettingsMapEntryContext* SettingParser::timingsettingsMapEntry() {
  TimingsettingsMapEntryContext *_localctx = _tracker.createInstance<TimingsettingsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 18, SettingParser::RuleTimingsettingsMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(147);
    antlrcpp::downCast<TimingsettingsMapEntryContext *>(_localctx)->key = match(SettingParser::ID);
    setState(148);
    match(SettingParser::T__9);
    setState(149);
    antlrcpp::downCast<TimingsettingsMapEntryContext *>(_localctx)->value = timing();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MotionProfilesettingsContext ------------------------------------------------------------------

SettingParser::MotionProfilesettingsContext::MotionProfilesettingsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::MotionProfilesettingsContext::ID() {
  return getToken(SettingParser::ID, 0);
}

std::vector<SettingParser::MotionArgumentsMapEntryContext *> SettingParser::MotionProfilesettingsContext::motionArgumentsMapEntry() {
  return getRuleContexts<SettingParser::MotionArgumentsMapEntryContext>();
}

SettingParser::MotionArgumentsMapEntryContext* SettingParser::MotionProfilesettingsContext::motionArgumentsMapEntry(size_t i) {
  return getRuleContext<SettingParser::MotionArgumentsMapEntryContext>(i);
}


size_t SettingParser::MotionProfilesettingsContext::getRuleIndex() const {
  return SettingParser::RuleMotionProfilesettings;
}

void SettingParser::MotionProfilesettingsContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMotionProfilesettings(this);
}

void SettingParser::MotionProfilesettingsContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMotionProfilesettings(this);
}

SettingParser::MotionProfilesettingsContext* SettingParser::motionProfilesettings() {
  MotionProfilesettingsContext *_localctx = _tracker.createInstance<MotionProfilesettingsContext>(_ctx, getState());
  enterRule(_localctx, 20, SettingParser::RuleMotionProfilesettings);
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
    setState(152);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::ID) {
      setState(151);
      antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionProfile = match(SettingParser::ID);
    }
    setState(154);
    match(SettingParser::T__10);
    setState(163);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::ID) {
      setState(155);
      antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionArgumentsMapEntryContext = motionArgumentsMapEntry();
      antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionArguments.push_back(antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionArgumentsMapEntryContext);
      setState(160);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == SettingParser::T__11) {
        setState(156);
        match(SettingParser::T__11);
        setState(157);
        antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionArgumentsMapEntryContext = motionArgumentsMapEntry();
        antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionArguments.push_back(antlrcpp::downCast<MotionProfilesettingsContext *>(_localctx)->motionArgumentsMapEntryContext);
        setState(162);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(165);
    match(SettingParser::T__12);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MotionArgumentsMapEntryContext ------------------------------------------------------------------

SettingParser::MotionArgumentsMapEntryContext::MotionArgumentsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::MotionArgumentsMapEntryContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::ExpressionRContext* SettingParser::MotionArgumentsMapEntryContext::expressionR() {
  return getRuleContext<SettingParser::ExpressionRContext>(0);
}


size_t SettingParser::MotionArgumentsMapEntryContext::getRuleIndex() const {
  return SettingParser::RuleMotionArgumentsMapEntry;
}

void SettingParser::MotionArgumentsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMotionArgumentsMapEntry(this);
}

void SettingParser::MotionArgumentsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMotionArgumentsMapEntry(this);
}

SettingParser::MotionArgumentsMapEntryContext* SettingParser::motionArgumentsMapEntry() {
  MotionArgumentsMapEntryContext *_localctx = _tracker.createInstance<MotionArgumentsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 22, SettingParser::RuleMotionArgumentsMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(167);
    antlrcpp::downCast<MotionArgumentsMapEntryContext *>(_localctx)->key = match(SettingParser::ID);
    setState(168);
    match(SettingParser::T__9);
    setState(169);
    antlrcpp::downCast<MotionArgumentsMapEntryContext *>(_localctx)->value = expressionR();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PhysicalLocationContext ------------------------------------------------------------------

SettingParser::PhysicalLocationContext::PhysicalLocationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ExpressionRContext *> SettingParser::PhysicalLocationContext::expressionR() {
  return getRuleContexts<SettingParser::ExpressionRContext>();
}

SettingParser::ExpressionRContext* SettingParser::PhysicalLocationContext::expressionR(size_t i) {
  return getRuleContext<SettingParser::ExpressionRContext>(i);
}


size_t SettingParser::PhysicalLocationContext::getRuleIndex() const {
  return SettingParser::RulePhysicalLocation;
}

void SettingParser::PhysicalLocationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPhysicalLocation(this);
}

void SettingParser::PhysicalLocationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPhysicalLocation(this);
}

SettingParser::PhysicalLocationContext* SettingParser::physicalLocation() {
  PhysicalLocationContext *_localctx = _tracker.createInstance<PhysicalLocationContext>(_ctx, getState());
  enterRule(_localctx, 24, SettingParser::RulePhysicalLocation);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(193);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case SettingParser::T__9: {
        enterOuterAlt(_localctx, 1);
        setState(171);
        match(SettingParser::T__9);
        setState(172);
        antlrcpp::downCast<PhysicalLocationContext *>(_localctx)->defaultExp = expressionR();
        break;
      }

      case SettingParser::T__10: {
        enterOuterAlt(_localctx, 2);
        setState(173);
        match(SettingParser::T__10);
        setState(179);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == SettingParser::T__13) {
          setState(174);
          match(SettingParser::T__13);
          setState(175);
          match(SettingParser::T__9);
          setState(176);
          antlrcpp::downCast<PhysicalLocationContext *>(_localctx)->minExp = expressionR();
          setState(177);
          match(SettingParser::T__11);
        }
        setState(186);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == SettingParser::T__14) {
          setState(181);
          match(SettingParser::T__14);
          setState(182);
          match(SettingParser::T__9);
          setState(183);
          antlrcpp::downCast<PhysicalLocationContext *>(_localctx)->maxExp = expressionR();
          setState(184);
          match(SettingParser::T__11);
        }
        setState(188);
        match(SettingParser::T__15);
        setState(189);
        match(SettingParser::T__9);
        setState(190);
        antlrcpp::downCast<PhysicalLocationContext *>(_localctx)->defaultExp = expressionR();
        setState(191);
        match(SettingParser::T__12);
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

//----------------- TimingContext ------------------------------------------------------------------

SettingParser::TimingContext::TimingContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SettingParser::FixedValueRContext* SettingParser::TimingContext::fixedValueR() {
  return getRuleContext<SettingParser::FixedValueRContext>(0);
}

SettingParser::ArrayContext* SettingParser::TimingContext::array() {
  return getRuleContext<SettingParser::ArrayContext>(0);
}

SettingParser::TriangularDistributionContext* SettingParser::TimingContext::triangularDistribution() {
  return getRuleContext<SettingParser::TriangularDistributionContext>(0);
}

SettingParser::PertDistributionContext* SettingParser::TimingContext::pertDistribution() {
  return getRuleContext<SettingParser::PertDistributionContext>(0);
}

SettingParser::NormalDistributionContext* SettingParser::TimingContext::normalDistribution() {
  return getRuleContext<SettingParser::NormalDistributionContext>(0);
}

SettingParser::EnumeratedDistributionContext* SettingParser::TimingContext::enumeratedDistribution() {
  return getRuleContext<SettingParser::EnumeratedDistributionContext>(0);
}


size_t SettingParser::TimingContext::getRuleIndex() const {
  return SettingParser::RuleTiming;
}

void SettingParser::TimingContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTiming(this);
}

void SettingParser::TimingContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTiming(this);
}

SettingParser::TimingContext* SettingParser::timing() {
  TimingContext *_localctx = _tracker.createInstance<TimingContext>(_ctx, getState());
  enterRule(_localctx, 26, SettingParser::RuleTiming);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(201);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case SettingParser::T__10:
      case SettingParser::EBigDecimal:
      case SettingParser::ID: {
        enterOuterAlt(_localctx, 1);
        setState(195);
        antlrcpp::downCast<TimingContext *>(_localctx)->fixedValue = fixedValueR();
        break;
      }

      case SettingParser::T__16: {
        enterOuterAlt(_localctx, 2);
        setState(196);
        array();
        break;
      }

      case SettingParser::T__17: {
        enterOuterAlt(_localctx, 3);
        setState(197);
        triangularDistribution();
        break;
      }

      case SettingParser::T__19: {
        enterOuterAlt(_localctx, 4);
        setState(198);
        antlrcpp::downCast<TimingContext *>(_localctx)->pert = pertDistribution();
        break;
      }

      case SettingParser::T__21: {
        enterOuterAlt(_localctx, 5);
        setState(199);
        normalDistribution();
        break;
      }

      case SettingParser::T__24: {
        enterOuterAlt(_localctx, 6);
        setState(200);
        enumeratedDistribution();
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

//----------------- FixedValueRContext ------------------------------------------------------------------

SettingParser::FixedValueRContext::FixedValueRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SettingParser::ExpressionRContext* SettingParser::FixedValueRContext::expressionR() {
  return getRuleContext<SettingParser::ExpressionRContext>(0);
}


size_t SettingParser::FixedValueRContext::getRuleIndex() const {
  return SettingParser::RuleFixedValueR;
}

void SettingParser::FixedValueRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFixedValueR(this);
}

void SettingParser::FixedValueRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFixedValueR(this);
}

SettingParser::FixedValueRContext* SettingParser::fixedValueR() {
  FixedValueRContext *_localctx = _tracker.createInstance<FixedValueRContext>(_ctx, getState());
  enterRule(_localctx, 28, SettingParser::RuleFixedValueR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(203);
    antlrcpp::downCast<FixedValueRContext *>(_localctx)->valueExp = expressionR();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArrayContext ------------------------------------------------------------------

SettingParser::ArrayContext::ArrayContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ExpressionRContext *> SettingParser::ArrayContext::expressionR() {
  return getRuleContexts<SettingParser::ExpressionRContext>();
}

SettingParser::ExpressionRContext* SettingParser::ArrayContext::expressionR(size_t i) {
  return getRuleContext<SettingParser::ExpressionRContext>(i);
}


size_t SettingParser::ArrayContext::getRuleIndex() const {
  return SettingParser::RuleArray;
}

void SettingParser::ArrayContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArray(this);
}

void SettingParser::ArrayContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArray(this);
}

SettingParser::ArrayContext* SettingParser::array() {
  ArrayContext *_localctx = _tracker.createInstance<ArrayContext>(_ctx, getState());
  enterRule(_localctx, 30, SettingParser::RuleArray);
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
    setState(205);
    match(SettingParser::T__16);
    setState(206);
    match(SettingParser::T__10);
    setState(207);
    antlrcpp::downCast<ArrayContext *>(_localctx)->expressionRContext = expressionR();
    antlrcpp::downCast<ArrayContext *>(_localctx)->valuesExp.push_back(antlrcpp::downCast<ArrayContext *>(_localctx)->expressionRContext);
    setState(212);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::T__11) {
      setState(208);
      match(SettingParser::T__11);
      setState(209);
      antlrcpp::downCast<ArrayContext *>(_localctx)->expressionRContext = expressionR();
      antlrcpp::downCast<ArrayContext *>(_localctx)->valuesExp.push_back(antlrcpp::downCast<ArrayContext *>(_localctx)->expressionRContext);
      setState(214);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(215);
    match(SettingParser::T__12);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TriangularDistributionContext ------------------------------------------------------------------

SettingParser::TriangularDistributionContext::TriangularDistributionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ExpressionRContext *> SettingParser::TriangularDistributionContext::expressionR() {
  return getRuleContexts<SettingParser::ExpressionRContext>();
}

SettingParser::ExpressionRContext* SettingParser::TriangularDistributionContext::expressionR(size_t i) {
  return getRuleContext<SettingParser::ExpressionRContext>(i);
}


size_t SettingParser::TriangularDistributionContext::getRuleIndex() const {
  return SettingParser::RuleTriangularDistribution;
}

void SettingParser::TriangularDistributionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTriangularDistribution(this);
}

void SettingParser::TriangularDistributionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTriangularDistribution(this);
}

SettingParser::TriangularDistributionContext* SettingParser::triangularDistribution() {
  TriangularDistributionContext *_localctx = _tracker.createInstance<TriangularDistributionContext>(_ctx, getState());
  enterRule(_localctx, 32, SettingParser::RuleTriangularDistribution);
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
    setState(217);
    match(SettingParser::T__17);
    setState(218);
    match(SettingParser::T__10);
    setState(219);
    match(SettingParser::T__13);
    setState(220);
    match(SettingParser::T__9);
    setState(221);
    antlrcpp::downCast<TriangularDistributionContext *>(_localctx)->minExp = expressionR();
    setState(222);
    match(SettingParser::T__11);
    setState(223);
    match(SettingParser::T__14);
    setState(224);
    match(SettingParser::T__9);
    setState(225);
    antlrcpp::downCast<TriangularDistributionContext *>(_localctx)->maxExp = expressionR();
    setState(226);
    match(SettingParser::T__11);
    setState(227);
    match(SettingParser::T__18);
    setState(228);
    match(SettingParser::T__9);
    setState(229);
    antlrcpp::downCast<TriangularDistributionContext *>(_localctx)->modeExp = expressionR();
    setState(234);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__11) {
      setState(230);
      match(SettingParser::T__11);
      setState(231);
      match(SettingParser::T__15);
      setState(232);
      match(SettingParser::T__9);
      setState(233);
      antlrcpp::downCast<TriangularDistributionContext *>(_localctx)->defaultExp = expressionR();
    }
    setState(236);
    match(SettingParser::T__12);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PertDistributionContext ------------------------------------------------------------------

SettingParser::PertDistributionContext::PertDistributionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ExpressionRContext *> SettingParser::PertDistributionContext::expressionR() {
  return getRuleContexts<SettingParser::ExpressionRContext>();
}

SettingParser::ExpressionRContext* SettingParser::PertDistributionContext::expressionR(size_t i) {
  return getRuleContext<SettingParser::ExpressionRContext>(i);
}


size_t SettingParser::PertDistributionContext::getRuleIndex() const {
  return SettingParser::RulePertDistribution;
}

void SettingParser::PertDistributionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPertDistribution(this);
}

void SettingParser::PertDistributionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPertDistribution(this);
}

SettingParser::PertDistributionContext* SettingParser::pertDistribution() {
  PertDistributionContext *_localctx = _tracker.createInstance<PertDistributionContext>(_ctx, getState());
  enterRule(_localctx, 34, SettingParser::RulePertDistribution);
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
    setState(238);
    match(SettingParser::T__19);
    setState(239);
    match(SettingParser::T__10);
    setState(240);
    match(SettingParser::T__13);
    setState(241);
    match(SettingParser::T__9);
    setState(242);
    antlrcpp::downCast<PertDistributionContext *>(_localctx)->minExp = expressionR();
    setState(243);
    match(SettingParser::T__11);
    setState(244);
    match(SettingParser::T__14);
    setState(245);
    match(SettingParser::T__9);
    setState(246);
    antlrcpp::downCast<PertDistributionContext *>(_localctx)->maxExp = expressionR();
    setState(247);
    match(SettingParser::T__11);
    setState(248);
    match(SettingParser::T__18);
    setState(249);
    match(SettingParser::T__9);
    setState(250);
    antlrcpp::downCast<PertDistributionContext *>(_localctx)->modeExp = expressionR();
    setState(251);
    match(SettingParser::T__11);
    setState(252);
    match(SettingParser::T__20);
    setState(253);
    match(SettingParser::T__9);
    setState(254);
    antlrcpp::downCast<PertDistributionContext *>(_localctx)->gammaExp = expressionR();
    setState(259);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__11) {
      setState(255);
      match(SettingParser::T__11);
      setState(256);
      match(SettingParser::T__15);
      setState(257);
      match(SettingParser::T__9);
      setState(258);
      antlrcpp::downCast<PertDistributionContext *>(_localctx)->defaultExp = expressionR();
    }
    setState(261);
    match(SettingParser::T__12);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NormalDistributionContext ------------------------------------------------------------------

SettingParser::NormalDistributionContext::NormalDistributionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ExpressionRContext *> SettingParser::NormalDistributionContext::expressionR() {
  return getRuleContexts<SettingParser::ExpressionRContext>();
}

SettingParser::ExpressionRContext* SettingParser::NormalDistributionContext::expressionR(size_t i) {
  return getRuleContext<SettingParser::ExpressionRContext>(i);
}


size_t SettingParser::NormalDistributionContext::getRuleIndex() const {
  return SettingParser::RuleNormalDistribution;
}

void SettingParser::NormalDistributionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNormalDistribution(this);
}

void SettingParser::NormalDistributionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNormalDistribution(this);
}

SettingParser::NormalDistributionContext* SettingParser::normalDistribution() {
  NormalDistributionContext *_localctx = _tracker.createInstance<NormalDistributionContext>(_ctx, getState());
  enterRule(_localctx, 36, SettingParser::RuleNormalDistribution);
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
    setState(263);
    match(SettingParser::T__21);
    setState(264);
    match(SettingParser::T__10);
    setState(265);
    match(SettingParser::T__22);
    setState(266);
    match(SettingParser::T__9);
    setState(267);
    antlrcpp::downCast<NormalDistributionContext *>(_localctx)->meanExp = expressionR();
    setState(268);
    match(SettingParser::T__11);
    setState(269);
    match(SettingParser::T__23);
    setState(270);
    match(SettingParser::T__9);
    setState(271);
    antlrcpp::downCast<NormalDistributionContext *>(_localctx)->sdExp = expressionR();
    setState(276);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__11) {
      setState(272);
      match(SettingParser::T__11);
      setState(273);
      match(SettingParser::T__15);
      setState(274);
      match(SettingParser::T__9);
      setState(275);
      antlrcpp::downCast<NormalDistributionContext *>(_localctx)->defaultExp = expressionR();
    }
    setState(278);
    match(SettingParser::T__12);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EnumeratedDistributionContext ------------------------------------------------------------------

SettingParser::EnumeratedDistributionContext::EnumeratedDistributionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::ExpressionRContext *> SettingParser::EnumeratedDistributionContext::expressionR() {
  return getRuleContexts<SettingParser::ExpressionRContext>();
}

SettingParser::ExpressionRContext* SettingParser::EnumeratedDistributionContext::expressionR(size_t i) {
  return getRuleContext<SettingParser::ExpressionRContext>(i);
}


size_t SettingParser::EnumeratedDistributionContext::getRuleIndex() const {
  return SettingParser::RuleEnumeratedDistribution;
}

void SettingParser::EnumeratedDistributionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterEnumeratedDistribution(this);
}

void SettingParser::EnumeratedDistributionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitEnumeratedDistribution(this);
}

SettingParser::EnumeratedDistributionContext* SettingParser::enumeratedDistribution() {
  EnumeratedDistributionContext *_localctx = _tracker.createInstance<EnumeratedDistributionContext>(_ctx, getState());
  enterRule(_localctx, 38, SettingParser::RuleEnumeratedDistribution);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(280);
    match(SettingParser::T__24);
    setState(281);
    match(SettingParser::T__10);
    setState(282);
    antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->expressionRContext = expressionR();
    antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->valuesExp.push_back(antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->expressionRContext);
    setState(287);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(283);
        match(SettingParser::T__11);
        setState(284);
        antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->expressionRContext = expressionR();
        antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->valuesExp.push_back(antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->expressionRContext); 
      }
      setState(289);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx);
    }
    setState(294);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SettingParser::T__11) {
      setState(290);
      match(SettingParser::T__11);
      setState(291);
      match(SettingParser::T__15);
      setState(292);
      match(SettingParser::T__9);
      setState(293);
      antlrcpp::downCast<EnumeratedDistributionContext *>(_localctx)->defaultExp = expressionR();
    }
    setState(296);
    match(SettingParser::T__12);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DeclarationContext ------------------------------------------------------------------

SettingParser::DeclarationContext::DeclarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::DeclarationContext::ID() {
  return getToken(SettingParser::ID, 0);
}

SettingParser::ExpressionRContext* SettingParser::DeclarationContext::expressionR() {
  return getRuleContext<SettingParser::ExpressionRContext>(0);
}


size_t SettingParser::DeclarationContext::getRuleIndex() const {
  return SettingParser::RuleDeclaration;
}

void SettingParser::DeclarationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDeclaration(this);
}

void SettingParser::DeclarationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDeclaration(this);
}

SettingParser::DeclarationContext* SettingParser::declaration() {
  DeclarationContext *_localctx = _tracker.createInstance<DeclarationContext>(_ctx, getState());
  enterRule(_localctx, 40, SettingParser::RuleDeclaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(298);
    match(SettingParser::T__25);
    setState(299);
    antlrcpp::downCast<DeclarationContext *>(_localctx)->name = match(SettingParser::ID);
    setState(300);
    match(SettingParser::T__9);
    setState(301);
    antlrcpp::downCast<DeclarationContext *>(_localctx)->expression = expressionR();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionRContext ------------------------------------------------------------------

SettingParser::ExpressionRContext::ExpressionRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SettingParser::PlusOrMinusContext* SettingParser::ExpressionRContext::plusOrMinus() {
  return getRuleContext<SettingParser::PlusOrMinusContext>(0);
}


size_t SettingParser::ExpressionRContext::getRuleIndex() const {
  return SettingParser::RuleExpressionR;
}

void SettingParser::ExpressionRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpressionR(this);
}

void SettingParser::ExpressionRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpressionR(this);
}

SettingParser::ExpressionRContext* SettingParser::expressionR() {
  ExpressionRContext *_localctx = _tracker.createInstance<ExpressionRContext>(_ctx, getState());
  enterRule(_localctx, 42, SettingParser::RuleExpressionR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(303);
    plusOrMinus();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PlusOrMinusContext ------------------------------------------------------------------

SettingParser::PlusOrMinusContext::PlusOrMinusContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::MulOrDivContext *> SettingParser::PlusOrMinusContext::mulOrDiv() {
  return getRuleContexts<SettingParser::MulOrDivContext>();
}

SettingParser::MulOrDivContext* SettingParser::PlusOrMinusContext::mulOrDiv(size_t i) {
  return getRuleContext<SettingParser::MulOrDivContext>(i);
}


size_t SettingParser::PlusOrMinusContext::getRuleIndex() const {
  return SettingParser::RulePlusOrMinus;
}

void SettingParser::PlusOrMinusContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPlusOrMinus(this);
}

void SettingParser::PlusOrMinusContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPlusOrMinus(this);
}

SettingParser::PlusOrMinusContext* SettingParser::plusOrMinus() {
  PlusOrMinusContext *_localctx = _tracker.createInstance<PlusOrMinusContext>(_ctx, getState());
  enterRule(_localctx, 44, SettingParser::RulePlusOrMinus);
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
    setState(305);
    antlrcpp::downCast<PlusOrMinusContext *>(_localctx)->left = mulOrDiv();
    setState(314);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::T__26

    || _la == SettingParser::T__27) {
      setState(310);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case SettingParser::T__26: {
          setState(306);
          match(SettingParser::T__26);
          setState(307);
          antlrcpp::downCast<PlusOrMinusContext *>(_localctx)->rightPlus = mulOrDiv();
          break;
        }

        case SettingParser::T__27: {
          setState(308);
          match(SettingParser::T__27);
          setState(309);
          antlrcpp::downCast<PlusOrMinusContext *>(_localctx)->rightMinus = mulOrDiv();
          break;
        }

      default:
        throw NoViableAltException(this);
      }
      setState(316);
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

//----------------- MulOrDivContext ------------------------------------------------------------------

SettingParser::MulOrDivContext::MulOrDivContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::PrimaryContext *> SettingParser::MulOrDivContext::primary() {
  return getRuleContexts<SettingParser::PrimaryContext>();
}

SettingParser::PrimaryContext* SettingParser::MulOrDivContext::primary(size_t i) {
  return getRuleContext<SettingParser::PrimaryContext>(i);
}


size_t SettingParser::MulOrDivContext::getRuleIndex() const {
  return SettingParser::RuleMulOrDiv;
}

void SettingParser::MulOrDivContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMulOrDiv(this);
}

void SettingParser::MulOrDivContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMulOrDiv(this);
}

SettingParser::MulOrDivContext* SettingParser::mulOrDiv() {
  MulOrDivContext *_localctx = _tracker.createInstance<MulOrDivContext>(_ctx, getState());
  enterRule(_localctx, 46, SettingParser::RuleMulOrDiv);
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
    setState(317);
    antlrcpp::downCast<MulOrDivContext *>(_localctx)->left = primary();
    setState(326);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SettingParser::T__28

    || _la == SettingParser::T__29) {
      setState(322);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case SettingParser::T__28: {
          setState(318);
          match(SettingParser::T__28);
          setState(319);
          antlrcpp::downCast<MulOrDivContext *>(_localctx)->rightMul = primary();
          break;
        }

        case SettingParser::T__29: {
          setState(320);
          match(SettingParser::T__29);
          setState(321);
          antlrcpp::downCast<MulOrDivContext *>(_localctx)->rightDiv = primary();
          break;
        }

      default:
        throw NoViableAltException(this);
      }
      setState(328);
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

//----------------- PrimaryContext ------------------------------------------------------------------

SettingParser::PrimaryContext::PrimaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SettingParser::ExpressionRContext* SettingParser::PrimaryContext::expressionR() {
  return getRuleContext<SettingParser::ExpressionRContext>(0);
}

SettingParser::AtomicContext* SettingParser::PrimaryContext::atomic() {
  return getRuleContext<SettingParser::AtomicContext>(0);
}


size_t SettingParser::PrimaryContext::getRuleIndex() const {
  return SettingParser::RulePrimary;
}

void SettingParser::PrimaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPrimary(this);
}

void SettingParser::PrimaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPrimary(this);
}

SettingParser::PrimaryContext* SettingParser::primary() {
  PrimaryContext *_localctx = _tracker.createInstance<PrimaryContext>(_ctx, getState());
  enterRule(_localctx, 48, SettingParser::RulePrimary);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(334);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case SettingParser::T__10: {
        enterOuterAlt(_localctx, 1);
        setState(329);
        match(SettingParser::T__10);
        setState(330);
        expressionR();
        setState(331);
        match(SettingParser::T__12);
        break;
      }

      case SettingParser::EBigDecimal:
      case SettingParser::ID: {
        enterOuterAlt(_localctx, 2);
        setState(333);
        atomic();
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

//----------------- AtomicContext ------------------------------------------------------------------

SettingParser::AtomicContext::AtomicContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SettingParser::AtomicContext::EBigDecimal() {
  return getToken(SettingParser::EBigDecimal, 0);
}

tree::TerminalNode* SettingParser::AtomicContext::ID() {
  return getToken(SettingParser::ID, 0);
}


size_t SettingParser::AtomicContext::getRuleIndex() const {
  return SettingParser::RuleAtomic;
}

void SettingParser::AtomicContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAtomic(this);
}

void SettingParser::AtomicContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAtomic(this);
}

SettingParser::AtomicContext* SettingParser::atomic() {
  AtomicContext *_localctx = _tracker.createInstance<AtomicContext>(_ctx, getState());
  enterRule(_localctx, 50, SettingParser::RuleAtomic);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(338);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case SettingParser::EBigDecimal: {
        enterOuterAlt(_localctx, 1);
        setState(336);
        antlrcpp::downCast<AtomicContext *>(_localctx)->value = match(SettingParser::EBigDecimal);
        break;
      }

      case SettingParser::ID: {
        enterOuterAlt(_localctx, 2);
        setState(337);
        match(SettingParser::ID);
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

//----------------- ResourceQualifiedNameContext ------------------------------------------------------------------

SettingParser::ResourceQualifiedNameContext::ResourceQualifiedNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SettingParser::IidContext *> SettingParser::ResourceQualifiedNameContext::iid() {
  return getRuleContexts<SettingParser::IidContext>();
}

SettingParser::IidContext* SettingParser::ResourceQualifiedNameContext::iid(size_t i) {
  return getRuleContext<SettingParser::IidContext>(i);
}


size_t SettingParser::ResourceQualifiedNameContext::getRuleIndex() const {
  return SettingParser::RuleResourceQualifiedName;
}

void SettingParser::ResourceQualifiedNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceQualifiedName(this);
}

void SettingParser::ResourceQualifiedNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<SettingListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceQualifiedName(this);
}

SettingParser::ResourceQualifiedNameContext* SettingParser::resourceQualifiedName() {
  ResourceQualifiedNameContext *_localctx = _tracker.createInstance<ResourceQualifiedNameContext>(_ctx, getState());
  enterRule(_localctx, 52, SettingParser::RuleResourceQualifiedName);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(340);
    iid();
    setState(343);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 30, _ctx)) {
    case 1: {
      setState(341);
      match(SettingParser::T__1);
      setState(342);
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

void SettingParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  settingParserInitialize();
#else
  ::antlr4::internal::call_once(settingParserOnceFlag, settingParserInitialize);
#endif
}
