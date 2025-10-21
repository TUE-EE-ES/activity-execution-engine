
// Generated from ./Machine.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "MachineParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by MachineParser.
 */
class  MachineListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterIid(MachineParser::IidContext *ctx) = 0;
  virtual void exitIid(MachineParser::IidContext *ctx) = 0;

  virtual void enterMachine(MachineParser::MachineContext *ctx) = 0;
  virtual void exitMachine(MachineParser::MachineContext *ctx) = 0;

  virtual void enterImportStatement(MachineParser::ImportStatementContext *ctx) = 0;
  virtual void exitImportStatement(MachineParser::ImportStatementContext *ctx) = 0;

  virtual void enterPathAnnotation(MachineParser::PathAnnotationContext *ctx) = 0;
  virtual void exitPathAnnotation(MachineParser::PathAnnotationContext *ctx) = 0;

  virtual void enterPeripheralType(MachineParser::PeripheralTypeContext *ctx) = 0;
  virtual void exitPeripheralType(MachineParser::PeripheralTypeContext *ctx) = 0;

  virtual void enterActionType(MachineParser::ActionTypeContext *ctx) = 0;
  virtual void exitActionType(MachineParser::ActionTypeContext *ctx) = 0;

  virtual void enterSetPoint(MachineParser::SetPointContext *ctx) = 0;
  virtual void exitSetPoint(MachineParser::SetPointContext *ctx) = 0;

  virtual void enterAxis(MachineParser::AxisContext *ctx) = 0;
  virtual void exitAxis(MachineParser::AxisContext *ctx) = 0;

  virtual void enterResourceItem(MachineParser::ResourceItemContext *ctx) = 0;
  virtual void exitResourceItem(MachineParser::ResourceItemContext *ctx) = 0;

  virtual void enterResource(MachineParser::ResourceContext *ctx) = 0;
  virtual void exitResource(MachineParser::ResourceContext *ctx) = 0;

  virtual void enterFeedbackR(MachineParser::FeedbackRContext *ctx) = 0;
  virtual void exitFeedbackR(MachineParser::FeedbackRContext *ctx) = 0;

  virtual void enterResourceTypeR(MachineParser::ResourceTypeRContext *ctx) = 0;
  virtual void exitResourceTypeR(MachineParser::ResourceTypeRContext *ctx) = 0;

  virtual void enterPeripheral(MachineParser::PeripheralContext *ctx) = 0;
  virtual void exitPeripheral(MachineParser::PeripheralContext *ctx) = 0;

  virtual void enterDistance(MachineParser::DistanceContext *ctx) = 0;
  virtual void exitDistance(MachineParser::DistanceContext *ctx) = 0;

  virtual void enterAxispositionsMapEntry(MachineParser::AxispositionsMapEntryContext *ctx) = 0;
  virtual void exitAxispositionsMapEntry(MachineParser::AxispositionsMapEntryContext *ctx) = 0;

  virtual void enterPositionR(MachineParser::PositionRContext *ctx) = 0;
  virtual void exitPositionR(MachineParser::PositionRContext *ctx) = 0;

  virtual void enterSymbolicposition(MachineParser::SymbolicpositionContext *ctx) = 0;
  virtual void exitSymbolicposition(MachineParser::SymbolicpositionContext *ctx) = 0;

  virtual void enterAxispositionMapEntry(MachineParser::AxispositionMapEntryContext *ctx) = 0;
  virtual void exitAxispositionMapEntry(MachineParser::AxispositionMapEntryContext *ctx) = 0;

  virtual void enterProfile(MachineParser::ProfileContext *ctx) = 0;
  virtual void exitProfile(MachineParser::ProfileContext *ctx) = 0;

  virtual void enterPath(MachineParser::PathContext *ctx) = 0;
  virtual void exitPath(MachineParser::PathContext *ctx) = 0;

  virtual void enterUnidirectionalpath(MachineParser::UnidirectionalpathContext *ctx) = 0;
  virtual void exitUnidirectionalpath(MachineParser::UnidirectionalpathContext *ctx) = 0;

  virtual void enterBidirectionalpath(MachineParser::BidirectionalpathContext *ctx) = 0;
  virtual void exitBidirectionalpath(MachineParser::BidirectionalpathContext *ctx) = 0;

  virtual void enterFullMeshpath(MachineParser::FullMeshpathContext *ctx) = 0;
  virtual void exitFullMeshpath(MachineParser::FullMeshpathContext *ctx) = 0;

  virtual void enterPathTargetReference(MachineParser::PathTargetReferenceContext *ctx) = 0;
  virtual void exitPathTargetReference(MachineParser::PathTargetReferenceContext *ctx) = 0;


};

