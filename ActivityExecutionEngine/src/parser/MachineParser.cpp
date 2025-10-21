
// Generated from ./Machine.g4 by ANTLR 4.13.1


#include "MachineListener.h"

#include "MachineParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct MachineParserStaticData final {
  MachineParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  MachineParserStaticData(const MachineParserStaticData&) = delete;
  MachineParserStaticData(MachineParserStaticData&&) = delete;
  MachineParserStaticData& operator=(const MachineParserStaticData&) = delete;
  MachineParserStaticData& operator=(MachineParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag machineParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
MachineParserStaticData *machineParserStaticData = nullptr;

void machineParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (machineParserStaticData != nullptr) {
    return;
  }
#else
  assert(machineParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<MachineParserStaticData>(
    std::vector<std::string>{
      "iid", "machine", "importStatement", "pathAnnotation", "peripheralType", 
      "actionType", "setPoint", "axis", "resourceItem", "resource", "feedbackR", 
      "resourceTypeR", "peripheral", "distance", "axispositionsMapEntry", 
      "positionR", "symbolicposition", "axispositionMapEntry", "profile", 
      "path", "unidirectionalpath", "bidirectionalpath", "fullMeshpath", 
      "pathTargetReference"
    },
    std::vector<std::string>{
      "", "'Machine'", "'PathAnnotations'", "'{'", "'}'", "'import'", "'PeripheralType'", 
      "'Actions'", "'SetPoints'", "'Axes'", "'Conversion'", "'['", "']'", 
      "'moves'", "','", "'('", "')'", "'Feedback'", "'Outcomes'", "'Passiveresource'", 
      "'Eventresource'", "'Resource'", "':'", "'AxisPositions'", "'SymbolicPositions'", 
      "'Profiles'", "'Distances'", "'Paths'", "'.'", "'-->'", "'profiles'", 
      "'profile'", "'@'", "'<->'", "'FullMesh'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "WS", "COMMENT", "LINE_COMMENT", "ID", "STRING", "INT", "EString"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,41,402,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,1,0,1,0,1,1,5,1,52,8,1,10,1,12,1,55,9,1,1,1,1,
  	1,3,1,59,8,1,1,1,1,1,1,1,5,1,64,8,1,10,1,12,1,67,9,1,1,1,3,1,70,8,1,1,
  	1,1,1,5,1,74,8,1,10,1,12,1,77,9,1,1,2,1,2,1,2,1,3,1,3,1,4,1,4,1,4,1,4,
  	1,4,1,4,5,4,90,8,4,10,4,12,4,93,9,4,1,4,3,4,96,8,4,1,4,1,4,1,4,5,4,101,
  	8,4,10,4,12,4,104,9,4,1,4,1,4,1,4,1,4,5,4,110,8,4,10,4,12,4,113,9,4,1,
  	4,1,4,1,4,3,4,118,8,4,3,4,120,8,4,1,4,1,4,1,5,1,5,3,5,126,8,5,1,6,1,6,
  	1,6,1,6,3,6,132,8,6,1,7,1,7,1,7,1,7,3,7,138,8,7,1,7,1,7,1,7,1,7,5,7,144,
  	8,7,10,7,12,7,147,9,7,3,7,149,8,7,1,8,1,8,1,9,1,9,1,9,1,9,1,9,1,9,5,9,
  	159,8,9,10,9,12,9,162,9,9,1,9,1,9,3,9,166,8,9,1,9,1,9,5,9,170,8,9,10,
  	9,12,9,173,9,9,1,9,1,9,1,10,1,10,1,10,1,10,1,10,5,10,182,8,10,10,10,12,
  	10,185,9,10,1,10,1,10,1,10,1,11,1,11,1,11,3,11,193,8,11,1,12,1,12,1,12,
  	1,12,1,12,1,12,1,12,5,12,202,8,12,10,12,12,12,205,9,12,1,12,3,12,208,
  	8,12,1,12,1,12,1,12,5,12,213,8,12,10,12,12,12,216,9,12,1,12,3,12,219,
  	8,12,1,12,1,12,1,12,1,12,1,12,5,12,226,8,12,10,12,12,12,229,9,12,1,12,
  	1,12,1,12,1,12,5,12,235,8,12,10,12,12,12,238,9,12,1,12,3,12,241,8,12,
  	1,12,1,12,1,12,5,12,246,8,12,10,12,12,12,249,9,12,1,12,3,12,252,8,12,
  	3,12,254,8,12,1,12,3,12,257,8,12,1,13,1,13,1,13,1,13,1,13,5,13,264,8,
  	13,10,13,12,13,267,9,13,1,13,3,13,270,8,13,1,14,1,14,1,14,1,14,1,14,5,
  	14,277,8,14,10,14,12,14,280,9,14,1,14,1,14,3,14,284,8,14,1,15,1,15,1,
  	16,1,16,1,16,1,16,1,16,5,16,293,8,16,10,16,12,16,296,9,16,1,16,1,16,3,
  	16,300,8,16,1,17,1,17,1,17,1,17,1,18,1,18,1,19,1,19,1,19,3,19,311,8,19,
  	1,20,1,20,1,20,1,20,1,20,1,20,1,20,5,20,320,8,20,10,20,12,20,323,9,20,
  	1,20,1,20,3,20,327,8,20,1,20,1,20,5,20,331,8,20,10,20,12,20,334,9,20,
  	1,21,1,21,1,21,1,21,1,21,1,21,1,21,5,21,343,8,21,10,21,12,21,346,9,21,
  	1,21,1,21,3,21,350,8,21,1,21,1,21,5,21,354,8,21,10,21,12,21,357,9,21,
  	1,22,1,22,1,22,1,22,1,22,1,22,5,22,365,8,22,10,22,12,22,368,9,22,1,22,
  	1,22,3,22,372,8,22,1,22,1,22,5,22,376,8,22,10,22,12,22,379,9,22,1,22,
  	5,22,382,8,22,10,22,12,22,385,9,22,1,22,1,22,1,23,1,23,1,23,1,23,1,23,
  	5,23,394,8,23,10,23,12,23,397,9,23,1,23,3,23,400,8,23,1,23,0,0,24,0,2,
  	4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,0,1,2,
  	0,38,38,40,40,431,0,48,1,0,0,0,2,53,1,0,0,0,4,78,1,0,0,0,6,81,1,0,0,0,
  	8,83,1,0,0,0,10,123,1,0,0,0,12,127,1,0,0,0,14,133,1,0,0,0,16,150,1,0,
  	0,0,18,152,1,0,0,0,20,176,1,0,0,0,22,192,1,0,0,0,24,194,1,0,0,0,26,258,
  	1,0,0,0,28,271,1,0,0,0,30,285,1,0,0,0,32,287,1,0,0,0,34,301,1,0,0,0,36,
  	305,1,0,0,0,38,310,1,0,0,0,40,312,1,0,0,0,42,335,1,0,0,0,44,358,1,0,0,
  	0,46,388,1,0,0,0,48,49,7,0,0,0,49,1,1,0,0,0,50,52,3,4,2,0,51,50,1,0,0,
  	0,52,55,1,0,0,0,53,51,1,0,0,0,53,54,1,0,0,0,54,58,1,0,0,0,55,53,1,0,0,
  	0,56,57,5,1,0,0,57,59,5,38,0,0,58,56,1,0,0,0,58,59,1,0,0,0,59,69,1,0,
  	0,0,60,61,5,2,0,0,61,65,5,3,0,0,62,64,3,6,3,0,63,62,1,0,0,0,64,67,1,0,
  	0,0,65,63,1,0,0,0,65,66,1,0,0,0,66,68,1,0,0,0,67,65,1,0,0,0,68,70,5,4,
  	0,0,69,60,1,0,0,0,69,70,1,0,0,0,70,75,1,0,0,0,71,74,3,8,4,0,72,74,3,18,
  	9,0,73,71,1,0,0,0,73,72,1,0,0,0,74,77,1,0,0,0,75,73,1,0,0,0,75,76,1,0,
  	0,0,76,3,1,0,0,0,77,75,1,0,0,0,78,79,5,5,0,0,79,80,5,39,0,0,80,5,1,0,
  	0,0,81,82,5,38,0,0,82,7,1,0,0,0,83,84,5,6,0,0,84,85,5,38,0,0,85,95,5,
  	3,0,0,86,87,5,7,0,0,87,91,5,3,0,0,88,90,3,10,5,0,89,88,1,0,0,0,90,93,
  	1,0,0,0,91,89,1,0,0,0,91,92,1,0,0,0,92,94,1,0,0,0,93,91,1,0,0,0,94,96,
  	5,4,0,0,95,86,1,0,0,0,95,96,1,0,0,0,96,119,1,0,0,0,97,98,5,8,0,0,98,102,
  	5,3,0,0,99,101,3,12,6,0,100,99,1,0,0,0,101,104,1,0,0,0,102,100,1,0,0,
  	0,102,103,1,0,0,0,103,105,1,0,0,0,104,102,1,0,0,0,105,106,5,4,0,0,106,
  	107,5,9,0,0,107,111,5,3,0,0,108,110,3,14,7,0,109,108,1,0,0,0,110,113,
  	1,0,0,0,111,109,1,0,0,0,111,112,1,0,0,0,112,114,1,0,0,0,113,111,1,0,0,
  	0,114,117,5,4,0,0,115,116,5,10,0,0,116,118,5,39,0,0,117,115,1,0,0,0,117,
  	118,1,0,0,0,118,120,1,0,0,0,119,97,1,0,0,0,119,120,1,0,0,0,120,121,1,
  	0,0,0,121,122,5,4,0,0,122,9,1,0,0,0,123,125,5,38,0,0,124,126,3,20,10,
  	0,125,124,1,0,0,0,125,126,1,0,0,0,126,11,1,0,0,0,127,131,5,38,0,0,128,
  	129,5,11,0,0,129,130,5,38,0,0,130,132,5,12,0,0,131,128,1,0,0,0,131,132,
  	1,0,0,0,132,13,1,0,0,0,133,137,5,38,0,0,134,135,5,11,0,0,135,136,5,38,
  	0,0,136,138,5,12,0,0,137,134,1,0,0,0,137,138,1,0,0,0,138,148,1,0,0,0,
  	139,140,5,13,0,0,140,145,5,38,0,0,141,142,5,14,0,0,142,144,5,38,0,0,143,
  	141,1,0,0,0,144,147,1,0,0,0,145,143,1,0,0,0,145,146,1,0,0,0,146,149,1,
  	0,0,0,147,145,1,0,0,0,148,139,1,0,0,0,148,149,1,0,0,0,149,15,1,0,0,0,
  	150,151,3,0,0,0,151,17,1,0,0,0,152,153,3,22,11,0,153,165,5,38,0,0,154,
  	155,5,15,0,0,155,160,3,16,8,0,156,157,5,14,0,0,157,159,3,16,8,0,158,156,
  	1,0,0,0,159,162,1,0,0,0,160,158,1,0,0,0,160,161,1,0,0,0,161,163,1,0,0,
  	0,162,160,1,0,0,0,163,164,5,16,0,0,164,166,1,0,0,0,165,154,1,0,0,0,165,
  	166,1,0,0,0,166,167,1,0,0,0,167,171,5,3,0,0,168,170,3,24,12,0,169,168,
  	1,0,0,0,170,173,1,0,0,0,171,169,1,0,0,0,171,172,1,0,0,0,172,174,1,0,0,
  	0,173,171,1,0,0,0,174,175,5,4,0,0,175,19,1,0,0,0,176,177,5,17,0,0,177,
  	178,5,3,0,0,178,179,5,18,0,0,179,183,5,3,0,0,180,182,5,38,0,0,181,180,
  	1,0,0,0,182,185,1,0,0,0,183,181,1,0,0,0,183,184,1,0,0,0,184,186,1,0,0,
  	0,185,183,1,0,0,0,186,187,5,4,0,0,187,188,5,4,0,0,188,21,1,0,0,0,189,
  	193,5,19,0,0,190,193,5,20,0,0,191,193,5,21,0,0,192,189,1,0,0,0,192,190,
  	1,0,0,0,192,191,1,0,0,0,193,23,1,0,0,0,194,195,5,38,0,0,195,196,5,22,
  	0,0,196,256,5,38,0,0,197,253,5,3,0,0,198,199,5,23,0,0,199,203,5,3,0,0,
  	200,202,3,28,14,0,201,200,1,0,0,0,202,205,1,0,0,0,203,201,1,0,0,0,203,
  	204,1,0,0,0,204,206,1,0,0,0,205,203,1,0,0,0,206,208,5,4,0,0,207,198,1,
  	0,0,0,207,208,1,0,0,0,208,218,1,0,0,0,209,210,5,24,0,0,210,214,5,3,0,
  	0,211,213,3,32,16,0,212,211,1,0,0,0,213,216,1,0,0,0,214,212,1,0,0,0,214,
  	215,1,0,0,0,215,217,1,0,0,0,216,214,1,0,0,0,217,219,5,4,0,0,218,209,1,
  	0,0,0,218,219,1,0,0,0,219,220,1,0,0,0,220,221,5,25,0,0,221,222,5,15,0,
  	0,222,227,3,36,18,0,223,224,5,14,0,0,224,226,3,36,18,0,225,223,1,0,0,
  	0,226,229,1,0,0,0,227,225,1,0,0,0,227,228,1,0,0,0,228,230,1,0,0,0,229,
  	227,1,0,0,0,230,240,5,16,0,0,231,232,5,26,0,0,232,236,5,3,0,0,233,235,
  	3,26,13,0,234,233,1,0,0,0,235,238,1,0,0,0,236,234,1,0,0,0,236,237,1,0,
  	0,0,237,239,1,0,0,0,238,236,1,0,0,0,239,241,5,4,0,0,240,231,1,0,0,0,240,
  	241,1,0,0,0,241,251,1,0,0,0,242,243,5,27,0,0,243,247,5,3,0,0,244,246,
  	3,38,19,0,245,244,1,0,0,0,246,249,1,0,0,0,247,245,1,0,0,0,247,248,1,0,
  	0,0,248,250,1,0,0,0,249,247,1,0,0,0,250,252,5,4,0,0,251,242,1,0,0,0,251,
  	252,1,0,0,0,252,254,1,0,0,0,253,207,1,0,0,0,253,254,1,0,0,0,254,255,1,
  	0,0,0,255,257,5,4,0,0,256,197,1,0,0,0,256,257,1,0,0,0,257,25,1,0,0,0,
  	258,269,5,38,0,0,259,260,5,11,0,0,260,265,5,38,0,0,261,262,5,14,0,0,262,
  	264,5,38,0,0,263,261,1,0,0,0,264,267,1,0,0,0,265,263,1,0,0,0,265,266,
  	1,0,0,0,266,268,1,0,0,0,267,265,1,0,0,0,268,270,5,12,0,0,269,259,1,0,
  	0,0,269,270,1,0,0,0,270,27,1,0,0,0,271,283,5,38,0,0,272,273,5,15,0,0,
  	273,278,3,30,15,0,274,275,5,14,0,0,275,277,3,30,15,0,276,274,1,0,0,0,
  	277,280,1,0,0,0,278,276,1,0,0,0,278,279,1,0,0,0,279,281,1,0,0,0,280,278,
  	1,0,0,0,281,282,5,16,0,0,282,284,1,0,0,0,283,272,1,0,0,0,283,284,1,0,
  	0,0,284,29,1,0,0,0,285,286,5,38,0,0,286,31,1,0,0,0,287,299,5,38,0,0,288,
  	289,5,15,0,0,289,294,3,34,17,0,290,291,5,14,0,0,291,293,3,34,17,0,292,
  	290,1,0,0,0,293,296,1,0,0,0,294,292,1,0,0,0,294,295,1,0,0,0,295,297,1,
  	0,0,0,296,294,1,0,0,0,297,298,5,16,0,0,298,300,1,0,0,0,299,288,1,0,0,
  	0,299,300,1,0,0,0,300,33,1,0,0,0,301,302,5,38,0,0,302,303,5,28,0,0,303,
  	304,5,38,0,0,304,35,1,0,0,0,305,306,5,38,0,0,306,37,1,0,0,0,307,311,3,
  	40,20,0,308,311,3,42,21,0,309,311,3,44,22,0,310,307,1,0,0,0,310,308,1,
  	0,0,0,310,309,1,0,0,0,311,39,1,0,0,0,312,313,5,38,0,0,313,314,5,29,0,
  	0,314,326,3,46,23,0,315,316,5,30,0,0,316,321,5,38,0,0,317,318,5,14,0,
  	0,318,320,5,38,0,0,319,317,1,0,0,0,320,323,1,0,0,0,321,319,1,0,0,0,321,
  	322,1,0,0,0,322,327,1,0,0,0,323,321,1,0,0,0,324,325,5,31,0,0,325,327,
  	5,38,0,0,326,315,1,0,0,0,326,324,1,0,0,0,327,332,1,0,0,0,328,329,5,32,
  	0,0,329,331,5,38,0,0,330,328,1,0,0,0,331,334,1,0,0,0,332,330,1,0,0,0,
  	332,333,1,0,0,0,333,41,1,0,0,0,334,332,1,0,0,0,335,336,3,46,23,0,336,
  	337,5,33,0,0,337,349,3,46,23,0,338,339,5,30,0,0,339,344,5,38,0,0,340,
  	341,5,14,0,0,341,343,5,38,0,0,342,340,1,0,0,0,343,346,1,0,0,0,344,342,
  	1,0,0,0,344,345,1,0,0,0,345,350,1,0,0,0,346,344,1,0,0,0,347,348,5,31,
  	0,0,348,350,5,38,0,0,349,338,1,0,0,0,349,347,1,0,0,0,350,355,1,0,0,0,
  	351,352,5,32,0,0,352,354,5,38,0,0,353,351,1,0,0,0,354,357,1,0,0,0,355,
  	353,1,0,0,0,355,356,1,0,0,0,356,43,1,0,0,0,357,355,1,0,0,0,358,359,5,
  	34,0,0,359,371,5,3,0,0,360,361,5,30,0,0,361,366,5,38,0,0,362,363,5,14,
  	0,0,363,365,5,38,0,0,364,362,1,0,0,0,365,368,1,0,0,0,366,364,1,0,0,0,
  	366,367,1,0,0,0,367,372,1,0,0,0,368,366,1,0,0,0,369,370,5,31,0,0,370,
  	372,5,38,0,0,371,360,1,0,0,0,371,369,1,0,0,0,372,377,1,0,0,0,373,374,
  	5,32,0,0,374,376,5,38,0,0,375,373,1,0,0,0,376,379,1,0,0,0,377,375,1,0,
  	0,0,377,378,1,0,0,0,378,383,1,0,0,0,379,377,1,0,0,0,380,382,3,46,23,0,
  	381,380,1,0,0,0,382,385,1,0,0,0,383,381,1,0,0,0,383,384,1,0,0,0,384,386,
  	1,0,0,0,385,383,1,0,0,0,386,387,5,4,0,0,387,45,1,0,0,0,388,399,5,38,0,
  	0,389,390,5,11,0,0,390,395,5,38,0,0,391,392,5,14,0,0,392,394,5,38,0,0,
  	393,391,1,0,0,0,394,397,1,0,0,0,395,393,1,0,0,0,395,396,1,0,0,0,396,398,
  	1,0,0,0,397,395,1,0,0,0,398,400,5,12,0,0,399,389,1,0,0,0,399,400,1,0,
  	0,0,400,47,1,0,0,0,52,53,58,65,69,73,75,91,95,102,111,117,119,125,131,
  	137,145,148,160,165,171,183,192,203,207,214,218,227,236,240,247,251,253,
  	256,265,269,278,283,294,299,310,321,326,332,344,349,355,366,371,377,383,
  	395,399
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  machineParserStaticData = staticData.release();
}

}

MachineParser::MachineParser(TokenStream *input) : MachineParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

MachineParser::MachineParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  MachineParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *machineParserStaticData->atn, machineParserStaticData->decisionToDFA, machineParserStaticData->sharedContextCache, options);
}

