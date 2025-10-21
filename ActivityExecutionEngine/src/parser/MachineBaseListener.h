
// Generated from ./Machine.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "MachineListener.h"


/**
 * This class provides an empty implementation of MachineListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  MachineBaseListener : public MachineListener {
public:

  virtual void enterIid(MachineParser::IidContext * /*ctx*/) override { }
  virtual void exitIid(MachineParser::IidContext * /*ctx*/) override { }

  virtual void enterMachine(MachineParser::MachineContext * /*ctx*/) override { }
  virtual void exitMachine(MachineParser::MachineContext * /*ctx*/) override { }

  virtual void enterImportStatement(MachineParser::ImportStatementContext * /*ctx*/) override { }
  virtual void exitImportStatement(MachineParser::ImportStatementContext * /*ctx*/) override { }

  virtual void enterPathAnnotation(MachineParser::PathAnnotationContext * /*ctx*/) override { }
  virtual void exitPathAnnotation(MachineParser::PathAnnotationContext * /*ctx*/) override { }

  virtual void enterPeripheralType(MachineParser::PeripheralTypeContext * /*ctx*/) override { }
  virtual void exitPeripheralType(MachineParser::PeripheralTypeContext * /*ctx*/) override { }

  virtual void enterActionType(MachineParser::ActionTypeContext * /*ctx*/) override { }
  virtual void exitActionType(MachineParser::ActionTypeContext * /*ctx*/) override { }

  virtual void enterSetPoint(MachineParser::SetPointContext * /*ctx*/) override { }
  virtual void exitSetPoint(MachineParser::SetPointContext * /*ctx*/) override { }

  virtual void enterAxis(MachineParser::AxisContext * /*ctx*/) override { }
  virtual void exitAxis(MachineParser::AxisContext * /*ctx*/) override { }

  virtual void enterResourceItem(MachineParser::ResourceItemContext * /*ctx*/) override { }
  virtual void exitResourceItem(MachineParser::ResourceItemContext * /*ctx*/) override { }

  virtual void enterResource(MachineParser::ResourceContext * /*ctx*/) override { }
  virtual void exitResource(MachineParser::ResourceContext * /*ctx*/) override { }

  virtual void enterFeedbackR(MachineParser::FeedbackRContext * /*ctx*/) override { }
  virtual void exitFeedbackR(MachineParser::FeedbackRContext * /*ctx*/) override { }

  virtual void enterResourceTypeR(MachineParser::ResourceTypeRContext * /*ctx*/) override { }
  virtual void exitResourceTypeR(MachineParser::ResourceTypeRContext * /*ctx*/) override { }

  virtual void enterPeripheral(MachineParser::PeripheralContext * /*ctx*/) override { }
  virtual void exitPeripheral(MachineParser::PeripheralContext * /*ctx*/) override { }

  virtual void enterDistance(MachineParser::DistanceContext * /*ctx*/) override { }
  virtual void exitDistance(MachineParser::DistanceContext * /*ctx*/) override { }

  virtual void enterAxispositionsMapEntry(MachineParser::AxispositionsMapEntryContext * /*ctx*/) override { }
  virtual void exitAxispositionsMapEntry(MachineParser::AxispositionsMapEntryContext * /*ctx*/) override { }

  virtual void enterPositionR(MachineParser::PositionRContext * /*ctx*/) override { }
  virtual void exitPositionR(MachineParser::PositionRContext * /*ctx*/) override { }

  virtual void enterSymbolicposition(MachineParser::SymbolicpositionContext * /*ctx*/) override { }
  virtual void exitSymbolicposition(MachineParser::SymbolicpositionContext * /*ctx*/) override { }

  virtual void enterAxispositionMapEntry(MachineParser::AxispositionMapEntryContext * /*ctx*/) override { }
  virtual void exitAxispositionMapEntry(MachineParser::AxispositionMapEntryContext * /*ctx*/) override { }

  virtual void enterProfile(MachineParser::ProfileContext * /*ctx*/) override { }
  virtual void exitProfile(MachineParser::ProfileContext * /*ctx*/) override { }

  virtual void enterPath(MachineParser::PathContext * /*ctx*/) override { }
  virtual void exitPath(MachineParser::PathContext * /*ctx*/) override { }

  virtual void enterUnidirectionalpath(MachineParser::UnidirectionalpathContext * /*ctx*/) override { }
  virtual void exitUnidirectionalpath(MachineParser::UnidirectionalpathContext * /*ctx*/) override { }

  virtual void enterBidirectionalpath(MachineParser::BidirectionalpathContext * /*ctx*/) override { }
  virtual void exitBidirectionalpath(MachineParser::BidirectionalpathContext * /*ctx*/) override { }

  virtual void enterFullMeshpath(MachineParser::FullMeshpathContext * /*ctx*/) override { }
  virtual void exitFullMeshpath(MachineParser::FullMeshpathContext * /*ctx*/) override { }

  virtual void enterPathTargetReference(MachineParser::PathTargetReferenceContext * /*ctx*/) override { }
  virtual void exitPathTargetReference(MachineParser::PathTargetReferenceContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

