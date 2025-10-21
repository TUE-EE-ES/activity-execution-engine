
// Generated from ./IOAutomaton.g4 by ANTLR 4.13.1


#include "IOAutomatonListener.h"

#include "IOAutomatonParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct IOAutomatonParserStaticData final {
  IOAutomatonParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  IOAutomatonParserStaticData(const IOAutomatonParserStaticData&) = delete;
  IOAutomatonParserStaticData(IOAutomatonParserStaticData&&) = delete;
  IOAutomatonParserStaticData& operator=(const IOAutomatonParserStaticData&) = delete;
  IOAutomatonParserStaticData& operator=(IOAutomatonParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag ioautomatonParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
IOAutomatonParserStaticData *ioautomatonParserStaticData = nullptr;

void ioautomatonParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (ioautomatonParserStaticData != nullptr) {
    return;
  }
#else
  assert(ioautomatonParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<IOAutomatonParserStaticData>(
    std::vector<std::string>{
      "ioAutomaton", "transition", "state", "outcomeR", "activityR"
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
  	4,1,15,69,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,1,0,1,0,1,0,5,0,14,
  	8,0,10,0,12,0,17,9,0,1,0,1,0,1,1,1,1,4,1,23,8,1,11,1,12,1,24,1,1,3,1,
  	28,8,1,1,1,1,1,3,1,32,8,1,1,1,5,1,35,8,1,10,1,12,1,38,9,1,1,1,1,1,1,1,
  	1,2,1,2,3,2,45,8,2,1,2,3,2,48,8,2,1,3,1,3,1,3,5,3,53,8,3,10,3,12,3,56,
  	9,3,1,3,1,3,3,3,60,8,3,1,3,3,3,63,8,3,1,4,1,4,3,4,67,8,4,1,4,0,0,5,0,
  	2,4,6,8,0,0,74,0,10,1,0,0,0,2,20,1,0,0,0,4,42,1,0,0,0,6,62,1,0,0,0,8,
  	66,1,0,0,0,10,11,5,1,0,0,11,15,5,2,0,0,12,14,3,2,1,0,13,12,1,0,0,0,14,
  	17,1,0,0,0,15,13,1,0,0,0,15,16,1,0,0,0,16,18,1,0,0,0,17,15,1,0,0,0,18,
  	19,5,3,0,0,19,1,1,0,0,0,20,22,3,4,2,0,21,23,5,4,0,0,22,21,1,0,0,0,23,
  	24,1,0,0,0,24,22,1,0,0,0,24,25,1,0,0,0,25,27,1,0,0,0,26,28,3,6,3,0,27,
  	26,1,0,0,0,27,28,1,0,0,0,28,29,1,0,0,0,29,31,5,5,0,0,30,32,3,8,4,0,31,
  	30,1,0,0,0,31,32,1,0,0,0,32,36,1,0,0,0,33,35,5,4,0,0,34,33,1,0,0,0,35,
  	38,1,0,0,0,36,34,1,0,0,0,36,37,1,0,0,0,37,39,1,0,0,0,38,36,1,0,0,0,39,
  	40,5,6,0,0,40,41,3,4,2,0,41,3,1,0,0,0,42,44,5,14,0,0,43,45,5,7,0,0,44,
  	43,1,0,0,0,44,45,1,0,0,0,45,47,1,0,0,0,46,48,5,8,0,0,47,46,1,0,0,0,47,
  	48,1,0,0,0,48,5,1,0,0,0,49,54,5,14,0,0,50,51,5,9,0,0,51,53,5,14,0,0,52,
  	50,1,0,0,0,53,56,1,0,0,0,54,52,1,0,0,0,54,55,1,0,0,0,55,59,1,0,0,0,56,
  	54,1,0,0,0,57,58,5,10,0,0,58,60,5,14,0,0,59,57,1,0,0,0,59,60,1,0,0,0,
  	60,63,1,0,0,0,61,63,5,4,0,0,62,49,1,0,0,0,62,61,1,0,0,0,63,7,1,0,0,0,
  	64,67,5,14,0,0,65,67,5,4,0,0,66,64,1,0,0,0,66,65,1,0,0,0,67,9,1,0,0,0,
  	11,15,24,27,31,36,44,47,54,59,62,66
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  ioautomatonParserStaticData = staticData.release();
}

}

IOAutomatonParser::IOAutomatonParser(TokenStream *input) : IOAutomatonParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

IOAutomatonParser::IOAutomatonParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  IOAutomatonParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *ioautomatonParserStaticData->atn, ioautomatonParserStaticData->decisionToDFA, ioautomatonParserStaticData->sharedContextCache, options);
}