MachineParser::~MachineParser() {
  delete _interpreter;
}

const atn::ATN& MachineParser::getATN() const {
  return *machineParserStaticData->atn;
}

std::string MachineParser::getGrammarFileName() const {
  return "Machine.g4";
}

const std::vector<std::string>& MachineParser::getRuleNames() const {
  return machineParserStaticData->ruleNames;
}

const dfa::Vocabulary& MachineParser::getVocabulary() const {
  return machineParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView MachineParser::getSerializedATN() const {
  return machineParserStaticData->serializedATN;
}


//----------------- IidContext ------------------------------------------------------------------

MachineParser::IidContext::IidContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::IidContext::INT() {
  return getToken(MachineParser::INT, 0);
}

tree::TerminalNode* MachineParser::IidContext::ID() {
  return getToken(MachineParser::ID, 0);
}


size_t MachineParser::IidContext::getRuleIndex() const {
  return MachineParser::RuleIid;
}

void MachineParser::IidContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIid(this);
}

void MachineParser::IidContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIid(this);
}

MachineParser::IidContext* MachineParser::iid() {
  IidContext *_localctx = _tracker.createInstance<IidContext>(_ctx, getState());
  enterRule(_localctx, 0, MachineParser::RuleIid);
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
    setState(48);
    _la = _input->LA(1);
    if (!(_la == MachineParser::ID

    || _la == MachineParser::INT)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MachineContext ------------------------------------------------------------------

MachineParser::MachineContext::MachineContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<MachineParser::ImportStatementContext *> MachineParser::MachineContext::importStatement() {
  return getRuleContexts<MachineParser::ImportStatementContext>();
}

MachineParser::ImportStatementContext* MachineParser::MachineContext::importStatement(size_t i) {
  return getRuleContext<MachineParser::ImportStatementContext>(i);
}

tree::TerminalNode* MachineParser::MachineContext::ID() {
  return getToken(MachineParser::ID, 0);
}

std::vector<MachineParser::PeripheralTypeContext *> MachineParser::MachineContext::peripheralType() {
  return getRuleContexts<MachineParser::PeripheralTypeContext>();
}

MachineParser::PeripheralTypeContext* MachineParser::MachineContext::peripheralType(size_t i) {
  return getRuleContext<MachineParser::PeripheralTypeContext>(i);
}

std::vector<MachineParser::ResourceContext *> MachineParser::MachineContext::resource() {
  return getRuleContexts<MachineParser::ResourceContext>();
}

MachineParser::ResourceContext* MachineParser::MachineContext::resource(size_t i) {
  return getRuleContext<MachineParser::ResourceContext>(i);
}

std::vector<MachineParser::PathAnnotationContext *> MachineParser::MachineContext::pathAnnotation() {
  return getRuleContexts<MachineParser::PathAnnotationContext>();
}

MachineParser::PathAnnotationContext* MachineParser::MachineContext::pathAnnotation(size_t i) {
  return getRuleContext<MachineParser::PathAnnotationContext>(i);
}


size_t MachineParser::MachineContext::getRuleIndex() const {
  return MachineParser::RuleMachine;
}

void MachineParser::MachineContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMachine(this);
}

void MachineParser::MachineContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMachine(this);
}

