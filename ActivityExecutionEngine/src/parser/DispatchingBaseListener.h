
// Generated from ./Dispatching.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "DispatchingListener.h"


/**
 * This class provides an empty implementation of DispatchingListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  DispatchingBaseListener : public DispatchingListener {
public:

  virtual void enterIid(DispatchingParser::IidContext * /*ctx*/) override { }
  virtual void exitIid(DispatchingParser::IidContext * /*ctx*/) override { }

  virtual void enterActivitydispatching(DispatchingParser::ActivitydispatchingContext * /*ctx*/) override { }
  virtual void exitActivitydispatching(DispatchingParser::ActivitydispatchingContext * /*ctx*/) override { }

  virtual void enterResourceIterationsMapEntry(DispatchingParser::ResourceIterationsMapEntryContext * /*ctx*/) override { }
  virtual void exitResourceIterationsMapEntry(DispatchingParser::ResourceIterationsMapEntryContext * /*ctx*/) override { }

  virtual void enterDispatchGroup(DispatchingParser::DispatchGroupContext * /*ctx*/) override { }
  virtual void exitDispatchGroup(DispatchingParser::DispatchGroupContext * /*ctx*/) override { }

  virtual void enterNumberRepeatsR(DispatchingParser::NumberRepeatsRContext * /*ctx*/) override { }
  virtual void exitNumberRepeatsR(DispatchingParser::NumberRepeatsRContext * /*ctx*/) override { }

  virtual void enterRange(DispatchingParser::RangeContext * /*ctx*/) override { }
  virtual void exitRange(DispatchingParser::RangeContext * /*ctx*/) override { }

  virtual void enterResourceYieldMapEntry(DispatchingParser::ResourceYieldMapEntryContext * /*ctx*/) override { }
  virtual void exitResourceYieldMapEntry(DispatchingParser::ResourceYieldMapEntryContext * /*ctx*/) override { }

  virtual void enterAttribute(DispatchingParser::AttributeContext * /*ctx*/) override { }
  virtual void exitAttribute(DispatchingParser::AttributeContext * /*ctx*/) override { }

  virtual void enterDispatch(DispatchingParser::DispatchContext * /*ctx*/) override { }
  virtual void exitDispatch(DispatchingParser::DispatchContext * /*ctx*/) override { }

  virtual void enterAttributesMapEntry(DispatchingParser::AttributesMapEntryContext * /*ctx*/) override { }
  virtual void exitAttributesMapEntry(DispatchingParser::AttributesMapEntryContext * /*ctx*/) override { }

  virtual void enterImportR(DispatchingParser::ImportRContext * /*ctx*/) override { }
  virtual void exitImportR(DispatchingParser::ImportRContext * /*ctx*/) override { }

  virtual void enterIDString(DispatchingParser::IDStringContext * /*ctx*/) override { }
  virtual void exitIDString(DispatchingParser::IDStringContext * /*ctx*/) override { }

  virtual void enterINTASString(DispatchingParser::INTASStringContext * /*ctx*/) override { }
  virtual void exitINTASString(DispatchingParser::INTASStringContext * /*ctx*/) override { }

  virtual void enterResourceQualifiedName(DispatchingParser::ResourceQualifiedNameContext * /*ctx*/) override { }
  virtual void exitResourceQualifiedName(DispatchingParser::ResourceQualifiedNameContext * /*ctx*/) override { }

  virtual void enterResourceItemQualifiedName(DispatchingParser::ResourceItemQualifiedNameContext * /*ctx*/) override { }
  virtual void exitResourceItemQualifiedName(DispatchingParser::ResourceItemQualifiedNameContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

