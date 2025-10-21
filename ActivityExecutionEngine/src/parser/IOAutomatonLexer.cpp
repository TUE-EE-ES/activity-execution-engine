
// Generated from ./IOAutomaton.g4 by ANTLR 4.13.1


#include "IOAutomatonLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct IOAutomatonLexerStaticData final {
  IOAutomatonLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  IOAutomatonLexerStaticData(const IOAutomatonLexerStaticData&) = delete;
  IOAutomatonLexerStaticData(IOAutomatonLexerStaticData&&) = delete;
  IOAutomatonLexerStaticData& operator=(const IOAutomatonLexerStaticData&) = delete;
  IOAutomatonLexerStaticData& operator=(IOAutomatonLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag ioautomatonlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
IOAutomatonLexerStaticData *ioautomatonlexerLexerStaticData = nullptr;

void ioautomatonlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (ioautomatonlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(ioautomatonlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<IOAutomatonLexerStaticData>(
    std::vector<std::string>{
      "T__0", "T__1", "T__2", "T__3", "T__4", "T__5", "T__6", "T__7", "T__8", 
      "T__9", "WS", "COMMENT", "LINE_COMMENT", "ID", "STRING", "ESC"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
    },
    std::vector<std::string>{
      "", "'io-automaton'", "'{'", "'}'", "'-'", "','", "'->'", "'i'", "'f'", 
      "'.'", "':'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "WS", "COMMENT", "LINE_COMMENT", 
      "ID", "STRING"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,15,120,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,0,1,
  	1,1,1,1,2,1,2,1,3,1,3,1,4,1,4,1,5,1,5,1,5,1,6,1,6,1,7,1,7,1,8,1,8,1,9,
  	1,9,1,10,4,10,67,8,10,11,10,12,10,68,1,10,1,10,1,11,1,11,1,11,1,11,5,
  	11,77,8,11,10,11,12,11,80,9,11,1,11,1,11,1,11,1,11,1,11,1,12,1,12,1,12,
  	1,12,5,12,91,8,12,10,12,12,12,94,9,12,1,12,1,12,1,13,1,13,5,13,100,8,
  	13,10,13,12,13,103,9,13,1,14,1,14,1,14,5,14,108,8,14,10,14,12,14,111,
  	9,14,1,14,1,14,1,15,1,15,1,15,1,15,3,15,119,8,15,1,78,0,16,1,1,3,2,5,
  	3,7,4,9,5,11,6,13,7,15,8,17,9,19,10,21,11,23,12,25,13,27,14,29,15,31,
  	0,1,0,5,3,0,9,10,13,13,32,32,2,0,10,10,13,13,3,0,65,90,95,95,97,122,4,
  	0,48,57,65,90,95,95,97,122,4,0,10,10,13,13,34,34,92,92,125,0,1,1,0,0,
  	0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,9,1,0,0,0,0,11,1,0,0,0,0,13,1,
  	0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,0,19,1,0,0,0,0,21,1,0,0,0,0,23,1,0,0,
  	0,0,25,1,0,0,0,0,27,1,0,0,0,0,29,1,0,0,0,1,33,1,0,0,0,3,46,1,0,0,0,5,
  	48,1,0,0,0,7,50,1,0,0,0,9,52,1,0,0,0,11,54,1,0,0,0,13,57,1,0,0,0,15,59,
  	1,0,0,0,17,61,1,0,0,0,19,63,1,0,0,0,21,66,1,0,0,0,23,72,1,0,0,0,25,86,
  	1,0,0,0,27,97,1,0,0,0,29,104,1,0,0,0,31,118,1,0,0,0,33,34,5,105,0,0,34,
  	35,5,111,0,0,35,36,5,45,0,0,36,37,5,97,0,0,37,38,5,117,0,0,38,39,5,116,
  	0,0,39,40,5,111,0,0,40,41,5,109,0,0,41,42,5,97,0,0,42,43,5,116,0,0,43,
  	44,5,111,0,0,44,45,5,110,0,0,45,2,1,0,0,0,46,47,5,123,0,0,47,4,1,0,0,
  	0,48,49,5,125,0,0,49,6,1,0,0,0,50,51,5,45,0,0,51,8,1,0,0,0,52,53,5,44,
  	0,0,53,10,1,0,0,0,54,55,5,45,0,0,55,56,5,62,0,0,56,12,1,0,0,0,57,58,5,
  	105,0,0,58,14,1,0,0,0,59,60,5,102,0,0,60,16,1,0,0,0,61,62,5,46,0,0,62,
  	18,1,0,0,0,63,64,5,58,0,0,64,20,1,0,0,0,65,67,7,0,0,0,66,65,1,0,0,0,67,
  	68,1,0,0,0,68,66,1,0,0,0,68,69,1,0,0,0,69,70,1,0,0,0,70,71,6,10,0,0,71,
  	22,1,0,0,0,72,73,5,47,0,0,73,74,5,42,0,0,74,78,1,0,0,0,75,77,9,0,0,0,
  	76,75,1,0,0,0,77,80,1,0,0,0,78,79,1,0,0,0,78,76,1,0,0,0,79,81,1,0,0,0,
  	80,78,1,0,0,0,81,82,5,42,0,0,82,83,5,47,0,0,83,84,1,0,0,0,84,85,6,11,
  	0,0,85,24,1,0,0,0,86,87,5,47,0,0,87,88,5,47,0,0,88,92,1,0,0,0,89,91,8,
  	1,0,0,90,89,1,0,0,0,91,94,1,0,0,0,92,90,1,0,0,0,92,93,1,0,0,0,93,95,1,
  	0,0,0,94,92,1,0,0,0,95,96,6,12,0,0,96,26,1,0,0,0,97,101,7,2,0,0,98,100,
  	7,3,0,0,99,98,1,0,0,0,100,103,1,0,0,0,101,99,1,0,0,0,101,102,1,0,0,0,
  	102,28,1,0,0,0,103,101,1,0,0,0,104,109,5,34,0,0,105,108,3,31,15,0,106,
  	108,8,4,0,0,107,105,1,0,0,0,107,106,1,0,0,0,108,111,1,0,0,0,109,107,1,
  	0,0,0,109,110,1,0,0,0,110,112,1,0,0,0,111,109,1,0,0,0,112,113,5,34,0,
  	0,113,30,1,0,0,0,114,115,5,92,0,0,115,119,5,34,0,0,116,117,5,92,0,0,117,
  	119,5,92,0,0,118,114,1,0,0,0,118,116,1,0,0,0,119,32,1,0,0,0,8,0,68,78,
  	92,101,107,109,118,1,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  ioautomatonlexerLexerStaticData = staticData.release();
}

}

IOAutomatonLexer::IOAutomatonLexer(CharStream *input) : Lexer(input) {
  IOAutomatonLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *ioautomatonlexerLexerStaticData->atn, ioautomatonlexerLexerStaticData->decisionToDFA, ioautomatonlexerLexerStaticData->sharedContextCache);
}

IOAutomatonLexer::~IOAutomatonLexer() {
  delete _interpreter;
}

std::string IOAutomatonLexer::getGrammarFileName() const {
  return "IOAutomaton.g4";
}

const std::vector<std::string>& IOAutomatonLexer::getRuleNames() const {
  return ioautomatonlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& IOAutomatonLexer::getChannelNames() const {
  return ioautomatonlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& IOAutomatonLexer::getModeNames() const {
  return ioautomatonlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& IOAutomatonLexer::getVocabulary() const {
  return ioautomatonlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView IOAutomatonLexer::getSerializedATN() const {
  return ioautomatonlexerLexerStaticData->serializedATN;
}

const atn::ATN& IOAutomatonLexer::getATN() const {
  return *ioautomatonlexerLexerStaticData->atn;
}




void IOAutomatonLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  ioautomatonlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(ioautomatonlexerLexerOnceFlag, ioautomatonlexerLexerInitialize);
#endif
}