IOAutomatonParser::~IOAutomatonParser() {
  delete _interpreter;
}

const atn::ATN& IOAutomatonParser::getATN() const {
  return *ioautomatonParserStaticData->atn;
}

std::string IOAutomatonParser::getGrammarFileName() const {
  return "IOAutomaton.g4";
}

const std::vector<std::string>& IOAutomatonParser::getRuleNames() const {
  return ioautomatonParserStaticData->ruleNames;
}

const dfa::Vocabulary& IOAutomatonParser::getVocabulary() const {
  return ioautomatonParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView IOAutomatonParser::getSerializedATN() const {
  return ioautomatonParserStaticData->serializedATN;
}


//----------------- IoAutomatonContext ------------------------------------------------------------------

IOAutomatonParser::IoAutomatonContext::IoAutomatonContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<IOAutomatonParser::TransitionContext *> IOAutomatonParser::IoAutomatonContext::transition() {
  return getRuleContexts<IOAutomatonParser::TransitionContext>();
}

IOAutomatonParser::TransitionContext* IOAutomatonParser::IoAutomatonContext::transition(size_t i) {
  return getRuleContext<IOAutomatonParser::TransitionContext>(i);
}


size_t IOAutomatonParser::IoAutomatonContext::getRuleIndex() const {
  return IOAutomatonParser::RuleIoAutomaton;
}

void IOAutomatonParser::IoAutomatonContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIoAutomaton(this);
}

void IOAutomatonParser::IoAutomatonContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIoAutomaton(this);
}

IOAutomatonParser::IoAutomatonContext* IOAutomatonParser::ioAutomaton() {
  IoAutomatonContext *_localctx = _tracker.createInstance<IoAutomatonContext>(_ctx, getState());
  enterRule(_localctx, 0, IOAutomatonParser::RuleIoAutomaton);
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
    setState(10);
    match(IOAutomatonParser::T__0);
    setState(11);
    match(IOAutomatonParser::T__1);
    setState(15);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == IOAutomatonParser::ID) {
      setState(12);
      antlrcpp::downCast<IoAutomatonContext *>(_localctx)->transitionContext = transition();
      antlrcpp::downCast<IoAutomatonContext *>(_localctx)->transitions.push_back(antlrcpp::downCast<IoAutomatonContext *>(_localctx)->transitionContext);
      setState(17);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(18);
    match(IOAutomatonParser::T__2);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TransitionContext ------------------------------------------------------------------

IOAutomatonParser::TransitionContext::TransitionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<IOAutomatonParser::StateContext *> IOAutomatonParser::TransitionContext::state() {
  return getRuleContexts<IOAutomatonParser::StateContext>();
}

IOAutomatonParser::StateContext* IOAutomatonParser::TransitionContext::state(size_t i) {
  return getRuleContext<IOAutomatonParser::StateContext>(i);
}

IOAutomatonParser::OutcomeRContext* IOAutomatonParser::TransitionContext::outcomeR() {
  return getRuleContext<IOAutomatonParser::OutcomeRContext>(0);
}

IOAutomatonParser::ActivityRContext* IOAutomatonParser::TransitionContext::activityR() {
  return getRuleContext<IOAutomatonParser::ActivityRContext>(0);
}


size_t IOAutomatonParser::TransitionContext::getRuleIndex() const {
  return IOAutomatonParser::RuleTransition;
}

void IOAutomatonParser::TransitionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTransition(this);
}

void IOAutomatonParser::TransitionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTransition(this);
}

IOAutomatonParser::TransitionContext* IOAutomatonParser::transition() {
  TransitionContext *_localctx = _tracker.createInstance<TransitionContext>(_ctx, getState());
  enterRule(_localctx, 2, IOAutomatonParser::RuleTransition);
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
    setState(20);
    antlrcpp::downCast<TransitionContext *>(_localctx)->source = state();
    setState(22); 
    _errHandler->sync(this);
    alt = 1;
    do {
      switch (alt) {
        case 1: {
              setState(21);
              match(IOAutomatonParser::T__3);
              break;
            }

      default:
        throw NoViableAltException(this);
      }
      setState(24); 
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 1, _ctx);
    } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
    setState(27);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == IOAutomatonParser::T__3

    || _la == IOAutomatonParser::ID) {
      setState(26);
      antlrcpp::downCast<TransitionContext *>(_localctx)->outcome = outcomeR();
    }
    setState(29);
    match(IOAutomatonParser::T__4);
    setState(31);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx)) {
    case 1: {
      setState(30);
      antlrcpp::downCast<TransitionContext *>(_localctx)->activity = activityR();
      break;
    }

    default:
      break;
    }
    setState(36);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == IOAutomatonParser::T__3) {
      setState(33);
      match(IOAutomatonParser::T__3);
      setState(38);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(39);
    match(IOAutomatonParser::T__5);
    setState(40);
    antlrcpp::downCast<TransitionContext *>(_localctx)->target = state();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StateContext ------------------------------------------------------------------

IOAutomatonParser::StateContext::StateContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* IOAutomatonParser::StateContext::ID() {
  return getToken(IOAutomatonParser::ID, 0);
}


size_t IOAutomatonParser::StateContext::getRuleIndex() const {
  return IOAutomatonParser::RuleState;
}

void IOAutomatonParser::StateContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterState(this);
}