MachineParser::MachineContext* MachineParser::machine() {
  MachineContext *_localctx = _tracker.createInstance<MachineContext>(_ctx, getState());
  enterRule(_localctx, 2, MachineParser::RuleMachine);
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
    setState(53);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::T__4) {
      setState(50);
      antlrcpp::downCast<MachineContext *>(_localctx)->importStatementContext = importStatement();
      antlrcpp::downCast<MachineContext *>(_localctx)->imports.push_back(antlrcpp::downCast<MachineContext *>(_localctx)->importStatementContext);
      setState(55);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(58);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__0) {
      setState(56);
      match(MachineParser::T__0);
      setState(57);
      antlrcpp::downCast<MachineContext *>(_localctx)->type = match(MachineParser::ID);
    }
    setState(69);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__1) {
      setState(60);
      match(MachineParser::T__1);
      setState(61);
      match(MachineParser::T__2);
      setState(65);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::ID) {
        setState(62);
        antlrcpp::downCast<MachineContext *>(_localctx)->pathAnnotationContext = pathAnnotation();
        antlrcpp::downCast<MachineContext *>(_localctx)->pathAnnotations.push_back(antlrcpp::downCast<MachineContext *>(_localctx)->pathAnnotationContext);
        setState(67);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(68);
      match(MachineParser::T__3);
    }
    setState(75);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3670080) != 0)) {
      setState(73);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case MachineParser::T__5: {
          setState(71);
          antlrcpp::downCast<MachineContext *>(_localctx)->peripheralTypeContext = peripheralType();
          antlrcpp::downCast<MachineContext *>(_localctx)->peripheralTypes.push_back(antlrcpp::downCast<MachineContext *>(_localctx)->peripheralTypeContext);
          break;
        }

        case MachineParser::T__18:
        case MachineParser::T__19:
        case MachineParser::T__20: {
          setState(72);
          antlrcpp::downCast<MachineContext *>(_localctx)->resourceContext = resource();
          antlrcpp::downCast<MachineContext *>(_localctx)->resources.push_back(antlrcpp::downCast<MachineContext *>(_localctx)->resourceContext);
          break;
        }

      default:
        throw NoViableAltException(this);
      }
      setState(77);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ImportStatementContext ------------------------------------------------------------------

