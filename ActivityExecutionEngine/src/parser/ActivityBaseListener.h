
// Generated from ./Activity.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "ActivityListener.h"


/**
 * This class provides an empty implementation of ActivityListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  ActivityBaseListener : public ActivityListener {
public:

  virtual void enterIid(ActivityParser::IidContext * /*ctx*/) override { }
  virtual void exitIid(ActivityParser::IidContext * /*ctx*/) override { }

  virtual void enterActivitySet(ActivityParser::ActivitySetContext * /*ctx*/) override { }
  virtual void exitActivitySet(ActivityParser::ActivitySetContext * /*ctx*/) override { }

  virtual void enterImportstatement(ActivityParser::ImportstatementContext * /*ctx*/) override { }
  virtual void exitImportstatement(ActivityParser::ImportstatementContext * /*ctx*/) override { }

  virtual void enterActivity(ActivityParser::ActivityContext * /*ctx*/) override { }
  virtual void exitActivity(ActivityParser::ActivityContext * /*ctx*/) override { }

  virtual void enterActivityDef(ActivityParser::ActivityDefContext * /*ctx*/) override { }
  virtual void exitActivityDef(ActivityParser::ActivityDefContext * /*ctx*/) override { }

  virtual void enterActivitySequence(ActivityParser::ActivitySequenceContext * /*ctx*/) override { }
  virtual void exitActivitySequence(ActivityParser::ActivitySequenceContext * /*ctx*/) override { }

  virtual void enterResourceQualifiedName(ActivityParser::ResourceQualifiedNameContext * /*ctx*/) override { }
  virtual void exitResourceQualifiedName(ActivityParser::ResourceQualifiedNameContext * /*ctx*/) override { }

  virtual void enterLocationPrerequisite(ActivityParser::LocationPrerequisiteContext * /*ctx*/) override { }
  virtual void exitLocationPrerequisite(ActivityParser::LocationPrerequisiteContext * /*ctx*/) override { }

  virtual void enterNodeR(ActivityParser::NodeRContext * /*ctx*/) override { }
  virtual void exitNodeR(ActivityParser::NodeRContext * /*ctx*/) override { }

  virtual void enterAwait(ActivityParser::AwaitContext * /*ctx*/) override { }
  virtual void exitAwait(ActivityParser::AwaitContext * /*ctx*/) override { }

  virtual void enterClaim(ActivityParser::ClaimContext * /*ctx*/) override { }
  virtual void exitClaim(ActivityParser::ClaimContext * /*ctx*/) override { }

  virtual void enterRelease(ActivityParser::ReleaseContext * /*ctx*/) override { }
  virtual void exitRelease(ActivityParser::ReleaseContext * /*ctx*/) override { }

  virtual void enterMove(ActivityParser::MoveContext * /*ctx*/) override { }
  virtual void exitMove(ActivityParser::MoveContext * /*ctx*/) override { }

  virtual void enterRequireEvent(ActivityParser::RequireEventContext * /*ctx*/) override { }
  virtual void exitRequireEvent(ActivityParser::RequireEventContext * /*ctx*/) override { }

  virtual void enterRaiseEvent(ActivityParser::RaiseEventContext * /*ctx*/) override { }
  virtual void exitRaiseEvent(ActivityParser::RaiseEventContext * /*ctx*/) override { }

  virtual void enterScheduling(ActivityParser::SchedulingContext * /*ctx*/) override { }
  virtual void exitScheduling(ActivityParser::SchedulingContext * /*ctx*/) override { }

  virtual void enterSimpleAction(ActivityParser::SimpleActionContext * /*ctx*/) override { }
  virtual void exitSimpleAction(ActivityParser::SimpleActionContext * /*ctx*/) override { }

  virtual void enterTracePoint(ActivityParser::TracePointContext * /*ctx*/) override { }
  virtual void exitTracePoint(ActivityParser::TracePointContext * /*ctx*/) override { }

  virtual void enterEdgesR(ActivityParser::EdgesRContext * /*ctx*/) override { }
  virtual void exitEdgesR(ActivityParser::EdgesRContext * /*ctx*/) override { }

  virtual void enterEdge(ActivityParser::EdgeContext * /*ctx*/) override { }
  virtual void exitEdge(ActivityParser::EdgeContext * /*ctx*/) override { }

  virtual void enterSourceReference(ActivityParser::SourceReferenceContext * /*ctx*/) override { }
  virtual void exitSourceReference(ActivityParser::SourceReferenceContext * /*ctx*/) override { }

  virtual void enterDependencyTarget(ActivityParser::DependencyTargetContext * /*ctx*/) override { }
  virtual void exitDependencyTarget(ActivityParser::DependencyTargetContext * /*ctx*/) override { }

  virtual void enterTargetReference(ActivityParser::TargetReferenceContext * /*ctx*/) override { }
  virtual void exitTargetReference(ActivityParser::TargetReferenceContext * /*ctx*/) override { }

  virtual void enterNodeQualifiedName(ActivityParser::NodeQualifiedNameContext * /*ctx*/) override { }
  virtual void exitNodeQualifiedName(ActivityParser::NodeQualifiedNameContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

