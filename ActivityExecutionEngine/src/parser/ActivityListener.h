
// Generated from ./Activity.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "ActivityParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by ActivityParser.
 */
class  ActivityListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterIid(ActivityParser::IidContext *ctx) = 0;
  virtual void exitIid(ActivityParser::IidContext *ctx) = 0;

  virtual void enterActivitySet(ActivityParser::ActivitySetContext *ctx) = 0;
  virtual void exitActivitySet(ActivityParser::ActivitySetContext *ctx) = 0;

  virtual void enterImportstatement(ActivityParser::ImportstatementContext *ctx) = 0;
  virtual void exitImportstatement(ActivityParser::ImportstatementContext *ctx) = 0;

  virtual void enterActivity(ActivityParser::ActivityContext *ctx) = 0;
  virtual void exitActivity(ActivityParser::ActivityContext *ctx) = 0;

  virtual void enterActivityDef(ActivityParser::ActivityDefContext *ctx) = 0;
  virtual void exitActivityDef(ActivityParser::ActivityDefContext *ctx) = 0;

  virtual void enterActivitySequence(ActivityParser::ActivitySequenceContext *ctx) = 0;
  virtual void exitActivitySequence(ActivityParser::ActivitySequenceContext *ctx) = 0;

  virtual void enterResourceQualifiedName(ActivityParser::ResourceQualifiedNameContext *ctx) = 0;
  virtual void exitResourceQualifiedName(ActivityParser::ResourceQualifiedNameContext *ctx) = 0;

  virtual void enterLocationPrerequisite(ActivityParser::LocationPrerequisiteContext *ctx) = 0;
  virtual void exitLocationPrerequisite(ActivityParser::LocationPrerequisiteContext *ctx) = 0;

  virtual void enterNodeR(ActivityParser::NodeRContext *ctx) = 0;
  virtual void exitNodeR(ActivityParser::NodeRContext *ctx) = 0;

  virtual void enterAwait(ActivityParser::AwaitContext *ctx) = 0;
  virtual void exitAwait(ActivityParser::AwaitContext *ctx) = 0;

  virtual void enterClaim(ActivityParser::ClaimContext *ctx) = 0;
  virtual void exitClaim(ActivityParser::ClaimContext *ctx) = 0;

  virtual void enterRelease(ActivityParser::ReleaseContext *ctx) = 0;
  virtual void exitRelease(ActivityParser::ReleaseContext *ctx) = 0;

  virtual void enterMove(ActivityParser::MoveContext *ctx) = 0;
  virtual void exitMove(ActivityParser::MoveContext *ctx) = 0;

  virtual void enterRequireEvent(ActivityParser::RequireEventContext *ctx) = 0;
  virtual void exitRequireEvent(ActivityParser::RequireEventContext *ctx) = 0;

  virtual void enterRaiseEvent(ActivityParser::RaiseEventContext *ctx) = 0;
  virtual void exitRaiseEvent(ActivityParser::RaiseEventContext *ctx) = 0;

  virtual void enterScheduling(ActivityParser::SchedulingContext *ctx) = 0;
  virtual void exitScheduling(ActivityParser::SchedulingContext *ctx) = 0;

  virtual void enterSimpleAction(ActivityParser::SimpleActionContext *ctx) = 0;
  virtual void exitSimpleAction(ActivityParser::SimpleActionContext *ctx) = 0;

  virtual void enterTracePoint(ActivityParser::TracePointContext *ctx) = 0;
  virtual void exitTracePoint(ActivityParser::TracePointContext *ctx) = 0;

  virtual void enterEdgesR(ActivityParser::EdgesRContext *ctx) = 0;
  virtual void exitEdgesR(ActivityParser::EdgesRContext *ctx) = 0;

  virtual void enterEdge(ActivityParser::EdgeContext *ctx) = 0;
  virtual void exitEdge(ActivityParser::EdgeContext *ctx) = 0;

  virtual void enterSourceReference(ActivityParser::SourceReferenceContext *ctx) = 0;
  virtual void exitSourceReference(ActivityParser::SourceReferenceContext *ctx) = 0;

  virtual void enterDependencyTarget(ActivityParser::DependencyTargetContext *ctx) = 0;
  virtual void exitDependencyTarget(ActivityParser::DependencyTargetContext *ctx) = 0;

  virtual void enterTargetReference(ActivityParser::TargetReferenceContext *ctx) = 0;
  virtual void exitTargetReference(ActivityParser::TargetReferenceContext *ctx) = 0;

  virtual void enterNodeQualifiedName(ActivityParser::NodeQualifiedNameContext *ctx) = 0;
  virtual void exitNodeQualifiedName(ActivityParser::NodeQualifiedNameContext *ctx) = 0;


};