MachineParser::ImportStatementContext::ImportStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::ImportStatementContext::STRING() {
  return getToken(MachineParser::STRING, 0);
}


size_t MachineParser::ImportStatementContext::getRuleIndex() const {
  return MachineParser::RuleImportStatement;
}

void MachineParser::ImportStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterImportStatement(this);
}

void MachineParser::ImportStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitImportStatement(this);
}

MachineParser::ImportStatementContext* MachineParser::importStatement() {
  ImportStatementContext *_localctx = _tracker.createInstance<ImportStatementContext>(_ctx, getState());
  enterRule(_localctx, 4, MachineParser::RuleImportStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(78);
    match(MachineParser::T__4);
    setState(79);
    antlrcpp::downCast<ImportStatementContext *>(_localctx)->importURI = match(MachineParser::STRING);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PathAnnotationContext ------------------------------------------------------------------

MachineParser::PathAnnotationContext::PathAnnotationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::PathAnnotationContext::ID() {
  return getToken(MachineParser::ID, 0);
}


size_t MachineParser::PathAnnotationContext::getRuleIndex() const {
  return MachineParser::RulePathAnnotation;
}

void MachineParser::PathAnnotationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPathAnnotation(this);
}

void MachineParser::PathAnnotationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPathAnnotation(this);
}

MachineParser::PathAnnotationContext* MachineParser::pathAnnotation() {
  PathAnnotationContext *_localctx = _tracker.createInstance<PathAnnotationContext>(_ctx, getState());
  enterRule(_localctx, 6, MachineParser::RulePathAnnotation);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(81);
    antlrcpp::downCast<PathAnnotationContext *>(_localctx)->name = match(MachineParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PeripheralTypeContext ------------------------------------------------------------------

MachineParser::PeripheralTypeContext::PeripheralTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::PeripheralTypeContext::ID() {
  return getToken(MachineParser::ID, 0);
}

std::vector<MachineParser::ActionTypeContext *> MachineParser::PeripheralTypeContext::actionType() {
  return getRuleContexts<MachineParser::ActionTypeContext>();
}

MachineParser::ActionTypeContext* MachineParser::PeripheralTypeContext::actionType(size_t i) {
  return getRuleContext<MachineParser::ActionTypeContext>(i);
}

std::vector<MachineParser::SetPointContext *> MachineParser::PeripheralTypeContext::setPoint() {
  return getRuleContexts<MachineParser::SetPointContext>();
}

MachineParser::SetPointContext* MachineParser::PeripheralTypeContext::setPoint(size_t i) {
  return getRuleContext<MachineParser::SetPointContext>(i);
}

std::vector<MachineParser::AxisContext *> MachineParser::PeripheralTypeContext::axis() {
  return getRuleContexts<MachineParser::AxisContext>();
}

MachineParser::AxisContext* MachineParser::PeripheralTypeContext::axis(size_t i) {
  return getRuleContext<MachineParser::AxisContext>(i);
}

tree::TerminalNode* MachineParser::PeripheralTypeContext::STRING() {
  return getToken(MachineParser::STRING, 0);
}


size_t MachineParser::PeripheralTypeContext::getRuleIndex() const {
  return MachineParser::RulePeripheralType;
}

void MachineParser::PeripheralTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPeripheralType(this);
}

void MachineParser::PeripheralTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPeripheralType(this);
}

MachineParser::PeripheralTypeContext* MachineParser::peripheralType() {
  PeripheralTypeContext *_localctx = _tracker.createInstance<PeripheralTypeContext>(_ctx, getState());
  enterRule(_localctx, 8, MachineParser::RulePeripheralType);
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
    setState(83);
    match(MachineParser::T__5);
    setState(84);
    antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->name = match(MachineParser::ID);
    setState(85);
    match(MachineParser::T__2);
    setState(95);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__6) {
      setState(86);
      match(MachineParser::T__6);
      setState(87);
      match(MachineParser::T__2);
      setState(91);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::ID) {
        setState(88);
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->actionTypeContext = actionType();
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->actions.push_back(antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->actionTypeContext);
        setState(93);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(94);
      match(MachineParser::T__3);
    }
    setState(119);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__7) {
      setState(97);
      match(MachineParser::T__7);
      setState(98);
      match(MachineParser::T__2);
      setState(102);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::ID) {
        setState(99);
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->setPointContext = setPoint();
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->setPoints.push_back(antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->setPointContext);
        setState(104);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(105);
      match(MachineParser::T__3);
      setState(106);
      match(MachineParser::T__8);
      setState(107);
      match(MachineParser::T__2);
      setState(111);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::ID) {
        setState(108);
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->axisContext = axis();
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->axes.push_back(antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->axisContext);
        setState(113);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(114);
      match(MachineParser::T__3);
      setState(117);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == MachineParser::T__9) {
        setState(115);
        match(MachineParser::T__9);
        setState(116);
        antlrcpp::downCast<PeripheralTypeContext *>(_localctx)->conversion = match(MachineParser::STRING);
      }
    }
    setState(121);
    match(MachineParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ActionTypeContext ------------------------------------------------------------------

MachineParser::ActionTypeContext::ActionTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::ActionTypeContext::ID() {
  return getToken(MachineParser::ID, 0);
}

MachineParser::FeedbackRContext* MachineParser::ActionTypeContext::feedbackR() {
  return getRuleContext<MachineParser::FeedbackRContext>(0);
}


size_t MachineParser::ActionTypeContext::getRuleIndex() const {
  return MachineParser::RuleActionType;
}

void MachineParser::ActionTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterActionType(this);
}

void MachineParser::ActionTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitActionType(this);
}

MachineParser::ActionTypeContext* MachineParser::actionType() {
  ActionTypeContext *_localctx = _tracker.createInstance<ActionTypeContext>(_ctx, getState());
  enterRule(_localctx, 10, MachineParser::RuleActionType);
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
    setState(123);
    antlrcpp::downCast<ActionTypeContext *>(_localctx)->name = match(MachineParser::ID);
    setState(125);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__16) {
      setState(124);
      antlrcpp::downCast<ActionTypeContext *>(_localctx)->feedback = feedbackR();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SetPointContext ------------------------------------------------------------------

MachineParser::SetPointContext::SetPointContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::SetPointContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::SetPointContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::SetPointContext::getRuleIndex() const {
  return MachineParser::RuleSetPoint;
}

void MachineParser::SetPointContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSetPoint(this);
}

