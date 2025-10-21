
// Generated from ./Dispatching.g4 by ANTLR 4.13.1


#include "DispatchingLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct DispatchingLexerStaticData final {
  DispatchingLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  DispatchingLexerStaticData(const DispatchingLexerStaticData&) = delete;
  DispatchingLexerStaticData(DispatchingLexerStaticData&&) = delete;
  DispatchingLexerStaticData& operator=(const DispatchingLexerStaticData&) = delete;
  DispatchingLexerStaticData& operator=(DispatchingLexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag dispatchinglexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
DispatchingLexerStaticData *dispatchinglexerLexerStaticData = nullptr;

void dispatchinglexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (dispatchinglexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(dispatchinglexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<DispatchingLexerStaticData>(
    std::vector<std::string>{
      "T__0", "T__1", "T__2", "T__3", "T__4", "T__5", "T__6", "T__7", "T__8", 
      "T__9", "T__10", "T__11", "T__12", "T__13", "T__14", "T__15", "T__16", 
      "T__17", "WS", "COMMENT", "LINE_COMMENT", "ID", "STRING", "ESC", "INT", 
      "EString", "EBigDecimal"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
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
  	4,0,26,217,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,1,0,1,0,1,
  	0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,1,1,1,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,
  	1,2,1,2,1,2,1,3,1,3,1,4,1,4,1,5,1,5,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,
  	6,1,6,1,6,1,7,1,7,1,8,1,8,1,9,1,9,1,10,1,10,1,10,1,10,1,10,1,10,1,10,
  	1,11,1,11,1,12,1,12,1,13,1,13,1,13,1,13,1,13,1,13,1,14,1,14,1,14,1,14,
  	1,14,1,14,1,14,1,15,1,15,1,15,1,16,1,16,1,17,1,17,1,17,1,17,1,17,1,17,
  	1,17,1,18,4,18,140,8,18,11,18,12,18,141,1,18,1,18,1,19,1,19,1,19,1,19,
  	5,19,150,8,19,10,19,12,19,153,9,19,1,19,1,19,1,19,1,19,1,19,1,20,1,20,
  	1,20,1,20,5,20,164,8,20,10,20,12,20,167,9,20,1,20,1,20,1,21,1,21,5,21,
  	173,8,21,10,21,12,21,176,9,21,1,22,1,22,1,22,5,22,181,8,22,10,22,12,22,
  	184,9,22,1,22,1,22,1,23,1,23,1,23,1,23,3,23,192,8,23,1,24,4,24,195,8,
  	24,11,24,12,24,196,1,25,1,25,3,25,201,8,25,1,26,3,26,204,8,26,1,26,1,
  	26,1,26,3,26,209,8,26,1,26,1,26,3,26,213,8,26,1,26,3,26,216,8,26,1,151,
  	0,27,1,1,3,2,5,3,7,4,9,5,11,6,13,7,15,8,17,9,19,10,21,11,23,12,25,13,
  	27,14,29,15,31,16,33,17,35,18,37,19,39,20,41,21,43,22,45,23,47,0,49,24,
  	51,25,53,26,1,0,6,3,0,9,10,13,13,32,32,2,0,10,10,13,13,3,0,65,90,95,95,
  	97,122,4,0,48,57,65,90,95,95,97,122,4,0,10,10,13,13,34,34,92,92,2,0,69,
  	69,101,101,228,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,9,1,
  	0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,1,0,0,
  	0,0,21,1,0,0,0,0,23,1,0,0,0,0,25,1,0,0,0,0,27,1,0,0,0,0,29,1,0,0,0,0,
  	31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,0,0,0,0,39,1,0,0,0,0,41,1,
  	0,0,0,0,43,1,0,0,0,0,45,1,0,0,0,0,49,1,0,0,0,0,51,1,0,0,0,0,53,1,0,0,
  	0,1,55,1,0,0,0,3,66,1,0,0,0,5,68,1,0,0,0,7,79,1,0,0,0,9,81,1,0,0,0,11,
  	83,1,0,0,0,13,85,1,0,0,0,15,96,1,0,0,0,17,98,1,0,0,0,19,100,1,0,0,0,21,
  	102,1,0,0,0,23,109,1,0,0,0,25,111,1,0,0,0,27,113,1,0,0,0,29,119,1,0,0,
  	0,31,126,1,0,0,0,33,129,1,0,0,0,35,131,1,0,0,0,37,139,1,0,0,0,39,145,
  	1,0,0,0,41,159,1,0,0,0,43,170,1,0,0,0,45,177,1,0,0,0,47,191,1,0,0,0,49,
  	194,1,0,0,0,51,200,1,0,0,0,53,203,1,0,0,0,55,56,5,116,0,0,56,57,5,104,
  	0,0,57,58,5,114,0,0,58,59,5,111,0,0,59,60,5,117,0,0,60,61,5,103,0,0,61,
  	62,5,104,0,0,62,63,5,112,0,0,63,64,5,117,0,0,64,65,5,116,0,0,65,2,1,0,
  	0,0,66,67,5,123,0,0,67,4,1,0,0,0,68,69,5,105,0,0,69,70,5,116,0,0,70,71,
  	5,101,0,0,71,72,5,114,0,0,72,73,5,97,0,0,73,74,5,116,0,0,74,75,5,105,
  	0,0,75,76,5,111,0,0,76,77,5,110,0,0,77,78,5,115,0,0,78,6,1,0,0,0,79,80,
  	5,58,0,0,80,8,1,0,0,0,81,82,5,125,0,0,82,10,1,0,0,0,83,84,5,46,0,0,84,
  	12,1,0,0,0,85,86,5,97,0,0,86,87,5,99,0,0,87,88,5,116,0,0,88,89,5,105,
  	0,0,89,90,5,118,0,0,90,91,5,105,0,0,91,92,5,116,0,0,92,93,5,105,0,0,93,
  	94,5,101,0,0,94,95,5,115,0,0,95,14,1,0,0,0,96,97,5,40,0,0,97,16,1,0,0,
  	0,98,99,5,44,0,0,99,18,1,0,0,0,100,101,5,41,0,0,101,20,1,0,0,0,102,103,
  	5,114,0,0,103,104,5,101,0,0,104,105,5,112,0,0,105,106,5,101,0,0,106,107,
  	5,97,0,0,107,108,5,116,0,0,108,22,1,0,0,0,109,110,5,91,0,0,110,24,1,0,
  	0,0,111,112,5,93,0,0,112,26,1,0,0,0,113,114,5,121,0,0,114,115,5,105,0,
  	0,115,116,5,101,0,0,116,117,5,108,0,0,117,118,5,100,0,0,118,28,1,0,0,
  	0,119,120,5,111,0,0,120,121,5,102,0,0,121,122,5,102,0,0,122,123,5,115,
  	0,0,123,124,5,101,0,0,124,125,5,116,0,0,125,30,1,0,0,0,126,127,5,46,0,
  	0,127,128,5,46,0,0,128,32,1,0,0,0,129,130,5,61,0,0,130,34,1,0,0,0,131,
  	132,5,105,0,0,132,133,5,109,0,0,133,134,5,112,0,0,134,135,5,111,0,0,135,
  	136,5,114,0,0,136,137,5,116,0,0,137,36,1,0,0,0,138,140,7,0,0,0,139,138,
  	1,0,0,0,140,141,1,0,0,0,141,139,1,0,0,0,141,142,1,0,0,0,142,143,1,0,0,
  	0,143,144,6,18,0,0,144,38,1,0,0,0,145,146,5,47,0,0,146,147,5,42,0,0,147,
  	151,1,0,0,0,148,150,9,0,0,0,149,148,1,0,0,0,150,153,1,0,0,0,151,152,1,
  	0,0,0,151,149,1,0,0,0,152,154,1,0,0,0,153,151,1,0,0,0,154,155,5,42,0,
  	0,155,156,5,47,0,0,156,157,1,0,0,0,157,158,6,19,0,0,158,40,1,0,0,0,159,
  	160,5,47,0,0,160,161,5,47,0,0,161,165,1,0,0,0,162,164,8,1,0,0,163,162,
  	1,0,0,0,164,167,1,0,0,0,165,163,1,0,0,0,165,166,1,0,0,0,166,168,1,0,0,
  	0,167,165,1,0,0,0,168,169,6,20,0,0,169,42,1,0,0,0,170,174,7,2,0,0,171,
  	173,7,3,0,0,172,171,1,0,0,0,173,176,1,0,0,0,174,172,1,0,0,0,174,175,1,
  	0,0,0,175,44,1,0,0,0,176,174,1,0,0,0,177,182,5,34,0,0,178,181,3,47,23,
  	0,179,181,8,4,0,0,180,178,1,0,0,0,180,179,1,0,0,0,181,184,1,0,0,0,182,
  	180,1,0,0,0,182,183,1,0,0,0,183,185,1,0,0,0,184,182,1,0,0,0,185,186,5,
  	34,0,0,186,46,1,0,0,0,187,188,5,92,0,0,188,192,5,34,0,0,189,190,5,92,
  	0,0,190,192,5,92,0,0,191,187,1,0,0,0,191,189,1,0,0,0,192,48,1,0,0,0,193,
  	195,2,48,57,0,194,193,1,0,0,0,195,196,1,0,0,0,196,194,1,0,0,0,196,197,
  	1,0,0,0,197,50,1,0,0,0,198,201,3,45,22,0,199,201,3,43,21,0,200,198,1,
  	0,0,0,200,199,1,0,0,0,201,52,1,0,0,0,202,204,5,45,0,0,203,202,1,0,0,0,
  	203,204,1,0,0,0,204,205,1,0,0,0,205,208,3,49,24,0,206,207,5,46,0,0,207,
  	209,3,49,24,0,208,206,1,0,0,0,208,209,1,0,0,0,209,215,1,0,0,0,210,212,
  	7,5,0,0,211,213,5,45,0,0,212,211,1,0,0,0,212,213,1,0,0,0,213,214,1,0,
  	0,0,214,216,3,49,24,0,215,210,1,0,0,0,215,216,1,0,0,0,216,54,1,0,0,0,
  	14,0,141,151,165,174,180,182,191,196,200,203,208,212,215,1,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  dispatchinglexerLexerStaticData = staticData.release();
}

}

DispatchingLexer::DispatchingLexer(CharStream *input) : Lexer(input) {
  DispatchingLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *dispatchinglexerLexerStaticData->atn, dispatchinglexerLexerStaticData->decisionToDFA, dispatchinglexerLexerStaticData->sharedContextCache);
}

DispatchingLexer::~DispatchingLexer() {
  delete _interpreter;
}

std::string DispatchingLexer::getGrammarFileName() const {
  return "Dispatching.g4";
}

const std::vector<std::string>& DispatchingLexer::getRuleNames() const {
  return dispatchinglexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& DispatchingLexer::getChannelNames() const {
  return dispatchinglexerLexerStaticData->channelNames;
}

const std::vector<std::string>& DispatchingLexer::getModeNames() const {
  return dispatchinglexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& DispatchingLexer::getVocabulary() const {
  return dispatchinglexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView DispatchingLexer::getSerializedATN() const {
  return dispatchinglexerLexerStaticData->serializedATN;
}

const atn::ATN& DispatchingLexer::getATN() const {
  return *dispatchinglexerLexerStaticData->atn;
}




void DispatchingLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  dispatchinglexerLexerInitialize();
#else
  ::antlr4::internal::call_once(dispatchinglexerLexerOnceFlag, dispatchinglexerLexerInitialize);
#endif
}
