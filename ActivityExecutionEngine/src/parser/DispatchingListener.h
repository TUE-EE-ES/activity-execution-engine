
// Generated from ./Dispatching.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "DispatchingParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by DispatchingParser.
 */
class  DispatchingListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterIid(DispatchingParser::IidContext *ctx) = 0;
  virtual void exitIid(DispatchingParser::IidContext *ctx) = 0;

  virtual void enterActivitydispatching(DispatchingParser::ActivitydispatchingContext *ctx) = 0;
  virtual void exitActivitydispatching(DispatchingParser::ActivitydispatchingContext *ctx) = 0;

  virtual void enterResourceIterationsMapEntry(DispatchingParser::ResourceIterationsMapEntryContext *ctx) = 0;
  virtual void exitResourceIterationsMapEntry(DispatchingParser::ResourceIterationsMapEntryContext *ctx) = 0;

  virtual void enterDispatchGroup(DispatchingParser::DispatchGroupContext *ctx) = 0;
  virtual void exitDispatchGroup(DispatchingParser::DispatchGroupContext *ctx) = 0;

  virtual void enterNumberRepeatsR(DispatchingParser::NumberRepeatsRContext *ctx) = 0;
  virtual void exitNumberRepeatsR(DispatchingParser::NumberRepeatsRContext *ctx) = 0;

  virtual void enterRange(DispatchingParser::RangeContext *ctx) = 0;
  virtual void exitRange(DispatchingParser::RangeContext *ctx) = 0;

  virtual void enterResourceYieldMapEntry(DispatchingParser::ResourceYieldMapEntryContext *ctx) = 0;
  virtual void exitResourceYieldMapEntry(DispatchingParser::ResourceYieldMapEntryContext *ctx) = 0;

  virtual void enterAttribute(DispatchingParser::AttributeContext *ctx) = 0;
  virtual void exitAttribute(DispatchingParser::AttributeContext *ctx) = 0;

  virtual void enterDispatch(DispatchingParser::DispatchContext *ctx) = 0;
  virtual void exitDispatch(DispatchingParser::DispatchContext *ctx) = 0;

  virtual void enterAttributesMapEntry(DispatchingParser::AttributesMapEntryContext *ctx) = 0;
  virtual void exitAttributesMapEntry(DispatchingParser::AttributesMapEntryContext *ctx) = 0;

  virtual void enterImportR(DispatchingParser::ImportRContext *ctx) = 0;
  virtual void exitImportR(DispatchingParser::ImportRContext *ctx) = 0;

  virtual void enterIDString(DispatchingParser::IDStringContext *ctx) = 0;
  virtual void exitIDString(DispatchingParser::IDStringContext *ctx) = 0;

  virtual void enterINTASString(DispatchingParser::INTASStringContext *ctx) = 0;
  virtual void exitINTASString(DispatchingParser::INTASStringContext *ctx) = 0;

  virtual void enterResourceQualifiedName(DispatchingParser::ResourceQualifiedNameContext *ctx) = 0;
  virtual void exitResourceQualifiedName(DispatchingParser::ResourceQualifiedNameContext *ctx) = 0;

  virtual void enterResourceItemQualifiedName(DispatchingParser::ResourceItemQualifiedNameContext *ctx) = 0;
  virtual void exitResourceItemQualifiedName(DispatchingParser::ResourceItemQualifiedNameContext *ctx) = 0;


};

