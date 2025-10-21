
// Generated from ./Setting.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "SettingParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by SettingParser.
 */
class  SettingListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterIid(SettingParser::IidContext *ctx) = 0;
  virtual void exitIid(SettingParser::IidContext *ctx) = 0;

  virtual void enterSettings(SettingParser::SettingsContext *ctx) = 0;
  virtual void exitSettings(SettingParser::SettingsContext *ctx) = 0;

  virtual void enterImportR(SettingParser::ImportRContext *ctx) = 0;
  virtual void exitImportR(SettingParser::ImportRContext *ctx) = 0;

  virtual void enterPhysicalsettingsR(SettingParser::PhysicalsettingsRContext *ctx) = 0;
  virtual void exitPhysicalsettingsR(SettingParser::PhysicalsettingsRContext *ctx) = 0;

  virtual void enterMotionsettingsMapEntry(SettingParser::MotionsettingsMapEntryContext *ctx) = 0;
  virtual void exitMotionsettingsMapEntry(SettingParser::MotionsettingsMapEntryContext *ctx) = 0;

  virtual void enterMotionsettingsR(SettingParser::MotionsettingsRContext *ctx) = 0;
  virtual void exitMotionsettingsR(SettingParser::MotionsettingsRContext *ctx) = 0;

  virtual void enterProfilesettingsMapEntry(SettingParser::ProfilesettingsMapEntryContext *ctx) = 0;
  virtual void exitProfilesettingsMapEntry(SettingParser::ProfilesettingsMapEntryContext *ctx) = 0;

  virtual void enterLocationsettingsMapEntry(SettingParser::LocationsettingsMapEntryContext *ctx) = 0;
  virtual void exitLocationsettingsMapEntry(SettingParser::LocationsettingsMapEntryContext *ctx) = 0;

  virtual void enterDistancesettingsMapEntry(SettingParser::DistancesettingsMapEntryContext *ctx) = 0;
  virtual void exitDistancesettingsMapEntry(SettingParser::DistancesettingsMapEntryContext *ctx) = 0;

  virtual void enterTimingsettingsMapEntry(SettingParser::TimingsettingsMapEntryContext *ctx) = 0;
  virtual void exitTimingsettingsMapEntry(SettingParser::TimingsettingsMapEntryContext *ctx) = 0;

  virtual void enterMotionProfilesettings(SettingParser::MotionProfilesettingsContext *ctx) = 0;
  virtual void exitMotionProfilesettings(SettingParser::MotionProfilesettingsContext *ctx) = 0;

  virtual void enterMotionArgumentsMapEntry(SettingParser::MotionArgumentsMapEntryContext *ctx) = 0;
  virtual void exitMotionArgumentsMapEntry(SettingParser::MotionArgumentsMapEntryContext *ctx) = 0;

  virtual void enterPhysicalLocation(SettingParser::PhysicalLocationContext *ctx) = 0;
  virtual void exitPhysicalLocation(SettingParser::PhysicalLocationContext *ctx) = 0;

  virtual void enterTiming(SettingParser::TimingContext *ctx) = 0;
  virtual void exitTiming(SettingParser::TimingContext *ctx) = 0;

  virtual void enterFixedValueR(SettingParser::FixedValueRContext *ctx) = 0;
  virtual void exitFixedValueR(SettingParser::FixedValueRContext *ctx) = 0;

  virtual void enterArray(SettingParser::ArrayContext *ctx) = 0;
  virtual void exitArray(SettingParser::ArrayContext *ctx) = 0;

  virtual void enterTriangularDistribution(SettingParser::TriangularDistributionContext *ctx) = 0;
  virtual void exitTriangularDistribution(SettingParser::TriangularDistributionContext *ctx) = 0;

  virtual void enterPertDistribution(SettingParser::PertDistributionContext *ctx) = 0;
  virtual void exitPertDistribution(SettingParser::PertDistributionContext *ctx) = 0;

  virtual void enterNormalDistribution(SettingParser::NormalDistributionContext *ctx) = 0;
  virtual void exitNormalDistribution(SettingParser::NormalDistributionContext *ctx) = 0;

  virtual void enterEnumeratedDistribution(SettingParser::EnumeratedDistributionContext *ctx) = 0;
  virtual void exitEnumeratedDistribution(SettingParser::EnumeratedDistributionContext *ctx) = 0;

  virtual void enterDeclaration(SettingParser::DeclarationContext *ctx) = 0;
  virtual void exitDeclaration(SettingParser::DeclarationContext *ctx) = 0;

  virtual void enterExpressionR(SettingParser::ExpressionRContext *ctx) = 0;
  virtual void exitExpressionR(SettingParser::ExpressionRContext *ctx) = 0;

  virtual void enterPlusOrMinus(SettingParser::PlusOrMinusContext *ctx) = 0;
  virtual void exitPlusOrMinus(SettingParser::PlusOrMinusContext *ctx) = 0;

  virtual void enterMulOrDiv(SettingParser::MulOrDivContext *ctx) = 0;
  virtual void exitMulOrDiv(SettingParser::MulOrDivContext *ctx) = 0;

  virtual void enterPrimary(SettingParser::PrimaryContext *ctx) = 0;
  virtual void exitPrimary(SettingParser::PrimaryContext *ctx) = 0;

  virtual void enterAtomic(SettingParser::AtomicContext *ctx) = 0;
  virtual void exitAtomic(SettingParser::AtomicContext *ctx) = 0;

  virtual void enterResourceQualifiedName(SettingParser::ResourceQualifiedNameContext *ctx) = 0;
  virtual void exitResourceQualifiedName(SettingParser::ResourceQualifiedNameContext *ctx) = 0;


};