void IOAutomatonParser::StateContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitState(this);
}

IOAutomatonParser::StateContext* IOAutomatonParser::state() {
  StateContext *_localctx = _tracker.createInstance<StateContext>(_ctx, getState());
  enterRule(_localctx, 4, IOAutomatonParser::RuleState);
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
    setState(42);
    antlrcpp::downCast<StateContext *>(_localctx)->label = match(IOAutomatonParser::ID);
    setState(44);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == IOAutomatonParser::T__6) {
      setState(43);
      antlrcpp::downCast<StateContext *>(_localctx)->initial = match(IOAutomatonParser::T__6);
    }
    setState(47);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == IOAutomatonParser::T__7) {
      setState(46);
      antlrcpp::downCast<StateContext *>(_localctx)->final = match(IOAutomatonParser::T__7);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- OutcomeRContext ------------------------------------------------------------------

IOAutomatonParser::OutcomeRContext::OutcomeRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> IOAutomatonParser::OutcomeRContext::ID() {
  return getTokens(IOAutomatonParser::ID);
}

tree::TerminalNode* IOAutomatonParser::OutcomeRContext::ID(size_t i) {
  return getToken(IOAutomatonParser::ID, i);
}


size_t IOAutomatonParser::OutcomeRContext::getRuleIndex() const {
  return IOAutomatonParser::RuleOutcomeR;
}

void IOAutomatonParser::OutcomeRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterOutcomeR(this);
}

void IOAutomatonParser::OutcomeRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitOutcomeR(this);
}

IOAutomatonParser::OutcomeRContext* IOAutomatonParser::outcomeR() {
  OutcomeRContext *_localctx = _tracker.createInstance<OutcomeRContext>(_ctx, getState());
  enterRule(_localctx, 6, IOAutomatonParser::RuleOutcomeR);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(62);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case IOAutomatonParser::ID: {
        enterOuterAlt(_localctx, 1);
        setState(49);
        match(IOAutomatonParser::ID);
        setState(54);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == IOAutomatonParser::T__8) {
          setState(50);
          match(IOAutomatonParser::T__8);
          setState(51);
          match(IOAutomatonParser::ID);
          setState(56);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(59);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == IOAutomatonParser::T__9) {
          setState(57);
          match(IOAutomatonParser::T__9);
          setState(58);
          match(IOAutomatonParser::ID);
        }
        break;
      }

      case IOAutomatonParser::T__3: {
        enterOuterAlt(_localctx, 2);
        setState(61);
        match(IOAutomatonParser::T__3);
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

//----------------- ActivityRContext ------------------------------------------------------------------

IOAutomatonParser::ActivityRContext::ActivityRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* IOAutomatonParser::ActivityRContext::ID() {
  return getToken(IOAutomatonParser::ID, 0);
}


size_t IOAutomatonParser::ActivityRContext::getRuleIndex() const {
  return IOAutomatonParser::RuleActivityR;
}

void IOAutomatonParser::ActivityRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActivityR(this);
}

void IOAutomatonParser::ActivityRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<IOAutomatonListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActivityR(this);
}

IOAutomatonParser::ActivityRContext* IOAutomatonParser::activityR() {
  ActivityRContext *_localctx = _tracker.createInstance<ActivityRContext>(_ctx, getState());
  enterRule(_localctx, 8, IOAutomatonParser::RuleActivityR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(66);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case IOAutomatonParser::ID: {
        enterOuterAlt(_localctx, 1);
        setState(64);
        match(IOAutomatonParser::ID);
        break;
      }

      case IOAutomatonParser::T__3: {
        enterOuterAlt(_localctx, 2);
        setState(65);
        match(IOAutomatonParser::T__3);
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

void IOAutomatonParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  ioautomatonParserInitialize();
#else
  ::antlr4::internal::call_once(ioautomatonParserOnceFlag, ioautomatonParserInitialize);
#endif
}
