
// Generated from ./Setting.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "SettingListener.h"


/**
 * This class provides an empty implementation of SettingListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  SettingBaseListener : public SettingListener {
public:

  virtual void enterIid(SettingParser::IidContext * /*ctx*/) override { }
  virtual void exitIid(SettingParser::IidContext * /*ctx*/) override { }

  virtual void enterSettings(SettingParser::SettingsContext * /*ctx*/) override { }
  virtual void exitSettings(SettingParser::SettingsContext * /*ctx*/) override { }

  virtual void enterImportR(SettingParser::ImportRContext * /*ctx*/) override { }
  virtual void exitImportR(SettingParser::ImportRContext * /*ctx*/) override { }

  virtual void enterPhysicalsettingsR(SettingParser::PhysicalsettingsRContext * /*ctx*/) override { }
  virtual void exitPhysicalsettingsR(SettingParser::PhysicalsettingsRContext * /*ctx*/) override { }

  virtual void enterMotionsettingsMapEntry(SettingParser::MotionsettingsMapEntryContext * /*ctx*/) override { }
  virtual void exitMotionsettingsMapEntry(SettingParser::MotionsettingsMapEntryContext * /*ctx*/) override { }

  virtual void enterMotionsettingsR(SettingParser::MotionsettingsRContext * /*ctx*/) override { }
  virtual void exitMotionsettingsR(SettingParser::MotionsettingsRContext * /*ctx*/) override { }

  virtual void enterProfilesettingsMapEntry(SettingParser::ProfilesettingsMapEntryContext * /*ctx*/) override { }
  virtual void exitProfilesettingsMapEntry(SettingParser::ProfilesettingsMapEntryContext * /*ctx*/) override { }

  virtual void enterLocationsettingsMapEntry(SettingParser::LocationsettingsMapEntryContext * /*ctx*/) override { }
  virtual void exitLocationsettingsMapEntry(SettingParser::LocationsettingsMapEntryContext * /*ctx*/) override { }

  virtual void enterDistancesettingsMapEntry(SettingParser::DistancesettingsMapEntryContext * /*ctx*/) override { }
  virtual void exitDistancesettingsMapEntry(SettingParser::DistancesettingsMapEntryContext * /*ctx*/) override { }

  virtual void enterTimingsettingsMapEntry(SettingParser::TimingsettingsMapEntryContext * /*ctx*/) override { }
  virtual void exitTimingsettingsMapEntry(SettingParser::TimingsettingsMapEntryContext * /*ctx*/) override { }

  virtual void enterMotionProfilesettings(SettingParser::MotionProfilesettingsContext * /*ctx*/) override { }
  virtual void exitMotionProfilesettings(SettingParser::MotionProfilesettingsContext * /*ctx*/) override { }

  virtual void enterMotionArgumentsMapEntry(SettingParser::MotionArgumentsMapEntryContext * /*ctx*/) override { }
  virtual void exitMotionArgumentsMapEntry(SettingParser::MotionArgumentsMapEntryContext * /*ctx*/) override { }

  virtual void enterPhysicalLocation(SettingParser::PhysicalLocationContext * /*ctx*/) override { }
  virtual void exitPhysicalLocation(SettingParser::PhysicalLocationContext * /*ctx*/) override { }

  virtual void enterTiming(SettingParser::TimingContext * /*ctx*/) override { }
  virtual void exitTiming(SettingParser::TimingContext * /*ctx*/) override { }

  virtual void enterFixedValueR(SettingParser::FixedValueRContext * /*ctx*/) override { }
  virtual void exitFixedValueR(SettingParser::FixedValueRContext * /*ctx*/) override { }

  virtual void enterArray(SettingParser::ArrayContext * /*ctx*/) override { }
  virtual void exitArray(SettingParser::ArrayContext * /*ctx*/) override { }

  virtual void enterTriangularDistribution(SettingParser::TriangularDistributionContext * /*ctx*/) override { }
  virtual void exitTriangularDistribution(SettingParser::TriangularDistributionContext * /*ctx*/) override { }

  virtual void enterPertDistribution(SettingParser::PertDistributionContext * /*ctx*/) override { }
  virtual void exitPertDistribution(SettingParser::PertDistributionContext * /*ctx*/) override { }

  virtual void enterNormalDistribution(SettingParser::NormalDistributionContext * /*ctx*/) override { }
  virtual void exitNormalDistribution(SettingParser::NormalDistributionContext * /*ctx*/) override { }

  virtual void enterEnumeratedDistribution(SettingParser::EnumeratedDistributionContext * /*ctx*/) override { }
  virtual void exitEnumeratedDistribution(SettingParser::EnumeratedDistributionContext * /*ctx*/) override { }

  virtual void enterDeclaration(SettingParser::DeclarationContext * /*ctx*/) override { }
  virtual void exitDeclaration(SettingParser::DeclarationContext * /*ctx*/) override { }

  virtual void enterExpressionR(SettingParser::ExpressionRContext * /*ctx*/) override { }
  virtual void exitExpressionR(SettingParser::ExpressionRContext * /*ctx*/) override { }

  virtual void enterPlusOrMinus(SettingParser::PlusOrMinusContext * /*ctx*/) override { }
  virtual void exitPlusOrMinus(SettingParser::PlusOrMinusContext * /*ctx*/) override { }

  virtual void enterMulOrDiv(SettingParser::MulOrDivContext * /*ctx*/) override { }
  virtual void exitMulOrDiv(SettingParser::MulOrDivContext * /*ctx*/) override { }

  virtual void enterPrimary(SettingParser::PrimaryContext * /*ctx*/) override { }
  virtual void exitPrimary(SettingParser::PrimaryContext * /*ctx*/) override { }

  virtual void enterAtomic(SettingParser::AtomicContext * /*ctx*/) override { }
  virtual void exitAtomic(SettingParser::AtomicContext * /*ctx*/) override { }

  virtual void enterResourceQualifiedName(SettingParser::ResourceQualifiedNameContext * /*ctx*/) override { }
  virtual void exitResourceQualifiedName(SettingParser::ResourceQualifiedNameContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