void MachineParser::SetPointContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSetPoint(this);
}

MachineParser::SetPointContext* MachineParser::setPoint() {
  SetPointContext *_localctx = _tracker.createInstance<SetPointContext>(_ctx, getState());
  enterRule(_localctx, 12, MachineParser::RuleSetPoint);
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
    setState(127);
    antlrcpp::downCast<SetPointContext *>(_localctx)->name = match(MachineParser::ID);
    setState(131);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__10) {
      setState(128);
      match(MachineParser::T__10);
      setState(129);
      antlrcpp::downCast<SetPointContext *>(_localctx)->unit = match(MachineParser::ID);
      setState(130);
      match(MachineParser::T__11);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AxisContext ------------------------------------------------------------------

MachineParser::AxisContext::AxisContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::AxisContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::AxisContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::AxisContext::getRuleIndex() const {
  return MachineParser::RuleAxis;
}

void MachineParser::AxisContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAxis(this);
}

void MachineParser::AxisContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAxis(this);
}

MachineParser::AxisContext* MachineParser::axis() {
  AxisContext *_localctx = _tracker.createInstance<AxisContext>(_ctx, getState());
  enterRule(_localctx, 14, MachineParser::RuleAxis);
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
    setState(133);
    antlrcpp::downCast<AxisContext *>(_localctx)->name = match(MachineParser::ID);
    setState(137);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__10) {
      setState(134);
      match(MachineParser::T__10);
      setState(135);
      antlrcpp::downCast<AxisContext *>(_localctx)->unit = match(MachineParser::ID);
      setState(136);
      match(MachineParser::T__11);
    }
    setState(148);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__12) {
      setState(139);
      match(MachineParser::T__12);
      setState(140);
      antlrcpp::downCast<AxisContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<AxisContext *>(_localctx)->setPoints.push_back(antlrcpp::downCast<AxisContext *>(_localctx)->idToken);
      setState(145);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::T__13) {
        setState(141);
        match(MachineParser::T__13);
        setState(142);
        antlrcpp::downCast<AxisContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<AxisContext *>(_localctx)->setPoints.push_back(antlrcpp::downCast<AxisContext *>(_localctx)->idToken);
        setState(147);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceItemContext ------------------------------------------------------------------

MachineParser::ResourceItemContext::ResourceItemContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

MachineParser::IidContext* MachineParser::ResourceItemContext::iid() {
  return getRuleContext<MachineParser::IidContext>(0);
}


size_t MachineParser::ResourceItemContext::getRuleIndex() const {
  return MachineParser::RuleResourceItem;
}

void MachineParser::ResourceItemContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceItem(this);
}

void MachineParser::ResourceItemContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceItem(this);
}

MachineParser::ResourceItemContext* MachineParser::resourceItem() {
  ResourceItemContext *_localctx = _tracker.createInstance<ResourceItemContext>(_ctx, getState());
  enterRule(_localctx, 16, MachineParser::RuleResourceItem);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(150);
    antlrcpp::downCast<ResourceItemContext *>(_localctx)->name = iid();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceContext ------------------------------------------------------------------

MachineParser::ResourceContext::ResourceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::ResourceContext::ID() {
  return getToken(MachineParser::ID, 0);
}

MachineParser::ResourceTypeRContext* MachineParser::ResourceContext::resourceTypeR() {
  return getRuleContext<MachineParser::ResourceTypeRContext>(0);
}

std::vector<MachineParser::ResourceItemContext *> MachineParser::ResourceContext::resourceItem() {
  return getRuleContexts<MachineParser::ResourceItemContext>();
}

MachineParser::ResourceItemContext* MachineParser::ResourceContext::resourceItem(size_t i) {
  return getRuleContext<MachineParser::ResourceItemContext>(i);
}

std::vector<MachineParser::PeripheralContext *> MachineParser::ResourceContext::peripheral() {
  return getRuleContexts<MachineParser::PeripheralContext>();
}

MachineParser::PeripheralContext* MachineParser::ResourceContext::peripheral(size_t i) {
  return getRuleContext<MachineParser::PeripheralContext>(i);
}


size_t MachineParser::ResourceContext::getRuleIndex() const {
  return MachineParser::RuleResource;
}

void MachineParser::ResourceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResource(this);
}

void MachineParser::ResourceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResource(this);
}

MachineParser::ResourceContext* MachineParser::resource() {
  ResourceContext *_localctx = _tracker.createInstance<ResourceContext>(_ctx, getState());
  enterRule(_localctx, 18, MachineParser::RuleResource);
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
    setState(152);
    antlrcpp::downCast<ResourceContext *>(_localctx)->resourceType = resourceTypeR();
    setState(153);
    antlrcpp::downCast<ResourceContext *>(_localctx)->name = match(MachineParser::ID);
    setState(165);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__14) {
      setState(154);
      match(MachineParser::T__14);
      setState(155);
      antlrcpp::downCast<ResourceContext *>(_localctx)->resourceItemContext = resourceItem();
      antlrcpp::downCast<ResourceContext *>(_localctx)->items.push_back(antlrcpp::downCast<ResourceContext *>(_localctx)->resourceItemContext);
      setState(160);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::T__13) {
        setState(156);
        match(MachineParser::T__13);
        setState(157);
        antlrcpp::downCast<ResourceContext *>(_localctx)->resourceItemContext = resourceItem();
        antlrcpp::downCast<ResourceContext *>(_localctx)->items.push_back(antlrcpp::downCast<ResourceContext *>(_localctx)->resourceItemContext);
        setState(162);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(163);
      match(MachineParser::T__15);
    }
    setState(167);
    match(MachineParser::T__2);
    setState(171);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::ID) {
      setState(168);
      antlrcpp::downCast<ResourceContext *>(_localctx)->peripheralContext = peripheral();
      antlrcpp::downCast<ResourceContext *>(_localctx)->peripherals.push_back(antlrcpp::downCast<ResourceContext *>(_localctx)->peripheralContext);
      setState(173);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(174);
    match(MachineParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FeedbackRContext ------------------------------------------------------------------

MachineParser::FeedbackRContext::FeedbackRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::FeedbackRContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::FeedbackRContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::FeedbackRContext::getRuleIndex() const {
  return MachineParser::RuleFeedbackR;
}

void MachineParser::FeedbackRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFeedbackR(this);
}

void MachineParser::FeedbackRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFeedbackR(this);
}

MachineParser::FeedbackRContext* MachineParser::feedbackR() {
  FeedbackRContext *_localctx = _tracker.createInstance<FeedbackRContext>(_ctx, getState());
  enterRule(_localctx, 20, MachineParser::RuleFeedbackR);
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
    setState(176);
    match(MachineParser::T__16);
    setState(177);
    match(MachineParser::T__2);
    setState(178);
    match(MachineParser::T__17);
    setState(179);
    match(MachineParser::T__2);
    setState(183);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::ID) {
      setState(180);
      antlrcpp::downCast<FeedbackRContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<FeedbackRContext *>(_localctx)->outcomes.push_back(antlrcpp::downCast<FeedbackRContext *>(_localctx)->idToken);
      setState(185);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(186);
    match(MachineParser::T__3);
    setState(187);
    match(MachineParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ResourceTypeRContext ------------------------------------------------------------------

MachineParser::ResourceTypeRContext::ResourceTypeRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t MachineParser::ResourceTypeRContext::getRuleIndex() const {
  return MachineParser::RuleResourceTypeR;
}

void MachineParser::ResourceTypeRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterResourceTypeR(this);
}

void MachineParser::ResourceTypeRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitResourceTypeR(this);
}

MachineParser::ResourceTypeRContext* MachineParser::resourceTypeR() {
  ResourceTypeRContext *_localctx = _tracker.createInstance<ResourceTypeRContext>(_ctx, getState());
  enterRule(_localctx, 22, MachineParser::RuleResourceTypeR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(192);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case MachineParser::T__18: {
        enterOuterAlt(_localctx, 1);
        setState(189);
        antlrcpp::downCast<ResourceTypeRContext *>(_localctx)->PASSIVE = match(MachineParser::T__18);
        break;
      }

      case MachineParser::T__19: {
        enterOuterAlt(_localctx, 2);
        setState(190);
        antlrcpp::downCast<ResourceTypeRContext *>(_localctx)->EVENT = match(MachineParser::T__19);
        break;
      }

      case MachineParser::T__20: {
        enterOuterAlt(_localctx, 3);
        setState(191);
        antlrcpp::downCast<ResourceTypeRContext *>(_localctx)->REGULAR = match(MachineParser::T__20);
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

//----------------- PeripheralContext ------------------------------------------------------------------

MachineParser::PeripheralContext::PeripheralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::PeripheralContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::PeripheralContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}

std::vector<MachineParser::ProfileContext *> MachineParser::PeripheralContext::profile() {
  return getRuleContexts<MachineParser::ProfileContext>();
}

MachineParser::ProfileContext* MachineParser::PeripheralContext::profile(size_t i) {
  return getRuleContext<MachineParser::ProfileContext>(i);
}

std::vector<MachineParser::AxispositionsMapEntryContext *> MachineParser::PeripheralContext::axispositionsMapEntry() {
  return getRuleContexts<MachineParser::AxispositionsMapEntryContext>();
}

MachineParser::AxispositionsMapEntryContext* MachineParser::PeripheralContext::axispositionsMapEntry(size_t i) {
  return getRuleContext<MachineParser::AxispositionsMapEntryContext>(i);
}

std::vector<MachineParser::SymbolicpositionContext *> MachineParser::PeripheralContext::symbolicposition() {
  return getRuleContexts<MachineParser::SymbolicpositionContext>();
}

MachineParser::SymbolicpositionContext* MachineParser::PeripheralContext::symbolicposition(size_t i) {
  return getRuleContext<MachineParser::SymbolicpositionContext>(i);
}

std::vector<MachineParser::DistanceContext *> MachineParser::PeripheralContext::distance() {
  return getRuleContexts<MachineParser::DistanceContext>();
}

MachineParser::DistanceContext* MachineParser::PeripheralContext::distance(size_t i) {
  return getRuleContext<MachineParser::DistanceContext>(i);
}

std::vector<MachineParser::PathContext *> MachineParser::PeripheralContext::path() {
  return getRuleContexts<MachineParser::PathContext>();
}

MachineParser::PathContext* MachineParser::PeripheralContext::path(size_t i) {
  return getRuleContext<MachineParser::PathContext>(i);
}


size_t MachineParser::PeripheralContext::getRuleIndex() const {
  return MachineParser::RulePeripheral;
}

void MachineParser::PeripheralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPeripheral(this);
}

void MachineParser::PeripheralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPeripheral(this);
}

MachineParser::PeripheralContext* MachineParser::peripheral() {
  PeripheralContext *_localctx = _tracker.createInstance<PeripheralContext>(_ctx, getState());
  enterRule(_localctx, 24, MachineParser::RulePeripheral);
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
    setState(194);
    antlrcpp::downCast<PeripheralContext *>(_localctx)->name = match(MachineParser::ID);
    setState(195);
    match(MachineParser::T__21);
    setState(196);
    antlrcpp::downCast<PeripheralContext *>(_localctx)->type = match(MachineParser::ID);
    setState(256);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__2) {
      setState(197);
      match(MachineParser::T__2);
      setState(253);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 58720256) != 0)) {
        setState(207);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == MachineParser::T__22) {
          setState(198);
          match(MachineParser::T__22);
          setState(199);
          match(MachineParser::T__2);
          setState(203);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == MachineParser::ID) {
            setState(200);
            antlrcpp::downCast<PeripheralContext *>(_localctx)->axispositionsMapEntryContext = axispositionsMapEntry();
            antlrcpp::downCast<PeripheralContext *>(_localctx)->axispositions.push_back(antlrcpp::downCast<PeripheralContext *>(_localctx)->axispositionsMapEntryContext);
            setState(205);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(206);
          match(MachineParser::T__3);
        }
        setState(218);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == MachineParser::T__23) {
          setState(209);
          match(MachineParser::T__23);
          setState(210);
          match(MachineParser::T__2);
          setState(214);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == MachineParser::ID) {
            setState(211);
            antlrcpp::downCast<PeripheralContext *>(_localctx)->symbolicpositionContext = symbolicposition();
            antlrcpp::downCast<PeripheralContext *>(_localctx)->positions.push_back(antlrcpp::downCast<PeripheralContext *>(_localctx)->symbolicpositionContext);
            setState(216);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(217);
          match(MachineParser::T__3);
        }
        setState(220);
        match(MachineParser::T__24);
        setState(221);
        match(MachineParser::T__14);
        setState(222);
        antlrcpp::downCast<PeripheralContext *>(_localctx)->profileContext = profile();
        antlrcpp::downCast<PeripheralContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<PeripheralContext *>(_localctx)->profileContext);
        setState(227);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == MachineParser::T__13) {
          setState(223);
          match(MachineParser::T__13);
          setState(224);
          antlrcpp::downCast<PeripheralContext *>(_localctx)->profileContext = profile();
          antlrcpp::downCast<PeripheralContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<PeripheralContext *>(_localctx)->profileContext);
          setState(229);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(230);
        match(MachineParser::T__15);
        setState(240);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == MachineParser::T__25) {
          setState(231);
          match(MachineParser::T__25);
          setState(232);
          match(MachineParser::T__2);
          setState(236);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == MachineParser::ID) {
            setState(233);
            antlrcpp::downCast<PeripheralContext *>(_localctx)->distanceContext = distance();
            antlrcpp::downCast<PeripheralContext *>(_localctx)->distances.push_back(antlrcpp::downCast<PeripheralContext *>(_localctx)->distanceContext);
            setState(238);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(239);
          match(MachineParser::T__3);
        }
        setState(251);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == MachineParser::T__26) {
          setState(242);
          match(MachineParser::T__26);
          setState(243);
          match(MachineParser::T__2);
          setState(247);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == MachineParser::T__33

          || _la == MachineParser::ID) {
            setState(244);
            antlrcpp::downCast<PeripheralContext *>(_localctx)->pathContext = path();
            antlrcpp::downCast<PeripheralContext *>(_localctx)->paths.push_back(antlrcpp::downCast<PeripheralContext *>(_localctx)->pathContext);
            setState(249);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(250);
          match(MachineParser::T__3);
        }
      }
      setState(255);
      match(MachineParser::T__3);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DistanceContext ------------------------------------------------------------------

MachineParser::DistanceContext::DistanceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::DistanceContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::DistanceContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::DistanceContext::getRuleIndex() const {
  return MachineParser::RuleDistance;
}

void MachineParser::DistanceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDistance(this);
}

void MachineParser::DistanceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDistance(this);
}

MachineParser::DistanceContext* MachineParser::distance() {
  DistanceContext *_localctx = _tracker.createInstance<DistanceContext>(_ctx, getState());
  enterRule(_localctx, 26, MachineParser::RuleDistance);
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
    setState(258);
    antlrcpp::downCast<DistanceContext *>(_localctx)->name = match(MachineParser::ID);
    setState(269);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__10) {
      setState(259);
      match(MachineParser::T__10);
      setState(260);
      antlrcpp::downCast<DistanceContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<DistanceContext *>(_localctx)->settling.push_back(antlrcpp::downCast<DistanceContext *>(_localctx)->idToken);
      setState(265);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::T__13) {
        setState(261);
        match(MachineParser::T__13);
        setState(262);
        antlrcpp::downCast<DistanceContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<DistanceContext *>(_localctx)->settling.push_back(antlrcpp::downCast<DistanceContext *>(_localctx)->idToken);
        setState(267);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(268);
      match(MachineParser::T__11);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AxispositionsMapEntryContext ------------------------------------------------------------------

MachineParser::AxispositionsMapEntryContext::AxispositionsMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::AxispositionsMapEntryContext::ID() {
  return getToken(MachineParser::ID, 0);
}

std::vector<MachineParser::PositionRContext *> MachineParser::AxispositionsMapEntryContext::positionR() {
  return getRuleContexts<MachineParser::PositionRContext>();
}

MachineParser::PositionRContext* MachineParser::AxispositionsMapEntryContext::positionR(size_t i) {
  return getRuleContext<MachineParser::PositionRContext>(i);
}


size_t MachineParser::AxispositionsMapEntryContext::getRuleIndex() const {
  return MachineParser::RuleAxispositionsMapEntry;
}

void MachineParser::AxispositionsMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAxispositionsMapEntry(this);
}

void MachineParser::AxispositionsMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAxispositionsMapEntry(this);
}

MachineParser::AxispositionsMapEntryContext* MachineParser::axispositionsMapEntry() {
  AxispositionsMapEntryContext *_localctx = _tracker.createInstance<AxispositionsMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 28, MachineParser::RuleAxispositionsMapEntry);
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
    setState(271);
    antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->key = match(MachineParser::ID);
    setState(283);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__14) {
      setState(272);
      match(MachineParser::T__14);
      setState(273);
      antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->positionRContext = positionR();
      antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->value.push_back(antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->positionRContext);
      setState(278);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::T__13) {
        setState(274);
        match(MachineParser::T__13);
        setState(275);
        antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->positionRContext = positionR();
        antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->value.push_back(antlrcpp::downCast<AxispositionsMapEntryContext *>(_localctx)->positionRContext);
        setState(280);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(281);
      match(MachineParser::T__15);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PositionRContext ------------------------------------------------------------------

MachineParser::PositionRContext::PositionRContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::PositionRContext::ID() {
  return getToken(MachineParser::ID, 0);
}


size_t MachineParser::PositionRContext::getRuleIndex() const {
  return MachineParser::RulePositionR;
}

void MachineParser::PositionRContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPositionR(this);
}

void MachineParser::PositionRContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPositionR(this);
}

MachineParser::PositionRContext* MachineParser::positionR() {
  PositionRContext *_localctx = _tracker.createInstance<PositionRContext>(_ctx, getState());
  enterRule(_localctx, 30, MachineParser::RulePositionR);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(285);
    antlrcpp::downCast<PositionRContext *>(_localctx)->name = match(MachineParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SymbolicpositionContext ------------------------------------------------------------------

MachineParser::SymbolicpositionContext::SymbolicpositionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::SymbolicpositionContext::ID() {
  return getToken(MachineParser::ID, 0);
}

std::vector<MachineParser::AxispositionMapEntryContext *> MachineParser::SymbolicpositionContext::axispositionMapEntry() {
  return getRuleContexts<MachineParser::AxispositionMapEntryContext>();
}

MachineParser::AxispositionMapEntryContext* MachineParser::SymbolicpositionContext::axispositionMapEntry(size_t i) {
  return getRuleContext<MachineParser::AxispositionMapEntryContext>(i);
}


size_t MachineParser::SymbolicpositionContext::getRuleIndex() const {
  return MachineParser::RuleSymbolicposition;
}

void MachineParser::SymbolicpositionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSymbolicposition(this);
}

void MachineParser::SymbolicpositionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSymbolicposition(this);
}

MachineParser::SymbolicpositionContext* MachineParser::symbolicposition() {
  SymbolicpositionContext *_localctx = _tracker.createInstance<SymbolicpositionContext>(_ctx, getState());
  enterRule(_localctx, 32, MachineParser::RuleSymbolicposition);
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
    setState(287);
    antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->name = match(MachineParser::ID);
    setState(299);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__14) {
      setState(288);
      match(MachineParser::T__14);
      setState(289);
      antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->axispositionMapEntryContext = axispositionMapEntry();
      antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->axisposition.push_back(antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->axispositionMapEntryContext);
      setState(294);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::T__13) {
        setState(290);
        match(MachineParser::T__13);
        setState(291);
        antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->axispositionMapEntryContext = axispositionMapEntry();
        antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->axisposition.push_back(antlrcpp::downCast<SymbolicpositionContext *>(_localctx)->axispositionMapEntryContext);
        setState(296);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(297);
      match(MachineParser::T__15);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AxispositionMapEntryContext ------------------------------------------------------------------

MachineParser::AxispositionMapEntryContext::AxispositionMapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::AxispositionMapEntryContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::AxispositionMapEntryContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::AxispositionMapEntryContext::getRuleIndex() const {
  return MachineParser::RuleAxispositionMapEntry;
}

void MachineParser::AxispositionMapEntryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAxispositionMapEntry(this);
}

void MachineParser::AxispositionMapEntryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAxispositionMapEntry(this);
}

MachineParser::AxispositionMapEntryContext* MachineParser::axispositionMapEntry() {
  AxispositionMapEntryContext *_localctx = _tracker.createInstance<AxispositionMapEntryContext>(_ctx, getState());
  enterRule(_localctx, 34, MachineParser::RuleAxispositionMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(301);
    antlrcpp::downCast<AxispositionMapEntryContext *>(_localctx)->key = match(MachineParser::ID);
    setState(302);
    match(MachineParser::T__27);
    setState(303);
    antlrcpp::downCast<AxispositionMapEntryContext *>(_localctx)->value = match(MachineParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ProfileContext ------------------------------------------------------------------

MachineParser::ProfileContext::ProfileContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* MachineParser::ProfileContext::ID() {
  return getToken(MachineParser::ID, 0);
}


size_t MachineParser::ProfileContext::getRuleIndex() const {
  return MachineParser::RuleProfile;
}

void MachineParser::ProfileContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProfile(this);
}

void MachineParser::ProfileContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProfile(this);
}

MachineParser::ProfileContext* MachineParser::profile() {
  ProfileContext *_localctx = _tracker.createInstance<ProfileContext>(_ctx, getState());
  enterRule(_localctx, 36, MachineParser::RuleProfile);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(305);
    antlrcpp::downCast<ProfileContext *>(_localctx)->name = match(MachineParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PathContext ------------------------------------------------------------------

MachineParser::PathContext::PathContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

MachineParser::UnidirectionalpathContext* MachineParser::PathContext::unidirectionalpath() {
  return getRuleContext<MachineParser::UnidirectionalpathContext>(0);
}

MachineParser::BidirectionalpathContext* MachineParser::PathContext::bidirectionalpath() {
  return getRuleContext<MachineParser::BidirectionalpathContext>(0);
}

MachineParser::FullMeshpathContext* MachineParser::PathContext::fullMeshpath() {
  return getRuleContext<MachineParser::FullMeshpathContext>(0);
}


size_t MachineParser::PathContext::getRuleIndex() const {
  return MachineParser::RulePath;
}

void MachineParser::PathContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPath(this);
}

void MachineParser::PathContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPath(this);
}

MachineParser::PathContext* MachineParser::path() {
  PathContext *_localctx = _tracker.createInstance<PathContext>(_ctx, getState());
  enterRule(_localctx, 38, MachineParser::RulePath);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(310);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 39, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(307);
      unidirectionalpath();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(308);
      bidirectionalpath();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(309);
      fullMeshpath();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- UnidirectionalpathContext ------------------------------------------------------------------

MachineParser::UnidirectionalpathContext::UnidirectionalpathContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::UnidirectionalpathContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::UnidirectionalpathContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}

MachineParser::PathTargetReferenceContext* MachineParser::UnidirectionalpathContext::pathTargetReference() {
  return getRuleContext<MachineParser::PathTargetReferenceContext>(0);
}


size_t MachineParser::UnidirectionalpathContext::getRuleIndex() const {
  return MachineParser::RuleUnidirectionalpath;
}

void MachineParser::UnidirectionalpathContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnidirectionalpath(this);
}

void MachineParser::UnidirectionalpathContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnidirectionalpath(this);
}

MachineParser::UnidirectionalpathContext* MachineParser::unidirectionalpath() {
  UnidirectionalpathContext *_localctx = _tracker.createInstance<UnidirectionalpathContext>(_ctx, getState());
  enterRule(_localctx, 40, MachineParser::RuleUnidirectionalpath);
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
    setState(312);
    antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->source = match(MachineParser::ID);
    setState(313);
    match(MachineParser::T__28);
    setState(314);
    antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->target = pathTargetReference();
    setState(326);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case MachineParser::T__29: {
        setState(315);
        match(MachineParser::T__29);
        setState(316);
        antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken);
        setState(321);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == MachineParser::T__13) {
          setState(317);
          match(MachineParser::T__13);
          setState(318);
          antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
          antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken);
          setState(323);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        break;
      }

      case MachineParser::T__30: {
        setState(324);
        match(MachineParser::T__30);
        setState(325);
        antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    setState(332);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::T__31) {
      setState(328);
      match(MachineParser::T__31);
      setState(329);
      antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->annotations.push_back(antlrcpp::downCast<UnidirectionalpathContext *>(_localctx)->idToken);
      setState(334);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BidirectionalpathContext ------------------------------------------------------------------

MachineParser::BidirectionalpathContext::BidirectionalpathContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<MachineParser::PathTargetReferenceContext *> MachineParser::BidirectionalpathContext::pathTargetReference() {
  return getRuleContexts<MachineParser::PathTargetReferenceContext>();
}

MachineParser::PathTargetReferenceContext* MachineParser::BidirectionalpathContext::pathTargetReference(size_t i) {
  return getRuleContext<MachineParser::PathTargetReferenceContext>(i);
}

std::vector<tree::TerminalNode *> MachineParser::BidirectionalpathContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::BidirectionalpathContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::BidirectionalpathContext::getRuleIndex() const {
  return MachineParser::RuleBidirectionalpath;
}

void MachineParser::BidirectionalpathContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBidirectionalpath(this);
}

void MachineParser::BidirectionalpathContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBidirectionalpath(this);
}

MachineParser::BidirectionalpathContext* MachineParser::bidirectionalpath() {
  BidirectionalpathContext *_localctx = _tracker.createInstance<BidirectionalpathContext>(_ctx, getState());
  enterRule(_localctx, 42, MachineParser::RuleBidirectionalpath);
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
    setState(335);
    antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->pathTargetReferenceContext = pathTargetReference();
    antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->endPoints.push_back(antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->pathTargetReferenceContext);
    setState(336);
    match(MachineParser::T__32);
    setState(337);
    antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->pathTargetReferenceContext = pathTargetReference();
    antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->endPoints.push_back(antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->pathTargetReferenceContext);
    setState(349);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case MachineParser::T__29: {
        setState(338);
        match(MachineParser::T__29);
        setState(339);
        antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken);
        setState(344);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == MachineParser::T__13) {
          setState(340);
          match(MachineParser::T__13);
          setState(341);
          antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
          antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken);
          setState(346);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        break;
      }

      case MachineParser::T__30: {
        setState(347);
        match(MachineParser::T__30);
        setState(348);
        antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    setState(355);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::T__31) {
      setState(351);
      match(MachineParser::T__31);
      setState(352);
      antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->annotations.push_back(antlrcpp::downCast<BidirectionalpathContext *>(_localctx)->idToken);
      setState(357);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FullMeshpathContext ------------------------------------------------------------------

MachineParser::FullMeshpathContext::FullMeshpathContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::FullMeshpathContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::FullMeshpathContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}

std::vector<MachineParser::PathTargetReferenceContext *> MachineParser::FullMeshpathContext::pathTargetReference() {
  return getRuleContexts<MachineParser::PathTargetReferenceContext>();
}

MachineParser::PathTargetReferenceContext* MachineParser::FullMeshpathContext::pathTargetReference(size_t i) {
  return getRuleContext<MachineParser::PathTargetReferenceContext>(i);
}


size_t MachineParser::FullMeshpathContext::getRuleIndex() const {
  return MachineParser::RuleFullMeshpath;
}

void MachineParser::FullMeshpathContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFullMeshpath(this);
}

void MachineParser::FullMeshpathContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFullMeshpath(this);
}

MachineParser::FullMeshpathContext* MachineParser::fullMeshpath() {
  FullMeshpathContext *_localctx = _tracker.createInstance<FullMeshpathContext>(_ctx, getState());
  enterRule(_localctx, 44, MachineParser::RuleFullMeshpath);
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
    setState(358);
    match(MachineParser::T__33);
    setState(359);
    match(MachineParser::T__2);
    setState(371);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case MachineParser::T__29: {
        setState(360);
        match(MachineParser::T__29);
        setState(361);
        antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<FullMeshpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken);
        setState(366);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == MachineParser::T__13) {
          setState(362);
          match(MachineParser::T__13);
          setState(363);
          antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken = match(MachineParser::ID);
          antlrcpp::downCast<FullMeshpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken);
          setState(368);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        break;
      }

      case MachineParser::T__30: {
        setState(369);
        match(MachineParser::T__30);
        setState(370);
        antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<FullMeshpathContext *>(_localctx)->profiles.push_back(antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    setState(377);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::T__31) {
      setState(373);
      match(MachineParser::T__31);
      setState(374);
      antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<FullMeshpathContext *>(_localctx)->annotations.push_back(antlrcpp::downCast<FullMeshpathContext *>(_localctx)->idToken);
      setState(379);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(383);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == MachineParser::ID) {
      setState(380);
      antlrcpp::downCast<FullMeshpathContext *>(_localctx)->pathTargetReferenceContext = pathTargetReference();
      antlrcpp::downCast<FullMeshpathContext *>(_localctx)->endPoints.push_back(antlrcpp::downCast<FullMeshpathContext *>(_localctx)->pathTargetReferenceContext);
      setState(385);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(386);
    match(MachineParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PathTargetReferenceContext ------------------------------------------------------------------

MachineParser::PathTargetReferenceContext::PathTargetReferenceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> MachineParser::PathTargetReferenceContext::ID() {
  return getTokens(MachineParser::ID);
}

tree::TerminalNode* MachineParser::PathTargetReferenceContext::ID(size_t i) {
  return getToken(MachineParser::ID, i);
}


size_t MachineParser::PathTargetReferenceContext::getRuleIndex() const {
  return MachineParser::RulePathTargetReference;
}

void MachineParser::PathTargetReferenceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPathTargetReference(this);
}

void MachineParser::PathTargetReferenceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<MachineListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPathTargetReference(this);
}

MachineParser::PathTargetReferenceContext* MachineParser::pathTargetReference() {
  PathTargetReferenceContext *_localctx = _tracker.createInstance<PathTargetReferenceContext>(_ctx, getState());
  enterRule(_localctx, 46, MachineParser::RulePathTargetReference);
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
    setState(388);
    antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->position = match(MachineParser::ID);
    setState(399);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == MachineParser::T__10) {
      setState(389);
      match(MachineParser::T__10);
      setState(390);
      antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->idToken = match(MachineParser::ID);
      antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->settling.push_back(antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->idToken);
      setState(395);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == MachineParser::T__13) {
        setState(391);
        match(MachineParser::T__13);
        setState(392);
        antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->idToken = match(MachineParser::ID);
        antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->settling.push_back(antlrcpp::downCast<PathTargetReferenceContext *>(_localctx)->idToken);
        setState(397);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(398);
      match(MachineParser::T__11);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void MachineParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  machineParserInitialize();
#else
  ::antlr4::internal::call_once(machineParserOnceFlag, machineParserInitialize);
#endif
}
