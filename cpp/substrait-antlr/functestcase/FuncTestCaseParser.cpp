// SPDX-License-Identifier: Apache-2.0


// Generated from FuncTestCaseParser.g4 by ANTLR 4.13.2


#include "FuncTestCaseParserVisitor.h"

#include "FuncTestCaseParser.h"


using namespace antlrcpp;
using namespace functestcase;

using namespace antlr4;

namespace {

struct FuncTestCaseParserStaticData final {
  FuncTestCaseParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  FuncTestCaseParserStaticData(const FuncTestCaseParserStaticData&) = delete;
  FuncTestCaseParserStaticData(FuncTestCaseParserStaticData&&) = delete;
  FuncTestCaseParserStaticData& operator=(const FuncTestCaseParserStaticData&) = delete;
  FuncTestCaseParserStaticData& operator=(FuncTestCaseParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag functestcaseparserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<FuncTestCaseParserStaticData> functestcaseparserParserStaticData = nullptr;

void functestcaseparserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (functestcaseparserParserStaticData != nullptr) {
    return;
  }
#else
  assert(functestcaseparserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<FuncTestCaseParserStaticData>(
    std::vector<std::string>{
      "doc", "header", "version", "include", "dependency", "testGroupDescription", 
      "testCase", "testGroup", "arguments", "result", "argument", "aggFuncTestCase", 
      "aggFuncCall", "windowFuncTestCase", "windowFuncCall", "windowFuncName", 
      "windowResult", "tableData", "tableRows", "dataColumn", "columnValues", 
      "literal", "qualifiedAggregateFuncArgs", "aggregateFuncArgs", "qualifiedAggregateFuncArg", 
      "aggregateFuncArg", "windowFuncArgs", "windowFuncArg", "numericLiteral", 
      "floatLiteral", "nullArg", "intArg", "floatArg", "decimalArg", "booleanArg", 
      "stringArg", "dateArg", "intervalYearArg", "intervalDayArg", "intervalCompoundArg", 
      "fixedCharArg", "varCharArg", "fixedBinaryArg", "precisionTimeArg", 
      "precisionTimestampArg", "precisionTimestampTZArg", "listArg", "structArg", 
      "mapArg", "userDefinedArg", "lambdaArg", "funcCallArg", "enumArg", 
      "literalList", "literalStruct", "literalMap", "mapEntry", "compoundLiteral", 
      "literalLambda", "lambdaParameters", "lambdaBody", "dataType", "scalarType", 
      "userDefinedType", "booleanType", "stringType", "binaryType", "intType", 
      "floatType", "dateType", "intervalYearType", "intervalDayType", "intervalCompoundType", 
      "fixedCharType", "varCharType", "fixedBinaryType", "decimalType", 
      "precisionTimeType", "precisionTimestampType", "precisionTimestampTZType", 
      "listType", "structType", "mapType", "funcType", "funcParameters", 
      "parameterizedType", "numericParameter", "substraitError", "funcOption", 
      "optionName", "optionValue", "funcOptions", "nonReserved", "identifier"
    },
    std::vector<std::string>{
      "", "", "'###'", "'SUBSTRAIT_SCALAR_TEST'", "'SUBSTRAIT_AGGREGATE_TEST'", 
      "'SUBSTRAIT_WINDOW_TEST'", "'SUBSTRAIT_INCLUDE'", "'SUBSTRAIT_DEPENDENCY'", 
      "", "", "", "'DEFINE'", "'<!ERROR>'", "'<!UNDEFINED>'", "'OVERFLOW'", 
      "'ROUNDING'", "'ERROR'", "'SATURATE'", "'SILENT'", "'TIE_TO_EVEN'", 
      "'NAN'", "'ACCEPT_NULLS'", "'IGNORE_NULLS'", "'NULL_HANDLING'", "'SPACES_ONLY'", 
      "'TRUNCATE'", "'OVER'", "", "", "", "", "", "", "", "", "'P'", "'T'", 
      "'Y'", "'M'", "'D'", "'H'", "'S'", "'F'", "", "", "", "", "", "'null'", 
      "", "'enum'", "'{'", "'}'", "", "", "", "'IF'", "'THEN'", "'ELSE'", 
      "'FUNC'", "'BOOLEAN'", "'I8'", "'I16'", "'I32'", "'I64'", "'FP32'", 
      "'FP64'", "'STRING'", "'BINARY'", "'DATE'", "'INTERVAL_YEAR'", "'INTERVAL_DAY'", 
      "'INTERVAL_COMPOUND'", "'UUID'", "'DECIMAL'", "'PRECISION_TIME'", 
      "'PRECISION_TIMESTAMP'", "'PRECISION_TIMESTAMP_TZ'", "'FIXEDCHAR'", 
      "'VARCHAR'", "'FIXEDBINARY'", "'STRUCT'", "'NSTRUCT'", "'LIST'", "'MAP'", 
      "'U!'", "'BOOL'", "'STR'", "'VBIN'", "'IYEAR'", "'IDAY'", "'ICOMPOUND'", 
      "'DEC'", "'PT'", "'PTS'", "'PTSTZ'", "'FCHAR'", "'VCHAR'", "'FBIN'", 
      "'ANY'", "", "'::'", "'+'", "'-'", "'*'", "'/'", "'%'", "'='", "'!='", 
      "'>='", "'<='", "'>'", "'<'", "'!'", "'('", "')'", "'['", "']'", "','", 
      "':'", "'\\u003F'", "'#'", "'.'", "'AND'", "'OR'", "':='", "'->'"
    },
    std::vector<std::string>{
      "", "Whitespace", "TripleHash", "SubstraitScalarTest", "SubstraitAggregateTest", 
      "SubstraitWindowTest", "SubstraitInclude", "SubstraitDependency", 
      "ExtensionUrn", "FormatVersion", "DescriptionLine", "Define", "ErrorResult", 
      "UndefineResult", "Overflow", "Rounding", "Error", "Saturate", "Silent", 
      "TieToEven", "NaN", "AcceptNulls", "IgnoreNulls", "NullHandling", 
      "SpacesOnly", "Truncate", "Over", "IntegerLiteral", "DecimalLiteral", 
      "FloatLiteral", "BooleanLiteral", "TimestampTzLiteral", "TimestampLiteral", 
      "TimeLiteral", "DateLiteral", "PeriodPrefix", "TimePrefix", "YearSuffix", 
      "MSuffix", "DaySuffix", "HourSuffix", "SecondSuffix", "FractionalSecondSuffix", 
      "OAngleBracket", "CAngleBracket", "IntervalYearLiteral", "IntervalDayLiteral", 
      "IntervalCompoundLiteral", "NullLiteral", "StringLiteral", "EnumType", 
      "OBrace", "CBrace", "ColumnName", "LineComment", "BlockComment", "If", 
      "Then", "Else", "Func", "Boolean", "I8", "I16", "I32", "I64", "FP32", 
      "FP64", "String", "Binary", "Date", "Interval_Year", "Interval_Day", 
      "Interval_Compound", "UUID", "Decimal", "Precision_Time", "Precision_Timestamp", 
      "Precision_Timestamp_TZ", "FixedChar", "VarChar", "FixedBinary", "Struct", 
      "NStruct", "List", "Map", "UserDefined", "Bool", "Str", "VBin", "IYear", 
      "IDay", "ICompound", "Dec", "PT", "PTs", "PTsTZ", "FChar", "VChar", 
      "FBin", "Any", "AnyVar", "DoubleColon", "Plus", "Minus", "Asterisk", 
      "ForwardSlash", "Percent", "Eq", "Ne", "Gte", "Lte", "Gt", "Lt", "Bang", 
      "OParen", "CParen", "OBracket", "CBracket", "Comma", "Colon", "QMark", 
      "Hash", "Dot", "And", "Or", "Assign", "Arrow", "Number", "Identifier", 
      "Newline"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,129,859,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,2,34,7,34,2,35,7,
  	35,2,36,7,36,2,37,7,37,2,38,7,38,2,39,7,39,2,40,7,40,2,41,7,41,2,42,7,
  	42,2,43,7,43,2,44,7,44,2,45,7,45,2,46,7,46,2,47,7,47,2,48,7,48,2,49,7,
  	49,2,50,7,50,2,51,7,51,2,52,7,52,2,53,7,53,2,54,7,54,2,55,7,55,2,56,7,
  	56,2,57,7,57,2,58,7,58,2,59,7,59,2,60,7,60,2,61,7,61,2,62,7,62,2,63,7,
  	63,2,64,7,64,2,65,7,65,2,66,7,66,2,67,7,67,2,68,7,68,2,69,7,69,2,70,7,
  	70,2,71,7,71,2,72,7,72,2,73,7,73,2,74,7,74,2,75,7,75,2,76,7,76,2,77,7,
  	77,2,78,7,78,2,79,7,79,2,80,7,80,2,81,7,81,2,82,7,82,2,83,7,83,2,84,7,
  	84,2,85,7,85,2,86,7,86,2,87,7,87,2,88,7,88,2,89,7,89,2,90,7,90,2,91,7,
  	91,2,92,7,92,2,93,7,93,1,0,1,0,4,0,191,8,0,11,0,12,0,192,1,0,1,0,1,1,
  	1,1,1,1,5,1,200,8,1,10,1,12,1,203,9,1,1,2,1,2,1,2,1,2,1,2,1,3,1,3,1,3,
  	1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,5,1,5,1,6,1,6,1,6,1,6,1,6,1,6,1,6,1,6,3,
  	6,230,8,6,1,6,1,6,1,6,1,7,3,7,236,8,7,1,7,4,7,239,8,7,11,7,12,7,240,1,
  	7,3,7,244,8,7,1,7,4,7,247,8,7,11,7,12,7,248,1,7,3,7,252,8,7,1,7,4,7,255,
  	8,7,11,7,12,7,256,3,7,259,8,7,1,8,1,8,1,8,5,8,264,8,8,10,8,12,8,267,9,
  	8,1,9,1,9,3,9,271,8,9,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,
  	10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,10,1,
  	10,3,10,297,8,10,1,11,1,11,1,11,1,11,1,11,3,11,304,8,11,1,11,1,11,1,11,
  	1,12,1,12,1,12,1,12,3,12,313,8,12,1,12,1,12,1,12,1,12,1,12,1,12,3,12,
  	321,8,12,1,12,1,12,1,12,1,12,1,12,1,12,1,12,3,12,330,8,12,1,13,1,13,1,
  	13,1,13,1,13,3,13,337,8,13,1,13,1,13,1,13,1,14,1,14,1,14,1,14,3,14,346,
  	8,14,1,14,1,14,1,14,1,14,1,15,1,15,1,16,1,16,3,16,356,8,16,1,17,1,17,
  	1,17,1,17,1,17,1,17,5,17,364,8,17,10,17,12,17,367,9,17,1,17,1,17,1,17,
  	1,17,1,18,1,18,1,18,1,18,5,18,377,8,18,10,18,12,18,380,9,18,3,18,382,
  	8,18,1,18,1,18,1,19,1,19,1,19,1,19,1,20,1,20,1,20,1,20,5,20,394,8,20,
  	10,20,12,20,397,9,20,3,20,399,8,20,1,20,1,20,1,21,1,21,1,21,1,21,1,21,
  	1,21,1,21,1,21,1,21,1,21,1,21,3,21,414,8,21,1,22,1,22,1,22,5,22,419,8,
  	22,10,22,12,22,422,9,22,1,23,1,23,1,23,5,23,427,8,23,10,23,12,23,430,
  	9,23,1,24,1,24,1,24,1,24,3,24,436,8,24,1,25,1,25,1,25,1,25,3,25,442,8,
  	25,1,26,1,26,1,26,5,26,447,8,26,10,26,12,26,450,9,26,1,27,1,27,3,27,454,
  	8,27,1,28,1,28,1,28,3,28,459,8,28,1,29,1,29,1,30,1,30,1,30,1,30,1,31,
  	1,31,1,31,1,31,1,32,1,32,1,32,1,32,1,33,1,33,1,33,1,33,1,34,1,34,1,34,
  	1,34,1,35,1,35,1,35,1,35,1,36,1,36,1,36,1,36,1,37,1,37,1,37,1,37,1,38,
  	1,38,1,38,1,38,1,39,1,39,1,39,1,39,1,40,1,40,1,40,1,40,1,41,1,41,1,41,
  	1,41,1,42,1,42,1,42,1,42,1,43,1,43,1,43,1,43,1,44,1,44,1,44,1,44,1,45,
  	1,45,1,45,1,45,1,46,1,46,1,46,1,46,1,47,1,47,1,47,1,47,1,48,1,48,1,48,
  	1,48,1,49,1,49,1,49,1,49,1,50,1,50,1,50,1,50,1,51,1,51,1,51,1,51,1,51,
  	1,52,1,52,1,52,1,52,1,53,1,53,1,53,1,53,5,53,560,8,53,10,53,12,53,563,
  	9,53,3,53,565,8,53,1,53,1,53,1,54,1,54,1,54,1,54,5,54,573,8,54,10,54,
  	12,54,576,9,54,3,54,578,8,54,1,54,1,54,1,55,1,55,1,55,1,55,5,55,586,8,
  	55,10,55,12,55,589,9,55,3,55,591,8,55,1,55,1,55,1,56,1,56,1,56,1,56,1,
  	57,1,57,1,57,1,57,3,57,603,8,57,1,58,1,58,1,58,1,58,1,58,1,58,1,59,1,
  	59,1,59,1,59,1,59,4,59,616,8,59,11,59,12,59,617,1,59,3,59,621,8,59,1,
  	60,1,60,1,60,1,60,1,60,1,61,1,61,3,61,630,8,61,1,62,1,62,1,62,1,62,1,
  	62,1,62,1,62,1,62,1,62,3,62,641,8,62,1,62,3,62,644,8,62,1,63,1,63,1,63,
  	3,63,649,8,63,1,64,1,64,3,64,653,8,64,1,65,1,65,3,65,657,8,65,1,66,1,
  	66,3,66,661,8,66,1,67,1,67,3,67,665,8,67,1,68,1,68,3,68,669,8,68,1,69,
  	1,69,3,69,673,8,69,1,70,1,70,3,70,677,8,70,1,71,1,71,3,71,681,8,71,1,
  	71,1,71,1,71,1,71,3,71,687,8,71,1,72,1,72,3,72,691,8,72,1,72,1,72,1,72,
  	1,72,3,72,697,8,72,1,73,1,73,3,73,701,8,73,1,73,1,73,1,73,1,73,1,74,1,
  	74,3,74,709,8,74,1,74,1,74,1,74,1,74,1,75,1,75,3,75,717,8,75,1,75,1,75,
  	1,75,1,75,1,76,1,76,3,76,725,8,76,1,76,1,76,1,76,1,76,1,76,1,76,3,76,
  	733,8,76,1,77,1,77,3,77,737,8,77,1,77,1,77,1,77,1,77,1,78,1,78,3,78,745,
  	8,78,1,78,1,78,1,78,1,78,1,79,1,79,3,79,753,8,79,1,79,1,79,1,79,1,79,
  	1,80,1,80,3,80,761,8,80,1,80,1,80,1,80,1,80,1,81,1,81,3,81,769,8,81,1,
  	81,1,81,1,81,1,81,5,81,775,8,81,10,81,12,81,778,9,81,3,81,780,8,81,1,
  	81,1,81,1,82,1,82,3,82,786,8,82,1,82,1,82,1,82,1,82,1,82,1,82,1,83,1,
  	83,3,83,796,8,83,1,83,1,83,1,83,1,83,1,83,1,83,1,84,1,84,1,84,1,84,1,
  	84,5,84,809,8,84,10,84,12,84,812,9,84,1,84,1,84,3,84,816,8,84,1,85,1,
  	85,1,85,1,85,1,85,1,85,1,85,1,85,1,85,1,85,1,85,1,85,1,85,3,85,831,8,
  	85,1,86,1,86,1,87,1,87,1,88,1,88,1,88,1,88,1,89,1,89,1,90,1,90,1,91,1,
  	91,1,91,5,91,848,8,91,10,91,12,91,851,9,91,1,92,1,92,1,93,1,93,3,93,857,
  	8,93,1,93,0,0,94,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,
  	38,40,42,44,46,48,50,52,54,56,58,60,62,64,66,68,70,72,74,76,78,80,82,
  	84,86,88,90,92,94,96,98,100,102,104,106,108,110,112,114,116,118,120,122,
  	124,126,128,130,132,134,136,138,140,142,144,146,148,150,152,154,156,158,
  	160,162,164,166,168,170,172,174,176,178,180,182,184,186,0,21,1,0,3,5,
  	2,0,20,20,29,29,2,0,60,60,86,86,2,0,67,67,87,87,2,0,68,68,88,88,1,0,61,
  	64,1,0,65,66,2,0,70,70,89,89,2,0,71,71,90,90,2,0,72,72,91,91,2,0,78,78,
  	96,96,2,0,79,79,97,97,2,0,80,80,98,98,2,0,74,74,92,92,2,0,75,75,93,93,
  	2,0,76,76,94,94,2,0,77,77,95,95,1,0,12,13,3,0,14,15,23,24,128,128,5,0,
  	16,22,25,25,30,30,48,48,128,128,2,0,25,25,123,124,894,0,188,1,0,0,0,2,
  	196,1,0,0,0,4,204,1,0,0,0,6,209,1,0,0,0,8,214,1,0,0,0,10,219,1,0,0,0,
  	12,221,1,0,0,0,14,258,1,0,0,0,16,260,1,0,0,0,18,270,1,0,0,0,20,296,1,
  	0,0,0,22,298,1,0,0,0,24,329,1,0,0,0,26,331,1,0,0,0,28,341,1,0,0,0,30,
  	351,1,0,0,0,32,355,1,0,0,0,34,357,1,0,0,0,36,372,1,0,0,0,38,385,1,0,0,
  	0,40,389,1,0,0,0,42,413,1,0,0,0,44,415,1,0,0,0,46,423,1,0,0,0,48,435,
  	1,0,0,0,50,441,1,0,0,0,52,443,1,0,0,0,54,453,1,0,0,0,56,458,1,0,0,0,58,
  	460,1,0,0,0,60,462,1,0,0,0,62,466,1,0,0,0,64,470,1,0,0,0,66,474,1,0,0,
  	0,68,478,1,0,0,0,70,482,1,0,0,0,72,486,1,0,0,0,74,490,1,0,0,0,76,494,
  	1,0,0,0,78,498,1,0,0,0,80,502,1,0,0,0,82,506,1,0,0,0,84,510,1,0,0,0,86,
  	514,1,0,0,0,88,518,1,0,0,0,90,522,1,0,0,0,92,526,1,0,0,0,94,530,1,0,0,
  	0,96,534,1,0,0,0,98,538,1,0,0,0,100,542,1,0,0,0,102,546,1,0,0,0,104,551,
  	1,0,0,0,106,555,1,0,0,0,108,568,1,0,0,0,110,581,1,0,0,0,112,594,1,0,0,
  	0,114,602,1,0,0,0,116,604,1,0,0,0,118,620,1,0,0,0,120,622,1,0,0,0,122,
  	629,1,0,0,0,124,643,1,0,0,0,126,645,1,0,0,0,128,650,1,0,0,0,130,654,1,
  	0,0,0,132,658,1,0,0,0,134,662,1,0,0,0,136,666,1,0,0,0,138,670,1,0,0,0,
  	140,674,1,0,0,0,142,678,1,0,0,0,144,688,1,0,0,0,146,698,1,0,0,0,148,706,
  	1,0,0,0,150,714,1,0,0,0,152,722,1,0,0,0,154,734,1,0,0,0,156,742,1,0,0,
  	0,158,750,1,0,0,0,160,758,1,0,0,0,162,766,1,0,0,0,164,783,1,0,0,0,166,
  	793,1,0,0,0,168,815,1,0,0,0,170,830,1,0,0,0,172,832,1,0,0,0,174,834,1,
  	0,0,0,176,836,1,0,0,0,178,840,1,0,0,0,180,842,1,0,0,0,182,844,1,0,0,0,
  	184,852,1,0,0,0,186,856,1,0,0,0,188,190,3,2,1,0,189,191,3,14,7,0,190,
  	189,1,0,0,0,191,192,1,0,0,0,192,190,1,0,0,0,192,193,1,0,0,0,193,194,1,
  	0,0,0,194,195,5,0,0,1,195,1,1,0,0,0,196,197,3,4,2,0,197,201,3,6,3,0,198,
  	200,3,8,4,0,199,198,1,0,0,0,200,203,1,0,0,0,201,199,1,0,0,0,201,202,1,
  	0,0,0,202,3,1,0,0,0,203,201,1,0,0,0,204,205,5,2,0,0,205,206,7,0,0,0,206,
  	207,5,119,0,0,207,208,5,9,0,0,208,5,1,0,0,0,209,210,5,2,0,0,210,211,5,
  	6,0,0,211,212,5,119,0,0,212,213,5,8,0,0,213,7,1,0,0,0,214,215,5,2,0,0,
  	215,216,5,7,0,0,216,217,5,119,0,0,217,218,5,8,0,0,218,9,1,0,0,0,219,220,
  	5,10,0,0,220,11,1,0,0,0,221,222,3,186,93,0,222,223,5,114,0,0,223,224,
  	3,16,8,0,224,229,5,115,0,0,225,226,5,116,0,0,226,227,3,182,91,0,227,228,
  	5,117,0,0,228,230,1,0,0,0,229,225,1,0,0,0,229,230,1,0,0,0,230,231,1,0,
  	0,0,231,232,5,107,0,0,232,233,3,18,9,0,233,13,1,0,0,0,234,236,3,10,5,
  	0,235,234,1,0,0,0,235,236,1,0,0,0,236,238,1,0,0,0,237,239,3,12,6,0,238,
  	237,1,0,0,0,239,240,1,0,0,0,240,238,1,0,0,0,240,241,1,0,0,0,241,259,1,
  	0,0,0,242,244,3,10,5,0,243,242,1,0,0,0,243,244,1,0,0,0,244,246,1,0,0,
  	0,245,247,3,22,11,0,246,245,1,0,0,0,247,248,1,0,0,0,248,246,1,0,0,0,248,
  	249,1,0,0,0,249,259,1,0,0,0,250,252,3,10,5,0,251,250,1,0,0,0,251,252,
  	1,0,0,0,252,254,1,0,0,0,253,255,3,26,13,0,254,253,1,0,0,0,255,256,1,0,
  	0,0,256,254,1,0,0,0,256,257,1,0,0,0,257,259,1,0,0,0,258,235,1,0,0,0,258,
  	243,1,0,0,0,258,251,1,0,0,0,259,15,1,0,0,0,260,265,3,20,10,0,261,262,
  	5,118,0,0,262,264,3,20,10,0,263,261,1,0,0,0,264,267,1,0,0,0,265,263,1,
  	0,0,0,265,266,1,0,0,0,266,17,1,0,0,0,267,265,1,0,0,0,268,271,3,20,10,
  	0,269,271,3,174,87,0,270,268,1,0,0,0,270,269,1,0,0,0,271,19,1,0,0,0,272,
  	297,3,60,30,0,273,297,3,104,52,0,274,297,3,62,31,0,275,297,3,64,32,0,
  	276,297,3,68,34,0,277,297,3,70,35,0,278,297,3,66,33,0,279,297,3,72,36,
  	0,280,297,3,74,37,0,281,297,3,76,38,0,282,297,3,78,39,0,283,297,3,80,
  	40,0,284,297,3,82,41,0,285,297,3,84,42,0,286,297,3,86,43,0,287,297,3,
  	88,44,0,288,297,3,90,45,0,289,297,3,92,46,0,290,297,3,94,47,0,291,297,
  	3,96,48,0,292,297,3,98,49,0,293,297,3,100,50,0,294,297,3,102,51,0,295,
  	297,5,128,0,0,296,272,1,0,0,0,296,273,1,0,0,0,296,274,1,0,0,0,296,275,
  	1,0,0,0,296,276,1,0,0,0,296,277,1,0,0,0,296,278,1,0,0,0,296,279,1,0,0,
  	0,296,280,1,0,0,0,296,281,1,0,0,0,296,282,1,0,0,0,296,283,1,0,0,0,296,
  	284,1,0,0,0,296,285,1,0,0,0,296,286,1,0,0,0,296,287,1,0,0,0,296,288,1,
  	0,0,0,296,289,1,0,0,0,296,290,1,0,0,0,296,291,1,0,0,0,296,292,1,0,0,0,
  	296,293,1,0,0,0,296,294,1,0,0,0,296,295,1,0,0,0,297,21,1,0,0,0,298,303,
  	3,24,12,0,299,300,5,116,0,0,300,301,3,182,91,0,301,302,5,117,0,0,302,
  	304,1,0,0,0,303,299,1,0,0,0,303,304,1,0,0,0,304,305,1,0,0,0,305,306,5,
  	107,0,0,306,307,3,18,9,0,307,23,1,0,0,0,308,309,3,34,17,0,309,310,3,186,
  	93,0,310,312,5,114,0,0,311,313,3,44,22,0,312,311,1,0,0,0,312,313,1,0,
  	0,0,313,314,1,0,0,0,314,315,5,115,0,0,315,330,1,0,0,0,316,317,3,36,18,
  	0,317,318,3,186,93,0,318,320,5,114,0,0,319,321,3,46,23,0,320,319,1,0,
  	0,0,320,321,1,0,0,0,321,322,1,0,0,0,322,323,5,115,0,0,323,330,1,0,0,0,
  	324,325,3,186,93,0,325,326,5,114,0,0,326,327,3,38,19,0,327,328,5,115,
  	0,0,328,330,1,0,0,0,329,308,1,0,0,0,329,316,1,0,0,0,329,324,1,0,0,0,330,
  	25,1,0,0,0,331,336,3,28,14,0,332,333,5,116,0,0,333,334,3,182,91,0,334,
  	335,5,117,0,0,335,337,1,0,0,0,336,332,1,0,0,0,336,337,1,0,0,0,337,338,
  	1,0,0,0,338,339,5,107,0,0,339,340,3,32,16,0,340,27,1,0,0,0,341,342,3,
  	34,17,0,342,343,3,30,15,0,343,345,5,114,0,0,344,346,3,52,26,0,345,344,
  	1,0,0,0,345,346,1,0,0,0,346,347,1,0,0,0,347,348,5,115,0,0,348,349,5,26,
  	0,0,349,350,5,128,0,0,350,29,1,0,0,0,351,352,3,186,93,0,352,31,1,0,0,
  	0,353,356,3,38,19,0,354,356,3,174,87,0,355,353,1,0,0,0,355,354,1,0,0,
  	0,356,33,1,0,0,0,357,358,5,11,0,0,358,359,5,128,0,0,359,360,5,114,0,0,
  	360,365,3,122,61,0,361,362,5,118,0,0,362,364,3,122,61,0,363,361,1,0,0,
  	0,364,367,1,0,0,0,365,363,1,0,0,0,365,366,1,0,0,0,366,368,1,0,0,0,367,
  	365,1,0,0,0,368,369,5,115,0,0,369,370,5,107,0,0,370,371,3,36,18,0,371,
  	35,1,0,0,0,372,381,5,114,0,0,373,378,3,40,20,0,374,375,5,118,0,0,375,
  	377,3,40,20,0,376,374,1,0,0,0,377,380,1,0,0,0,378,376,1,0,0,0,378,379,
  	1,0,0,0,379,382,1,0,0,0,380,378,1,0,0,0,381,373,1,0,0,0,381,382,1,0,0,
  	0,382,383,1,0,0,0,383,384,5,115,0,0,384,37,1,0,0,0,385,386,3,40,20,0,
  	386,387,5,101,0,0,387,388,3,122,61,0,388,39,1,0,0,0,389,398,5,114,0,0,
  	390,395,3,42,21,0,391,392,5,118,0,0,392,394,3,42,21,0,393,391,1,0,0,0,
  	394,397,1,0,0,0,395,393,1,0,0,0,395,396,1,0,0,0,396,399,1,0,0,0,397,395,
  	1,0,0,0,398,390,1,0,0,0,398,399,1,0,0,0,399,400,1,0,0,0,400,401,5,115,
  	0,0,401,41,1,0,0,0,402,414,5,48,0,0,403,414,3,56,28,0,404,414,5,30,0,
  	0,405,414,5,49,0,0,406,414,5,34,0,0,407,414,5,33,0,0,408,414,5,32,0,0,
  	409,414,5,31,0,0,410,414,5,45,0,0,411,414,5,46,0,0,412,414,5,47,0,0,413,
  	402,1,0,0,0,413,403,1,0,0,0,413,404,1,0,0,0,413,405,1,0,0,0,413,406,1,
  	0,0,0,413,407,1,0,0,0,413,408,1,0,0,0,413,409,1,0,0,0,413,410,1,0,0,0,
  	413,411,1,0,0,0,413,412,1,0,0,0,414,43,1,0,0,0,415,420,3,48,24,0,416,
  	417,5,118,0,0,417,419,3,48,24,0,418,416,1,0,0,0,419,422,1,0,0,0,420,418,
  	1,0,0,0,420,421,1,0,0,0,421,45,1,0,0,0,422,420,1,0,0,0,423,428,3,50,25,
  	0,424,425,5,118,0,0,425,427,3,50,25,0,426,424,1,0,0,0,427,430,1,0,0,0,
  	428,426,1,0,0,0,428,429,1,0,0,0,429,47,1,0,0,0,430,428,1,0,0,0,431,432,
  	5,128,0,0,432,433,5,122,0,0,433,436,5,53,0,0,434,436,3,20,10,0,435,431,
  	1,0,0,0,435,434,1,0,0,0,436,49,1,0,0,0,437,438,5,53,0,0,438,439,5,101,
  	0,0,439,442,3,122,61,0,440,442,3,20,10,0,441,437,1,0,0,0,441,440,1,0,
  	0,0,442,51,1,0,0,0,443,448,3,54,27,0,444,445,5,118,0,0,445,447,3,54,27,
  	0,446,444,1,0,0,0,447,450,1,0,0,0,448,446,1,0,0,0,448,449,1,0,0,0,449,
  	53,1,0,0,0,450,448,1,0,0,0,451,454,5,53,0,0,452,454,3,20,10,0,453,451,
  	1,0,0,0,453,452,1,0,0,0,454,55,1,0,0,0,455,459,5,28,0,0,456,459,5,27,
  	0,0,457,459,3,58,29,0,458,455,1,0,0,0,458,456,1,0,0,0,458,457,1,0,0,0,
  	459,57,1,0,0,0,460,461,7,1,0,0,461,59,1,0,0,0,462,463,5,48,0,0,463,464,
  	5,101,0,0,464,465,3,122,61,0,465,61,1,0,0,0,466,467,5,27,0,0,467,468,
  	5,101,0,0,468,469,3,134,67,0,469,63,1,0,0,0,470,471,3,56,28,0,471,472,
  	5,101,0,0,472,473,3,136,68,0,473,65,1,0,0,0,474,475,3,56,28,0,475,476,
  	5,101,0,0,476,477,3,152,76,0,477,67,1,0,0,0,478,479,5,30,0,0,479,480,
  	5,101,0,0,480,481,3,128,64,0,481,69,1,0,0,0,482,483,5,49,0,0,483,484,
  	5,101,0,0,484,485,3,130,65,0,485,71,1,0,0,0,486,487,5,34,0,0,487,488,
  	5,101,0,0,488,489,3,138,69,0,489,73,1,0,0,0,490,491,5,45,0,0,491,492,
  	5,101,0,0,492,493,3,140,70,0,493,75,1,0,0,0,494,495,5,46,0,0,495,496,
  	5,101,0,0,496,497,3,142,71,0,497,77,1,0,0,0,498,499,5,47,0,0,499,500,
  	5,101,0,0,500,501,3,144,72,0,501,79,1,0,0,0,502,503,5,49,0,0,503,504,
  	5,101,0,0,504,505,3,146,73,0,505,81,1,0,0,0,506,507,5,49,0,0,507,508,
  	5,101,0,0,508,509,3,148,74,0,509,83,1,0,0,0,510,511,5,49,0,0,511,512,
  	5,101,0,0,512,513,3,150,75,0,513,85,1,0,0,0,514,515,5,33,0,0,515,516,
  	5,101,0,0,516,517,3,154,77,0,517,87,1,0,0,0,518,519,5,32,0,0,519,520,
  	5,101,0,0,520,521,3,156,78,0,521,89,1,0,0,0,522,523,5,31,0,0,523,524,
  	5,101,0,0,524,525,3,158,79,0,525,91,1,0,0,0,526,527,3,106,53,0,527,528,
  	5,101,0,0,528,529,3,160,80,0,529,93,1,0,0,0,530,531,3,108,54,0,531,532,
  	5,101,0,0,532,533,3,162,81,0,533,95,1,0,0,0,534,535,3,110,55,0,535,536,
  	5,101,0,0,536,537,3,164,82,0,537,97,1,0,0,0,538,539,3,108,54,0,539,540,
  	5,101,0,0,540,541,3,126,63,0,541,99,1,0,0,0,542,543,3,116,58,0,543,544,
  	5,101,0,0,544,545,3,166,83,0,545,101,1,0,0,0,546,547,3,186,93,0,547,548,
  	5,114,0,0,548,549,3,16,8,0,549,550,5,115,0,0,550,103,1,0,0,0,551,552,
  	5,128,0,0,552,553,5,101,0,0,553,554,5,50,0,0,554,105,1,0,0,0,555,564,
  	5,116,0,0,556,561,3,114,57,0,557,558,5,118,0,0,558,560,3,114,57,0,559,
  	557,1,0,0,0,560,563,1,0,0,0,561,559,1,0,0,0,561,562,1,0,0,0,562,565,1,
  	0,0,0,563,561,1,0,0,0,564,556,1,0,0,0,564,565,1,0,0,0,565,566,1,0,0,0,
  	566,567,5,117,0,0,567,107,1,0,0,0,568,577,5,114,0,0,569,574,3,114,57,
  	0,570,571,5,118,0,0,571,573,3,114,57,0,572,570,1,0,0,0,573,576,1,0,0,
  	0,574,572,1,0,0,0,574,575,1,0,0,0,575,578,1,0,0,0,576,574,1,0,0,0,577,
  	569,1,0,0,0,577,578,1,0,0,0,578,579,1,0,0,0,579,580,5,115,0,0,580,109,
  	1,0,0,0,581,590,5,51,0,0,582,587,3,112,56,0,583,584,5,118,0,0,584,586,
  	3,112,56,0,585,583,1,0,0,0,586,589,1,0,0,0,587,585,1,0,0,0,587,588,1,
  	0,0,0,588,591,1,0,0,0,589,587,1,0,0,0,590,582,1,0,0,0,590,591,1,0,0,0,
  	591,592,1,0,0,0,592,593,5,52,0,0,593,111,1,0,0,0,594,595,3,114,57,0,595,
  	596,5,119,0,0,596,597,3,114,57,0,597,113,1,0,0,0,598,603,3,42,21,0,599,
  	603,3,106,53,0,600,603,3,108,54,0,601,603,3,110,55,0,602,598,1,0,0,0,
  	602,599,1,0,0,0,602,600,1,0,0,0,602,601,1,0,0,0,603,115,1,0,0,0,604,605,
  	5,114,0,0,605,606,3,118,59,0,606,607,5,126,0,0,607,608,3,120,60,0,608,
  	609,5,115,0,0,609,117,1,0,0,0,610,621,5,128,0,0,611,612,5,114,0,0,612,
  	615,5,128,0,0,613,614,5,118,0,0,614,616,5,128,0,0,615,613,1,0,0,0,616,
  	617,1,0,0,0,617,615,1,0,0,0,617,618,1,0,0,0,618,619,1,0,0,0,619,621,5,
  	115,0,0,620,610,1,0,0,0,620,611,1,0,0,0,621,119,1,0,0,0,622,623,3,186,
  	93,0,623,624,5,114,0,0,624,625,3,16,8,0,625,626,5,115,0,0,626,121,1,0,
  	0,0,627,630,3,124,62,0,628,630,3,170,85,0,629,627,1,0,0,0,629,628,1,0,
  	0,0,630,123,1,0,0,0,631,644,3,128,64,0,632,644,3,134,67,0,633,644,3,136,
  	68,0,634,644,3,130,65,0,635,644,3,132,66,0,636,644,3,138,69,0,637,644,
  	3,140,70,0,638,640,5,73,0,0,639,641,5,120,0,0,640,639,1,0,0,0,640,641,
  	1,0,0,0,641,644,1,0,0,0,642,644,3,126,63,0,643,631,1,0,0,0,643,632,1,
  	0,0,0,643,633,1,0,0,0,643,634,1,0,0,0,643,635,1,0,0,0,643,636,1,0,0,0,
  	643,637,1,0,0,0,643,638,1,0,0,0,643,642,1,0,0,0,644,125,1,0,0,0,645,646,
  	5,85,0,0,646,648,5,128,0,0,647,649,5,120,0,0,648,647,1,0,0,0,648,649,
  	1,0,0,0,649,127,1,0,0,0,650,652,7,2,0,0,651,653,5,120,0,0,652,651,1,0,
  	0,0,652,653,1,0,0,0,653,129,1,0,0,0,654,656,7,3,0,0,655,657,5,120,0,0,
  	656,655,1,0,0,0,656,657,1,0,0,0,657,131,1,0,0,0,658,660,7,4,0,0,659,661,
  	5,120,0,0,660,659,1,0,0,0,660,661,1,0,0,0,661,133,1,0,0,0,662,664,7,5,
  	0,0,663,665,5,120,0,0,664,663,1,0,0,0,664,665,1,0,0,0,665,135,1,0,0,0,
  	666,668,7,6,0,0,667,669,5,120,0,0,668,667,1,0,0,0,668,669,1,0,0,0,669,
  	137,1,0,0,0,670,672,5,69,0,0,671,673,5,120,0,0,672,671,1,0,0,0,672,673,
  	1,0,0,0,673,139,1,0,0,0,674,676,7,7,0,0,675,677,5,120,0,0,676,675,1,0,
  	0,0,676,677,1,0,0,0,677,141,1,0,0,0,678,680,7,8,0,0,679,681,5,120,0,0,
  	680,679,1,0,0,0,680,681,1,0,0,0,681,686,1,0,0,0,682,683,5,43,0,0,683,
  	684,3,172,86,0,684,685,5,44,0,0,685,687,1,0,0,0,686,682,1,0,0,0,686,687,
  	1,0,0,0,687,143,1,0,0,0,688,690,7,9,0,0,689,691,5,120,0,0,690,689,1,0,
  	0,0,690,691,1,0,0,0,691,696,1,0,0,0,692,693,5,43,0,0,693,694,3,172,86,
  	0,694,695,5,44,0,0,695,697,1,0,0,0,696,692,1,0,0,0,696,697,1,0,0,0,697,
  	145,1,0,0,0,698,700,7,10,0,0,699,701,5,120,0,0,700,699,1,0,0,0,700,701,
  	1,0,0,0,701,702,1,0,0,0,702,703,5,43,0,0,703,704,3,172,86,0,704,705,5,
  	44,0,0,705,147,1,0,0,0,706,708,7,11,0,0,707,709,5,120,0,0,708,707,1,0,
  	0,0,708,709,1,0,0,0,709,710,1,0,0,0,710,711,5,43,0,0,711,712,3,172,86,
  	0,712,713,5,44,0,0,713,149,1,0,0,0,714,716,7,12,0,0,715,717,5,120,0,0,
  	716,715,1,0,0,0,716,717,1,0,0,0,717,718,1,0,0,0,718,719,5,43,0,0,719,
  	720,3,172,86,0,720,721,5,44,0,0,721,151,1,0,0,0,722,724,7,13,0,0,723,
  	725,5,120,0,0,724,723,1,0,0,0,724,725,1,0,0,0,725,732,1,0,0,0,726,727,
  	5,43,0,0,727,728,3,172,86,0,728,729,5,118,0,0,729,730,3,172,86,0,730,
  	731,5,44,0,0,731,733,1,0,0,0,732,726,1,0,0,0,732,733,1,0,0,0,733,153,
  	1,0,0,0,734,736,7,14,0,0,735,737,5,120,0,0,736,735,1,0,0,0,736,737,1,
  	0,0,0,737,738,1,0,0,0,738,739,5,43,0,0,739,740,3,172,86,0,740,741,5,44,
  	0,0,741,155,1,0,0,0,742,744,7,15,0,0,743,745,5,120,0,0,744,743,1,0,0,
  	0,744,745,1,0,0,0,745,746,1,0,0,0,746,747,5,43,0,0,747,748,3,172,86,0,
  	748,749,5,44,0,0,749,157,1,0,0,0,750,752,7,16,0,0,751,753,5,120,0,0,752,
  	751,1,0,0,0,752,753,1,0,0,0,753,754,1,0,0,0,754,755,5,43,0,0,755,756,
  	3,172,86,0,756,757,5,44,0,0,757,159,1,0,0,0,758,760,5,83,0,0,759,761,
  	5,120,0,0,760,759,1,0,0,0,760,761,1,0,0,0,761,762,1,0,0,0,762,763,5,43,
  	0,0,763,764,3,122,61,0,764,765,5,44,0,0,765,161,1,0,0,0,766,768,5,81,
  	0,0,767,769,5,120,0,0,768,767,1,0,0,0,768,769,1,0,0,0,769,770,1,0,0,0,
  	770,779,5,43,0,0,771,776,3,122,61,0,772,773,5,118,0,0,773,775,3,122,61,
  	0,774,772,1,0,0,0,775,778,1,0,0,0,776,774,1,0,0,0,776,777,1,0,0,0,777,
  	780,1,0,0,0,778,776,1,0,0,0,779,771,1,0,0,0,779,780,1,0,0,0,780,781,1,
  	0,0,0,781,782,5,44,0,0,782,163,1,0,0,0,783,785,5,84,0,0,784,786,5,120,
  	0,0,785,784,1,0,0,0,785,786,1,0,0,0,786,787,1,0,0,0,787,788,5,43,0,0,
  	788,789,3,122,61,0,789,790,5,118,0,0,790,791,3,122,61,0,791,792,5,44,
  	0,0,792,165,1,0,0,0,793,795,5,59,0,0,794,796,5,120,0,0,795,794,1,0,0,
  	0,795,796,1,0,0,0,796,797,1,0,0,0,797,798,5,43,0,0,798,799,3,168,84,0,
  	799,800,5,126,0,0,800,801,3,122,61,0,801,802,5,44,0,0,802,167,1,0,0,0,
  	803,816,3,122,61,0,804,805,5,114,0,0,805,810,3,122,61,0,806,807,5,118,
  	0,0,807,809,3,122,61,0,808,806,1,0,0,0,809,812,1,0,0,0,810,808,1,0,0,
  	0,810,811,1,0,0,0,811,813,1,0,0,0,812,810,1,0,0,0,813,814,5,115,0,0,814,
  	816,1,0,0,0,815,803,1,0,0,0,815,804,1,0,0,0,816,169,1,0,0,0,817,831,3,
  	146,73,0,818,831,3,148,74,0,819,831,3,150,75,0,820,831,3,152,76,0,821,
  	831,3,142,71,0,822,831,3,144,72,0,823,831,3,154,77,0,824,831,3,156,78,
  	0,825,831,3,158,79,0,826,831,3,160,80,0,827,831,3,162,81,0,828,831,3,
  	164,82,0,829,831,3,166,83,0,830,817,1,0,0,0,830,818,1,0,0,0,830,819,1,
  	0,0,0,830,820,1,0,0,0,830,821,1,0,0,0,830,822,1,0,0,0,830,823,1,0,0,0,
  	830,824,1,0,0,0,830,825,1,0,0,0,830,826,1,0,0,0,830,827,1,0,0,0,830,828,
  	1,0,0,0,830,829,1,0,0,0,831,171,1,0,0,0,832,833,5,27,0,0,833,173,1,0,
  	0,0,834,835,7,17,0,0,835,175,1,0,0,0,836,837,3,178,89,0,837,838,5,119,
  	0,0,838,839,3,180,90,0,839,177,1,0,0,0,840,841,7,18,0,0,841,179,1,0,0,
  	0,842,843,7,19,0,0,843,181,1,0,0,0,844,849,3,176,88,0,845,846,5,118,0,
  	0,846,848,3,176,88,0,847,845,1,0,0,0,848,851,1,0,0,0,849,847,1,0,0,0,
  	849,850,1,0,0,0,850,183,1,0,0,0,851,849,1,0,0,0,852,853,7,20,0,0,853,
  	185,1,0,0,0,854,857,3,184,92,0,855,857,5,128,0,0,856,854,1,0,0,0,856,
  	855,1,0,0,0,857,187,1,0,0,0,76,192,201,229,235,240,243,248,251,256,258,
  	265,270,296,303,312,320,329,336,345,355,365,378,381,395,398,413,420,428,
  	435,441,448,453,458,561,564,574,577,587,590,602,617,620,629,640,643,648,
  	652,656,660,664,668,672,676,680,686,690,696,700,708,716,724,732,736,744,
  	752,760,768,776,779,785,795,810,815,830,849,856
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  functestcaseparserParserStaticData = std::move(staticData);
}

}

FuncTestCaseParser::FuncTestCaseParser(TokenStream *input) : FuncTestCaseParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

FuncTestCaseParser::FuncTestCaseParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  FuncTestCaseParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *functestcaseparserParserStaticData->atn, functestcaseparserParserStaticData->decisionToDFA, functestcaseparserParserStaticData->sharedContextCache, options);
}

FuncTestCaseParser::~FuncTestCaseParser() {
  delete _interpreter;
}

const atn::ATN& FuncTestCaseParser::getATN() const {
  return *functestcaseparserParserStaticData->atn;
}

std::string FuncTestCaseParser::getGrammarFileName() const {
  return "FuncTestCaseParser.g4";
}

const std::vector<std::string>& FuncTestCaseParser::getRuleNames() const {
  return functestcaseparserParserStaticData->ruleNames;
}

const dfa::Vocabulary& FuncTestCaseParser::getVocabulary() const {
  return functestcaseparserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView FuncTestCaseParser::getSerializedATN() const {
  return functestcaseparserParserStaticData->serializedATN;
}


//----------------- DocContext ------------------------------------------------------------------

FuncTestCaseParser::DocContext::DocContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::HeaderContext* FuncTestCaseParser::DocContext::header() {
  return getRuleContext<FuncTestCaseParser::HeaderContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::DocContext::EOF() {
  return getToken(FuncTestCaseParser::EOF, 0);
}

std::vector<FuncTestCaseParser::TestGroupContext *> FuncTestCaseParser::DocContext::testGroup() {
  return getRuleContexts<FuncTestCaseParser::TestGroupContext>();
}

FuncTestCaseParser::TestGroupContext* FuncTestCaseParser::DocContext::testGroup(size_t i) {
  return getRuleContext<FuncTestCaseParser::TestGroupContext>(i);
}


size_t FuncTestCaseParser::DocContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDoc;
}


std::any FuncTestCaseParser::DocContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDoc(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DocContext* FuncTestCaseParser::doc() {
  DocContext *_localctx = _tracker.createInstance<DocContext>(_ctx, getState());
  enterRule(_localctx, 0, FuncTestCaseParser::RuleDoc);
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
    setState(188);
    header();
    setState(190); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(189);
      testGroup();
      setState(192); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 33557504) != 0) || ((((_la - 114) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 114)) & 17921) != 0));
    setState(194);
    match(FuncTestCaseParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- HeaderContext ------------------------------------------------------------------

FuncTestCaseParser::HeaderContext::HeaderContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::VersionContext* FuncTestCaseParser::HeaderContext::version() {
  return getRuleContext<FuncTestCaseParser::VersionContext>(0);
}

FuncTestCaseParser::IncludeContext* FuncTestCaseParser::HeaderContext::include() {
  return getRuleContext<FuncTestCaseParser::IncludeContext>(0);
}

std::vector<FuncTestCaseParser::DependencyContext *> FuncTestCaseParser::HeaderContext::dependency() {
  return getRuleContexts<FuncTestCaseParser::DependencyContext>();
}

FuncTestCaseParser::DependencyContext* FuncTestCaseParser::HeaderContext::dependency(size_t i) {
  return getRuleContext<FuncTestCaseParser::DependencyContext>(i);
}


size_t FuncTestCaseParser::HeaderContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleHeader;
}


std::any FuncTestCaseParser::HeaderContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitHeader(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::HeaderContext* FuncTestCaseParser::header() {
  HeaderContext *_localctx = _tracker.createInstance<HeaderContext>(_ctx, getState());
  enterRule(_localctx, 2, FuncTestCaseParser::RuleHeader);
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
    setState(196);
    version();
    setState(197);
    include();
    setState(201);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::TripleHash) {
      setState(198);
      dependency();
      setState(203);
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

//----------------- VersionContext ------------------------------------------------------------------

FuncTestCaseParser::VersionContext::VersionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::VersionContext::TripleHash() {
  return getToken(FuncTestCaseParser::TripleHash, 0);
}

tree::TerminalNode* FuncTestCaseParser::VersionContext::Colon() {
  return getToken(FuncTestCaseParser::Colon, 0);
}

tree::TerminalNode* FuncTestCaseParser::VersionContext::FormatVersion() {
  return getToken(FuncTestCaseParser::FormatVersion, 0);
}

tree::TerminalNode* FuncTestCaseParser::VersionContext::SubstraitScalarTest() {
  return getToken(FuncTestCaseParser::SubstraitScalarTest, 0);
}

tree::TerminalNode* FuncTestCaseParser::VersionContext::SubstraitAggregateTest() {
  return getToken(FuncTestCaseParser::SubstraitAggregateTest, 0);
}

tree::TerminalNode* FuncTestCaseParser::VersionContext::SubstraitWindowTest() {
  return getToken(FuncTestCaseParser::SubstraitWindowTest, 0);
}


size_t FuncTestCaseParser::VersionContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleVersion;
}


std::any FuncTestCaseParser::VersionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitVersion(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::VersionContext* FuncTestCaseParser::version() {
  VersionContext *_localctx = _tracker.createInstance<VersionContext>(_ctx, getState());
  enterRule(_localctx, 4, FuncTestCaseParser::RuleVersion);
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
    setState(204);
    match(FuncTestCaseParser::TripleHash);
    setState(205);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 56) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(206);
    match(FuncTestCaseParser::Colon);
    setState(207);
    match(FuncTestCaseParser::FormatVersion);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IncludeContext ------------------------------------------------------------------

FuncTestCaseParser::IncludeContext::IncludeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IncludeContext::TripleHash() {
  return getToken(FuncTestCaseParser::TripleHash, 0);
}

tree::TerminalNode* FuncTestCaseParser::IncludeContext::SubstraitInclude() {
  return getToken(FuncTestCaseParser::SubstraitInclude, 0);
}

tree::TerminalNode* FuncTestCaseParser::IncludeContext::Colon() {
  return getToken(FuncTestCaseParser::Colon, 0);
}

tree::TerminalNode* FuncTestCaseParser::IncludeContext::ExtensionUrn() {
  return getToken(FuncTestCaseParser::ExtensionUrn, 0);
}


size_t FuncTestCaseParser::IncludeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleInclude;
}


std::any FuncTestCaseParser::IncludeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitInclude(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IncludeContext* FuncTestCaseParser::include() {
  IncludeContext *_localctx = _tracker.createInstance<IncludeContext>(_ctx, getState());
  enterRule(_localctx, 6, FuncTestCaseParser::RuleInclude);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(209);
    match(FuncTestCaseParser::TripleHash);
    setState(210);
    match(FuncTestCaseParser::SubstraitInclude);
    setState(211);
    match(FuncTestCaseParser::Colon);
    setState(212);
    match(FuncTestCaseParser::ExtensionUrn);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DependencyContext ------------------------------------------------------------------

FuncTestCaseParser::DependencyContext::DependencyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::DependencyContext::TripleHash() {
  return getToken(FuncTestCaseParser::TripleHash, 0);
}

tree::TerminalNode* FuncTestCaseParser::DependencyContext::SubstraitDependency() {
  return getToken(FuncTestCaseParser::SubstraitDependency, 0);
}

tree::TerminalNode* FuncTestCaseParser::DependencyContext::Colon() {
  return getToken(FuncTestCaseParser::Colon, 0);
}

tree::TerminalNode* FuncTestCaseParser::DependencyContext::ExtensionUrn() {
  return getToken(FuncTestCaseParser::ExtensionUrn, 0);
}


size_t FuncTestCaseParser::DependencyContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDependency;
}


std::any FuncTestCaseParser::DependencyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDependency(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DependencyContext* FuncTestCaseParser::dependency() {
  DependencyContext *_localctx = _tracker.createInstance<DependencyContext>(_ctx, getState());
  enterRule(_localctx, 8, FuncTestCaseParser::RuleDependency);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(214);
    match(FuncTestCaseParser::TripleHash);
    setState(215);
    match(FuncTestCaseParser::SubstraitDependency);
    setState(216);
    match(FuncTestCaseParser::Colon);
    setState(217);
    match(FuncTestCaseParser::ExtensionUrn);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TestGroupDescriptionContext ------------------------------------------------------------------

FuncTestCaseParser::TestGroupDescriptionContext::TestGroupDescriptionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::TestGroupDescriptionContext::DescriptionLine() {
  return getToken(FuncTestCaseParser::DescriptionLine, 0);
}


size_t FuncTestCaseParser::TestGroupDescriptionContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleTestGroupDescription;
}


std::any FuncTestCaseParser::TestGroupDescriptionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitTestGroupDescription(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::TestGroupDescriptionContext* FuncTestCaseParser::testGroupDescription() {
  TestGroupDescriptionContext *_localctx = _tracker.createInstance<TestGroupDescriptionContext>(_ctx, getState());
  enterRule(_localctx, 10, FuncTestCaseParser::RuleTestGroupDescription);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(219);
    match(FuncTestCaseParser::DescriptionLine);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TestCaseContext ------------------------------------------------------------------

FuncTestCaseParser::TestCaseContext::TestCaseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::TestCaseContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

FuncTestCaseParser::ArgumentsContext* FuncTestCaseParser::TestCaseContext::arguments() {
  return getRuleContext<FuncTestCaseParser::ArgumentsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::TestCaseContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::TestCaseContext::Eq() {
  return getToken(FuncTestCaseParser::Eq, 0);
}

FuncTestCaseParser::ResultContext* FuncTestCaseParser::TestCaseContext::result() {
  return getRuleContext<FuncTestCaseParser::ResultContext>(0);
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::TestCaseContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::TestCaseContext::OBracket() {
  return getToken(FuncTestCaseParser::OBracket, 0);
}

FuncTestCaseParser::FuncOptionsContext* FuncTestCaseParser::TestCaseContext::funcOptions() {
  return getRuleContext<FuncTestCaseParser::FuncOptionsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::TestCaseContext::CBracket() {
  return getToken(FuncTestCaseParser::CBracket, 0);
}


size_t FuncTestCaseParser::TestCaseContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleTestCase;
}


std::any FuncTestCaseParser::TestCaseContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitTestCase(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::TestCaseContext* FuncTestCaseParser::testCase() {
  TestCaseContext *_localctx = _tracker.createInstance<TestCaseContext>(_ctx, getState());
  enterRule(_localctx, 12, FuncTestCaseParser::RuleTestCase);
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
    setState(221);
    antlrcpp::downCast<TestCaseContext *>(_localctx)->functionName = identifier();
    setState(222);
    match(FuncTestCaseParser::OParen);
    setState(223);
    arguments();
    setState(224);
    match(FuncTestCaseParser::CParen);
    setState(229);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OBracket) {
      setState(225);
      match(FuncTestCaseParser::OBracket);
      setState(226);
      funcOptions();
      setState(227);
      match(FuncTestCaseParser::CBracket);
    }
    setState(231);
    match(FuncTestCaseParser::Eq);
    setState(232);
    result();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TestGroupContext ------------------------------------------------------------------

FuncTestCaseParser::TestGroupContext::TestGroupContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::TestGroupContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleTestGroup;
}

void FuncTestCaseParser::TestGroupContext::copyFrom(TestGroupContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ScalarFuncTestGroupContext ------------------------------------------------------------------

FuncTestCaseParser::TestGroupDescriptionContext* FuncTestCaseParser::ScalarFuncTestGroupContext::testGroupDescription() {
  return getRuleContext<FuncTestCaseParser::TestGroupDescriptionContext>(0);
}

std::vector<FuncTestCaseParser::TestCaseContext *> FuncTestCaseParser::ScalarFuncTestGroupContext::testCase() {
  return getRuleContexts<FuncTestCaseParser::TestCaseContext>();
}

FuncTestCaseParser::TestCaseContext* FuncTestCaseParser::ScalarFuncTestGroupContext::testCase(size_t i) {
  return getRuleContext<FuncTestCaseParser::TestCaseContext>(i);
}

FuncTestCaseParser::ScalarFuncTestGroupContext::ScalarFuncTestGroupContext(TestGroupContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::ScalarFuncTestGroupContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitScalarFuncTestGroup(this);
  else
    return visitor->visitChildren(this);
}
//----------------- AggregateFuncTestGroupContext ------------------------------------------------------------------

FuncTestCaseParser::TestGroupDescriptionContext* FuncTestCaseParser::AggregateFuncTestGroupContext::testGroupDescription() {
  return getRuleContext<FuncTestCaseParser::TestGroupDescriptionContext>(0);
}

std::vector<FuncTestCaseParser::AggFuncTestCaseContext *> FuncTestCaseParser::AggregateFuncTestGroupContext::aggFuncTestCase() {
  return getRuleContexts<FuncTestCaseParser::AggFuncTestCaseContext>();
}

FuncTestCaseParser::AggFuncTestCaseContext* FuncTestCaseParser::AggregateFuncTestGroupContext::aggFuncTestCase(size_t i) {
  return getRuleContext<FuncTestCaseParser::AggFuncTestCaseContext>(i);
}

FuncTestCaseParser::AggregateFuncTestGroupContext::AggregateFuncTestGroupContext(TestGroupContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::AggregateFuncTestGroupContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitAggregateFuncTestGroup(this);
  else
    return visitor->visitChildren(this);
}
//----------------- WindowFuncTestGroupContext ------------------------------------------------------------------

FuncTestCaseParser::TestGroupDescriptionContext* FuncTestCaseParser::WindowFuncTestGroupContext::testGroupDescription() {
  return getRuleContext<FuncTestCaseParser::TestGroupDescriptionContext>(0);
}

std::vector<FuncTestCaseParser::WindowFuncTestCaseContext *> FuncTestCaseParser::WindowFuncTestGroupContext::windowFuncTestCase() {
  return getRuleContexts<FuncTestCaseParser::WindowFuncTestCaseContext>();
}

FuncTestCaseParser::WindowFuncTestCaseContext* FuncTestCaseParser::WindowFuncTestGroupContext::windowFuncTestCase(size_t i) {
  return getRuleContext<FuncTestCaseParser::WindowFuncTestCaseContext>(i);
}

FuncTestCaseParser::WindowFuncTestGroupContext::WindowFuncTestGroupContext(TestGroupContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::WindowFuncTestGroupContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowFuncTestGroup(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::TestGroupContext* FuncTestCaseParser::testGroup() {
  TestGroupContext *_localctx = _tracker.createInstance<TestGroupContext>(_ctx, getState());
  enterRule(_localctx, 14, FuncTestCaseParser::RuleTestGroup);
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
    setState(258);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<FuncTestCaseParser::ScalarFuncTestGroupContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(235);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == FuncTestCaseParser::DescriptionLine) {
        setState(234);
        testGroupDescription();
      }
      setState(238); 
      _errHandler->sync(this);
      alt = 1;
      do {
        switch (alt) {
          case 1: {
                setState(237);
                testCase();
                break;
              }

        default:
          throw NoViableAltException(this);
        }
        setState(240); 
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx);
      } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<FuncTestCaseParser::AggregateFuncTestGroupContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(243);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == FuncTestCaseParser::DescriptionLine) {
        setState(242);
        testGroupDescription();
      }
      setState(246); 
      _errHandler->sync(this);
      alt = 1;
      do {
        switch (alt) {
          case 1: {
                setState(245);
                aggFuncTestCase();
                break;
              }

        default:
          throw NoViableAltException(this);
        }
        setState(248); 
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
      } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<FuncTestCaseParser::WindowFuncTestGroupContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(251);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == FuncTestCaseParser::DescriptionLine) {
        setState(250);
        testGroupDescription();
      }
      setState(254); 
      _errHandler->sync(this);
      alt = 1;
      do {
        switch (alt) {
          case 1: {
                setState(253);
                windowFuncTestCase();
                break;
              }

        default:
          throw NoViableAltException(this);
        }
        setState(256); 
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
      } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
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

//----------------- ArgumentsContext ------------------------------------------------------------------

FuncTestCaseParser::ArgumentsContext::ArgumentsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<FuncTestCaseParser::ArgumentContext *> FuncTestCaseParser::ArgumentsContext::argument() {
  return getRuleContexts<FuncTestCaseParser::ArgumentContext>();
}

FuncTestCaseParser::ArgumentContext* FuncTestCaseParser::ArgumentsContext::argument(size_t i) {
  return getRuleContext<FuncTestCaseParser::ArgumentContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::ArgumentsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::ArgumentsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::ArgumentsContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleArguments;
}


std::any FuncTestCaseParser::ArgumentsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitArguments(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::ArgumentsContext* FuncTestCaseParser::arguments() {
  ArgumentsContext *_localctx = _tracker.createInstance<ArgumentsContext>(_ctx, getState());
  enterRule(_localctx, 16, FuncTestCaseParser::RuleArguments);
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
    setState(260);
    argument();
    setState(265);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::Comma) {
      setState(261);
      match(FuncTestCaseParser::Comma);
      setState(262);
      argument();
      setState(267);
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

//----------------- ResultContext ------------------------------------------------------------------

FuncTestCaseParser::ResultContext::ResultContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::ArgumentContext* FuncTestCaseParser::ResultContext::argument() {
  return getRuleContext<FuncTestCaseParser::ArgumentContext>(0);
}

FuncTestCaseParser::SubstraitErrorContext* FuncTestCaseParser::ResultContext::substraitError() {
  return getRuleContext<FuncTestCaseParser::SubstraitErrorContext>(0);
}


size_t FuncTestCaseParser::ResultContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleResult;
}


std::any FuncTestCaseParser::ResultContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitResult(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::ResultContext* FuncTestCaseParser::result() {
  ResultContext *_localctx = _tracker.createInstance<ResultContext>(_ctx, getState());
  enterRule(_localctx, 18, FuncTestCaseParser::RuleResult);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(270);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::NaN:
      case FuncTestCaseParser::Truncate:
      case FuncTestCaseParser::IntegerLiteral:
      case FuncTestCaseParser::DecimalLiteral:
      case FuncTestCaseParser::FloatLiteral:
      case FuncTestCaseParser::BooleanLiteral:
      case FuncTestCaseParser::TimestampTzLiteral:
      case FuncTestCaseParser::TimestampLiteral:
      case FuncTestCaseParser::TimeLiteral:
      case FuncTestCaseParser::DateLiteral:
      case FuncTestCaseParser::IntervalYearLiteral:
      case FuncTestCaseParser::IntervalDayLiteral:
      case FuncTestCaseParser::IntervalCompoundLiteral:
      case FuncTestCaseParser::NullLiteral:
      case FuncTestCaseParser::StringLiteral:
      case FuncTestCaseParser::OBrace:
      case FuncTestCaseParser::OParen:
      case FuncTestCaseParser::OBracket:
      case FuncTestCaseParser::And:
      case FuncTestCaseParser::Or:
      case FuncTestCaseParser::Identifier: {
        enterOuterAlt(_localctx, 1);
        setState(268);
        argument();
        break;
      }

      case FuncTestCaseParser::ErrorResult:
      case FuncTestCaseParser::UndefineResult: {
        enterOuterAlt(_localctx, 2);
        setState(269);
        substraitError();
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

//----------------- ArgumentContext ------------------------------------------------------------------

FuncTestCaseParser::ArgumentContext::ArgumentContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::NullArgContext* FuncTestCaseParser::ArgumentContext::nullArg() {
  return getRuleContext<FuncTestCaseParser::NullArgContext>(0);
}

FuncTestCaseParser::EnumArgContext* FuncTestCaseParser::ArgumentContext::enumArg() {
  return getRuleContext<FuncTestCaseParser::EnumArgContext>(0);
}

FuncTestCaseParser::IntArgContext* FuncTestCaseParser::ArgumentContext::intArg() {
  return getRuleContext<FuncTestCaseParser::IntArgContext>(0);
}

FuncTestCaseParser::FloatArgContext* FuncTestCaseParser::ArgumentContext::floatArg() {
  return getRuleContext<FuncTestCaseParser::FloatArgContext>(0);
}

FuncTestCaseParser::BooleanArgContext* FuncTestCaseParser::ArgumentContext::booleanArg() {
  return getRuleContext<FuncTestCaseParser::BooleanArgContext>(0);
}

FuncTestCaseParser::StringArgContext* FuncTestCaseParser::ArgumentContext::stringArg() {
  return getRuleContext<FuncTestCaseParser::StringArgContext>(0);
}

FuncTestCaseParser::DecimalArgContext* FuncTestCaseParser::ArgumentContext::decimalArg() {
  return getRuleContext<FuncTestCaseParser::DecimalArgContext>(0);
}

FuncTestCaseParser::DateArgContext* FuncTestCaseParser::ArgumentContext::dateArg() {
  return getRuleContext<FuncTestCaseParser::DateArgContext>(0);
}

FuncTestCaseParser::IntervalYearArgContext* FuncTestCaseParser::ArgumentContext::intervalYearArg() {
  return getRuleContext<FuncTestCaseParser::IntervalYearArgContext>(0);
}

FuncTestCaseParser::IntervalDayArgContext* FuncTestCaseParser::ArgumentContext::intervalDayArg() {
  return getRuleContext<FuncTestCaseParser::IntervalDayArgContext>(0);
}

FuncTestCaseParser::IntervalCompoundArgContext* FuncTestCaseParser::ArgumentContext::intervalCompoundArg() {
  return getRuleContext<FuncTestCaseParser::IntervalCompoundArgContext>(0);
}

FuncTestCaseParser::FixedCharArgContext* FuncTestCaseParser::ArgumentContext::fixedCharArg() {
  return getRuleContext<FuncTestCaseParser::FixedCharArgContext>(0);
}

FuncTestCaseParser::VarCharArgContext* FuncTestCaseParser::ArgumentContext::varCharArg() {
  return getRuleContext<FuncTestCaseParser::VarCharArgContext>(0);
}

FuncTestCaseParser::FixedBinaryArgContext* FuncTestCaseParser::ArgumentContext::fixedBinaryArg() {
  return getRuleContext<FuncTestCaseParser::FixedBinaryArgContext>(0);
}

FuncTestCaseParser::PrecisionTimeArgContext* FuncTestCaseParser::ArgumentContext::precisionTimeArg() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimeArgContext>(0);
}

FuncTestCaseParser::PrecisionTimestampArgContext* FuncTestCaseParser::ArgumentContext::precisionTimestampArg() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimestampArgContext>(0);
}

FuncTestCaseParser::PrecisionTimestampTZArgContext* FuncTestCaseParser::ArgumentContext::precisionTimestampTZArg() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimestampTZArgContext>(0);
}

FuncTestCaseParser::ListArgContext* FuncTestCaseParser::ArgumentContext::listArg() {
  return getRuleContext<FuncTestCaseParser::ListArgContext>(0);
}

FuncTestCaseParser::StructArgContext* FuncTestCaseParser::ArgumentContext::structArg() {
  return getRuleContext<FuncTestCaseParser::StructArgContext>(0);
}

FuncTestCaseParser::MapArgContext* FuncTestCaseParser::ArgumentContext::mapArg() {
  return getRuleContext<FuncTestCaseParser::MapArgContext>(0);
}

FuncTestCaseParser::UserDefinedArgContext* FuncTestCaseParser::ArgumentContext::userDefinedArg() {
  return getRuleContext<FuncTestCaseParser::UserDefinedArgContext>(0);
}

FuncTestCaseParser::LambdaArgContext* FuncTestCaseParser::ArgumentContext::lambdaArg() {
  return getRuleContext<FuncTestCaseParser::LambdaArgContext>(0);
}

FuncTestCaseParser::FuncCallArgContext* FuncTestCaseParser::ArgumentContext::funcCallArg() {
  return getRuleContext<FuncTestCaseParser::FuncCallArgContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::ArgumentContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}


size_t FuncTestCaseParser::ArgumentContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleArgument;
}


std::any FuncTestCaseParser::ArgumentContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitArgument(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::ArgumentContext* FuncTestCaseParser::argument() {
  ArgumentContext *_localctx = _tracker.createInstance<ArgumentContext>(_ctx, getState());
  enterRule(_localctx, 20, FuncTestCaseParser::RuleArgument);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(296);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(272);
      nullArg();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(273);
      enumArg();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(274);
      intArg();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(275);
      floatArg();
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(276);
      booleanArg();
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(277);
      stringArg();
      break;
    }

    case 7: {
      enterOuterAlt(_localctx, 7);
      setState(278);
      decimalArg();
      break;
    }

    case 8: {
      enterOuterAlt(_localctx, 8);
      setState(279);
      dateArg();
      break;
    }

    case 9: {
      enterOuterAlt(_localctx, 9);
      setState(280);
      intervalYearArg();
      break;
    }

    case 10: {
      enterOuterAlt(_localctx, 10);
      setState(281);
      intervalDayArg();
      break;
    }

    case 11: {
      enterOuterAlt(_localctx, 11);
      setState(282);
      intervalCompoundArg();
      break;
    }

    case 12: {
      enterOuterAlt(_localctx, 12);
      setState(283);
      fixedCharArg();
      break;
    }

    case 13: {
      enterOuterAlt(_localctx, 13);
      setState(284);
      varCharArg();
      break;
    }

    case 14: {
      enterOuterAlt(_localctx, 14);
      setState(285);
      fixedBinaryArg();
      break;
    }

    case 15: {
      enterOuterAlt(_localctx, 15);
      setState(286);
      precisionTimeArg();
      break;
    }

    case 16: {
      enterOuterAlt(_localctx, 16);
      setState(287);
      precisionTimestampArg();
      break;
    }

    case 17: {
      enterOuterAlt(_localctx, 17);
      setState(288);
      precisionTimestampTZArg();
      break;
    }

    case 18: {
      enterOuterAlt(_localctx, 18);
      setState(289);
      listArg();
      break;
    }

    case 19: {
      enterOuterAlt(_localctx, 19);
      setState(290);
      structArg();
      break;
    }

    case 20: {
      enterOuterAlt(_localctx, 20);
      setState(291);
      mapArg();
      break;
    }

    case 21: {
      enterOuterAlt(_localctx, 21);
      setState(292);
      userDefinedArg();
      break;
    }

    case 22: {
      enterOuterAlt(_localctx, 22);
      setState(293);
      lambdaArg();
      break;
    }

    case 23: {
      enterOuterAlt(_localctx, 23);
      setState(294);
      funcCallArg();
      break;
    }

    case 24: {
      enterOuterAlt(_localctx, 24);
      setState(295);
      match(FuncTestCaseParser::Identifier);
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

//----------------- AggFuncTestCaseContext ------------------------------------------------------------------

FuncTestCaseParser::AggFuncTestCaseContext::AggFuncTestCaseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::AggFuncCallContext* FuncTestCaseParser::AggFuncTestCaseContext::aggFuncCall() {
  return getRuleContext<FuncTestCaseParser::AggFuncCallContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::AggFuncTestCaseContext::Eq() {
  return getToken(FuncTestCaseParser::Eq, 0);
}

FuncTestCaseParser::ResultContext* FuncTestCaseParser::AggFuncTestCaseContext::result() {
  return getRuleContext<FuncTestCaseParser::ResultContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::AggFuncTestCaseContext::OBracket() {
  return getToken(FuncTestCaseParser::OBracket, 0);
}

FuncTestCaseParser::FuncOptionsContext* FuncTestCaseParser::AggFuncTestCaseContext::funcOptions() {
  return getRuleContext<FuncTestCaseParser::FuncOptionsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::AggFuncTestCaseContext::CBracket() {
  return getToken(FuncTestCaseParser::CBracket, 0);
}


size_t FuncTestCaseParser::AggFuncTestCaseContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleAggFuncTestCase;
}


std::any FuncTestCaseParser::AggFuncTestCaseContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitAggFuncTestCase(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::AggFuncTestCaseContext* FuncTestCaseParser::aggFuncTestCase() {
  AggFuncTestCaseContext *_localctx = _tracker.createInstance<AggFuncTestCaseContext>(_ctx, getState());
  enterRule(_localctx, 22, FuncTestCaseParser::RuleAggFuncTestCase);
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
    setState(298);
    aggFuncCall();
    setState(303);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OBracket) {
      setState(299);
      match(FuncTestCaseParser::OBracket);
      setState(300);
      funcOptions();
      setState(301);
      match(FuncTestCaseParser::CBracket);
    }
    setState(305);
    match(FuncTestCaseParser::Eq);
    setState(306);
    result();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AggFuncCallContext ------------------------------------------------------------------

FuncTestCaseParser::AggFuncCallContext::AggFuncCallContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::AggFuncCallContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleAggFuncCall;
}

void FuncTestCaseParser::AggFuncCallContext::copyFrom(AggFuncCallContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- SingleArgAggregateFuncCallContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::SingleArgAggregateFuncCallContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

FuncTestCaseParser::DataColumnContext* FuncTestCaseParser::SingleArgAggregateFuncCallContext::dataColumn() {
  return getRuleContext<FuncTestCaseParser::DataColumnContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::SingleArgAggregateFuncCallContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::SingleArgAggregateFuncCallContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}

FuncTestCaseParser::SingleArgAggregateFuncCallContext::SingleArgAggregateFuncCallContext(AggFuncCallContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::SingleArgAggregateFuncCallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitSingleArgAggregateFuncCall(this);
  else
    return visitor->visitChildren(this);
}
//----------------- MultiArgAggregateFuncCallContext ------------------------------------------------------------------

FuncTestCaseParser::TableDataContext* FuncTestCaseParser::MultiArgAggregateFuncCallContext::tableData() {
  return getRuleContext<FuncTestCaseParser::TableDataContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::MultiArgAggregateFuncCallContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::MultiArgAggregateFuncCallContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::MultiArgAggregateFuncCallContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}

FuncTestCaseParser::QualifiedAggregateFuncArgsContext* FuncTestCaseParser::MultiArgAggregateFuncCallContext::qualifiedAggregateFuncArgs() {
  return getRuleContext<FuncTestCaseParser::QualifiedAggregateFuncArgsContext>(0);
}

FuncTestCaseParser::MultiArgAggregateFuncCallContext::MultiArgAggregateFuncCallContext(AggFuncCallContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::MultiArgAggregateFuncCallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitMultiArgAggregateFuncCall(this);
  else
    return visitor->visitChildren(this);
}
//----------------- CompactAggregateFuncCallContext ------------------------------------------------------------------

FuncTestCaseParser::TableRowsContext* FuncTestCaseParser::CompactAggregateFuncCallContext::tableRows() {
  return getRuleContext<FuncTestCaseParser::TableRowsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::CompactAggregateFuncCallContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::CompactAggregateFuncCallContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::CompactAggregateFuncCallContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}

FuncTestCaseParser::AggregateFuncArgsContext* FuncTestCaseParser::CompactAggregateFuncCallContext::aggregateFuncArgs() {
  return getRuleContext<FuncTestCaseParser::AggregateFuncArgsContext>(0);
}

FuncTestCaseParser::CompactAggregateFuncCallContext::CompactAggregateFuncCallContext(AggFuncCallContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::CompactAggregateFuncCallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitCompactAggregateFuncCall(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::AggFuncCallContext* FuncTestCaseParser::aggFuncCall() {
  AggFuncCallContext *_localctx = _tracker.createInstance<AggFuncCallContext>(_ctx, getState());
  enterRule(_localctx, 24, FuncTestCaseParser::RuleAggFuncCall);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(329);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::Define: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::MultiArgAggregateFuncCallContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(308);
        tableData();
        setState(309);
        antlrcpp::downCast<MultiArgAggregateFuncCallContext *>(_localctx)->funcName = identifier();
        setState(310);
        match(FuncTestCaseParser::OParen);
        setState(312);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 3342549608562688) != 0) || ((((_la - 114) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 114)) & 17925) != 0)) {
          setState(311);
          qualifiedAggregateFuncArgs();
        }
        setState(314);
        match(FuncTestCaseParser::CParen);
        break;
      }

      case FuncTestCaseParser::OParen: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::CompactAggregateFuncCallContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(316);
        tableRows();
        setState(317);
        antlrcpp::downCast<CompactAggregateFuncCallContext *>(_localctx)->functName = identifier();
        setState(318);
        match(FuncTestCaseParser::OParen);
        setState(320);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 12349748863303680) != 0) || ((((_la - 114) & ~ 0x3fULL) == 0) &&
          ((1ULL << (_la - 114)) & 17925) != 0)) {
          setState(319);
          aggregateFuncArgs();
        }
        setState(322);
        match(FuncTestCaseParser::CParen);
        break;
      }

      case FuncTestCaseParser::Truncate:
      case FuncTestCaseParser::And:
      case FuncTestCaseParser::Or:
      case FuncTestCaseParser::Identifier: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::SingleArgAggregateFuncCallContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(324);
        antlrcpp::downCast<SingleArgAggregateFuncCallContext *>(_localctx)->functName = identifier();
        setState(325);
        match(FuncTestCaseParser::OParen);
        setState(326);
        dataColumn();
        setState(327);
        match(FuncTestCaseParser::CParen);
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

//----------------- WindowFuncTestCaseContext ------------------------------------------------------------------

FuncTestCaseParser::WindowFuncTestCaseContext::WindowFuncTestCaseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::WindowFuncCallContext* FuncTestCaseParser::WindowFuncTestCaseContext::windowFuncCall() {
  return getRuleContext<FuncTestCaseParser::WindowFuncCallContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncTestCaseContext::Eq() {
  return getToken(FuncTestCaseParser::Eq, 0);
}

FuncTestCaseParser::WindowResultContext* FuncTestCaseParser::WindowFuncTestCaseContext::windowResult() {
  return getRuleContext<FuncTestCaseParser::WindowResultContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncTestCaseContext::OBracket() {
  return getToken(FuncTestCaseParser::OBracket, 0);
}

FuncTestCaseParser::FuncOptionsContext* FuncTestCaseParser::WindowFuncTestCaseContext::funcOptions() {
  return getRuleContext<FuncTestCaseParser::FuncOptionsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncTestCaseContext::CBracket() {
  return getToken(FuncTestCaseParser::CBracket, 0);
}


size_t FuncTestCaseParser::WindowFuncTestCaseContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleWindowFuncTestCase;
}


std::any FuncTestCaseParser::WindowFuncTestCaseContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowFuncTestCase(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::WindowFuncTestCaseContext* FuncTestCaseParser::windowFuncTestCase() {
  WindowFuncTestCaseContext *_localctx = _tracker.createInstance<WindowFuncTestCaseContext>(_ctx, getState());
  enterRule(_localctx, 26, FuncTestCaseParser::RuleWindowFuncTestCase);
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
    setState(331);
    windowFuncCall();
    setState(336);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OBracket) {
      setState(332);
      match(FuncTestCaseParser::OBracket);
      setState(333);
      funcOptions();
      setState(334);
      match(FuncTestCaseParser::CBracket);
    }
    setState(338);
    match(FuncTestCaseParser::Eq);
    setState(339);
    windowResult();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WindowFuncCallContext ------------------------------------------------------------------

FuncTestCaseParser::WindowFuncCallContext::WindowFuncCallContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::TableDataContext* FuncTestCaseParser::WindowFuncCallContext::tableData() {
  return getRuleContext<FuncTestCaseParser::TableDataContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncCallContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncCallContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncCallContext::Over() {
  return getToken(FuncTestCaseParser::Over, 0);
}

FuncTestCaseParser::WindowFuncNameContext* FuncTestCaseParser::WindowFuncCallContext::windowFuncName() {
  return getRuleContext<FuncTestCaseParser::WindowFuncNameContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncCallContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}

FuncTestCaseParser::WindowFuncArgsContext* FuncTestCaseParser::WindowFuncCallContext::windowFuncArgs() {
  return getRuleContext<FuncTestCaseParser::WindowFuncArgsContext>(0);
}


size_t FuncTestCaseParser::WindowFuncCallContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleWindowFuncCall;
}


std::any FuncTestCaseParser::WindowFuncCallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowFuncCall(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::WindowFuncCallContext* FuncTestCaseParser::windowFuncCall() {
  WindowFuncCallContext *_localctx = _tracker.createInstance<WindowFuncCallContext>(_ctx, getState());
  enterRule(_localctx, 28, FuncTestCaseParser::RuleWindowFuncCall);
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
    setState(341);
    tableData();
    setState(342);
    antlrcpp::downCast<WindowFuncCallContext *>(_localctx)->funcName = windowFuncName();
    setState(343);
    match(FuncTestCaseParser::OParen);
    setState(345);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 12349748863303680) != 0) || ((((_la - 114) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 114)) & 17925) != 0)) {
      setState(344);
      windowFuncArgs();
    }
    setState(347);
    match(FuncTestCaseParser::CParen);
    setState(348);
    match(FuncTestCaseParser::Over);
    setState(349);
    antlrcpp::downCast<WindowFuncCallContext *>(_localctx)->frameRef = match(FuncTestCaseParser::Identifier);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WindowFuncNameContext ------------------------------------------------------------------

FuncTestCaseParser::WindowFuncNameContext::WindowFuncNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::WindowFuncNameContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}


size_t FuncTestCaseParser::WindowFuncNameContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleWindowFuncName;
}


std::any FuncTestCaseParser::WindowFuncNameContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowFuncName(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::WindowFuncNameContext* FuncTestCaseParser::windowFuncName() {
  WindowFuncNameContext *_localctx = _tracker.createInstance<WindowFuncNameContext>(_ctx, getState());
  enterRule(_localctx, 30, FuncTestCaseParser::RuleWindowFuncName);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(351);
    identifier();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WindowResultContext ------------------------------------------------------------------

FuncTestCaseParser::WindowResultContext::WindowResultContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::DataColumnContext* FuncTestCaseParser::WindowResultContext::dataColumn() {
  return getRuleContext<FuncTestCaseParser::DataColumnContext>(0);
}

FuncTestCaseParser::SubstraitErrorContext* FuncTestCaseParser::WindowResultContext::substraitError() {
  return getRuleContext<FuncTestCaseParser::SubstraitErrorContext>(0);
}


size_t FuncTestCaseParser::WindowResultContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleWindowResult;
}


std::any FuncTestCaseParser::WindowResultContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowResult(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::WindowResultContext* FuncTestCaseParser::windowResult() {
  WindowResultContext *_localctx = _tracker.createInstance<WindowResultContext>(_ctx, getState());
  enterRule(_localctx, 32, FuncTestCaseParser::RuleWindowResult);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(355);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::OParen: {
        enterOuterAlt(_localctx, 1);
        setState(353);
        dataColumn();
        break;
      }

      case FuncTestCaseParser::ErrorResult:
      case FuncTestCaseParser::UndefineResult: {
        enterOuterAlt(_localctx, 2);
        setState(354);
        substraitError();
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

//----------------- TableDataContext ------------------------------------------------------------------

FuncTestCaseParser::TableDataContext::TableDataContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::TableDataContext::Define() {
  return getToken(FuncTestCaseParser::Define, 0);
}

tree::TerminalNode* FuncTestCaseParser::TableDataContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

std::vector<FuncTestCaseParser::DataTypeContext *> FuncTestCaseParser::TableDataContext::dataType() {
  return getRuleContexts<FuncTestCaseParser::DataTypeContext>();
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::TableDataContext::dataType(size_t i) {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(i);
}

tree::TerminalNode* FuncTestCaseParser::TableDataContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::TableDataContext::Eq() {
  return getToken(FuncTestCaseParser::Eq, 0);
}

FuncTestCaseParser::TableRowsContext* FuncTestCaseParser::TableDataContext::tableRows() {
  return getRuleContext<FuncTestCaseParser::TableRowsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::TableDataContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::TableDataContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::TableDataContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::TableDataContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleTableData;
}


std::any FuncTestCaseParser::TableDataContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitTableData(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::TableDataContext* FuncTestCaseParser::tableData() {
  TableDataContext *_localctx = _tracker.createInstance<TableDataContext>(_ctx, getState());
  enterRule(_localctx, 34, FuncTestCaseParser::RuleTableData);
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
    setState(357);
    match(FuncTestCaseParser::Define);
    setState(358);
    antlrcpp::downCast<TableDataContext *>(_localctx)->tableName = match(FuncTestCaseParser::Identifier);
    setState(359);
    match(FuncTestCaseParser::OParen);
    setState(360);
    dataType();
    setState(365);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::Comma) {
      setState(361);
      match(FuncTestCaseParser::Comma);
      setState(362);
      dataType();
      setState(367);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(368);
    match(FuncTestCaseParser::CParen);
    setState(369);
    match(FuncTestCaseParser::Eq);
    setState(370);
    tableRows();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TableRowsContext ------------------------------------------------------------------

FuncTestCaseParser::TableRowsContext::TableRowsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::TableRowsContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::TableRowsContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

std::vector<FuncTestCaseParser::ColumnValuesContext *> FuncTestCaseParser::TableRowsContext::columnValues() {
  return getRuleContexts<FuncTestCaseParser::ColumnValuesContext>();
}

FuncTestCaseParser::ColumnValuesContext* FuncTestCaseParser::TableRowsContext::columnValues(size_t i) {
  return getRuleContext<FuncTestCaseParser::ColumnValuesContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::TableRowsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::TableRowsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::TableRowsContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleTableRows;
}


std::any FuncTestCaseParser::TableRowsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitTableRows(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::TableRowsContext* FuncTestCaseParser::tableRows() {
  TableRowsContext *_localctx = _tracker.createInstance<TableRowsContext>(_ctx, getState());
  enterRule(_localctx, 36, FuncTestCaseParser::RuleTableRows);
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
    setState(372);
    match(FuncTestCaseParser::OParen);
    setState(381);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OParen) {
      setState(373);
      columnValues();
      setState(378);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == FuncTestCaseParser::Comma) {
        setState(374);
        match(FuncTestCaseParser::Comma);
        setState(375);
        columnValues();
        setState(380);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(383);
    match(FuncTestCaseParser::CParen);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DataColumnContext ------------------------------------------------------------------

FuncTestCaseParser::DataColumnContext::DataColumnContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::ColumnValuesContext* FuncTestCaseParser::DataColumnContext::columnValues() {
  return getRuleContext<FuncTestCaseParser::ColumnValuesContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::DataColumnContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::DataColumnContext::dataType() {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(0);
}


size_t FuncTestCaseParser::DataColumnContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDataColumn;
}


std::any FuncTestCaseParser::DataColumnContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDataColumn(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DataColumnContext* FuncTestCaseParser::dataColumn() {
  DataColumnContext *_localctx = _tracker.createInstance<DataColumnContext>(_ctx, getState());
  enterRule(_localctx, 38, FuncTestCaseParser::RuleDataColumn);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(385);
    columnValues();
    setState(386);
    match(FuncTestCaseParser::DoubleColon);
    setState(387);
    dataType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ColumnValuesContext ------------------------------------------------------------------

FuncTestCaseParser::ColumnValuesContext::ColumnValuesContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::ColumnValuesContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::ColumnValuesContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

std::vector<FuncTestCaseParser::LiteralContext *> FuncTestCaseParser::ColumnValuesContext::literal() {
  return getRuleContexts<FuncTestCaseParser::LiteralContext>();
}

FuncTestCaseParser::LiteralContext* FuncTestCaseParser::ColumnValuesContext::literal(size_t i) {
  return getRuleContext<FuncTestCaseParser::LiteralContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::ColumnValuesContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::ColumnValuesContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::ColumnValuesContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleColumnValues;
}


std::any FuncTestCaseParser::ColumnValuesContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitColumnValues(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::ColumnValuesContext* FuncTestCaseParser::columnValues() {
  ColumnValuesContext *_localctx = _tracker.createInstance<ColumnValuesContext>(_ctx, getState());
  enterRule(_localctx, 40, FuncTestCaseParser::RuleColumnValues);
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
    setState(389);
    match(FuncTestCaseParser::OParen);
    setState(398);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1090749761323008) != 0)) {
      setState(390);
      literal();
      setState(395);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == FuncTestCaseParser::Comma) {
        setState(391);
        match(FuncTestCaseParser::Comma);
        setState(392);
        literal();
        setState(397);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(400);
    match(FuncTestCaseParser::CParen);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LiteralContext ------------------------------------------------------------------

FuncTestCaseParser::LiteralContext::LiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::NullLiteral() {
  return getToken(FuncTestCaseParser::NullLiteral, 0);
}

FuncTestCaseParser::NumericLiteralContext* FuncTestCaseParser::LiteralContext::numericLiteral() {
  return getRuleContext<FuncTestCaseParser::NumericLiteralContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::BooleanLiteral() {
  return getToken(FuncTestCaseParser::BooleanLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::StringLiteral() {
  return getToken(FuncTestCaseParser::StringLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::DateLiteral() {
  return getToken(FuncTestCaseParser::DateLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::TimeLiteral() {
  return getToken(FuncTestCaseParser::TimeLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::TimestampLiteral() {
  return getToken(FuncTestCaseParser::TimestampLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::TimestampTzLiteral() {
  return getToken(FuncTestCaseParser::TimestampTzLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::IntervalYearLiteral() {
  return getToken(FuncTestCaseParser::IntervalYearLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::IntervalDayLiteral() {
  return getToken(FuncTestCaseParser::IntervalDayLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralContext::IntervalCompoundLiteral() {
  return getToken(FuncTestCaseParser::IntervalCompoundLiteral, 0);
}


size_t FuncTestCaseParser::LiteralContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLiteral;
}


std::any FuncTestCaseParser::LiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLiteral(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LiteralContext* FuncTestCaseParser::literal() {
  LiteralContext *_localctx = _tracker.createInstance<LiteralContext>(_ctx, getState());
  enterRule(_localctx, 42, FuncTestCaseParser::RuleLiteral);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(413);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::NullLiteral: {
        enterOuterAlt(_localctx, 1);
        setState(402);
        match(FuncTestCaseParser::NullLiteral);
        break;
      }

      case FuncTestCaseParser::NaN:
      case FuncTestCaseParser::IntegerLiteral:
      case FuncTestCaseParser::DecimalLiteral:
      case FuncTestCaseParser::FloatLiteral: {
        enterOuterAlt(_localctx, 2);
        setState(403);
        numericLiteral();
        break;
      }

      case FuncTestCaseParser::BooleanLiteral: {
        enterOuterAlt(_localctx, 3);
        setState(404);
        match(FuncTestCaseParser::BooleanLiteral);
        break;
      }

      case FuncTestCaseParser::StringLiteral: {
        enterOuterAlt(_localctx, 4);
        setState(405);
        match(FuncTestCaseParser::StringLiteral);
        break;
      }

      case FuncTestCaseParser::DateLiteral: {
        enterOuterAlt(_localctx, 5);
        setState(406);
        match(FuncTestCaseParser::DateLiteral);
        break;
      }

      case FuncTestCaseParser::TimeLiteral: {
        enterOuterAlt(_localctx, 6);
        setState(407);
        match(FuncTestCaseParser::TimeLiteral);
        break;
      }

      case FuncTestCaseParser::TimestampLiteral: {
        enterOuterAlt(_localctx, 7);
        setState(408);
        match(FuncTestCaseParser::TimestampLiteral);
        break;
      }

      case FuncTestCaseParser::TimestampTzLiteral: {
        enterOuterAlt(_localctx, 8);
        setState(409);
        match(FuncTestCaseParser::TimestampTzLiteral);
        break;
      }

      case FuncTestCaseParser::IntervalYearLiteral: {
        enterOuterAlt(_localctx, 9);
        setState(410);
        match(FuncTestCaseParser::IntervalYearLiteral);
        break;
      }

      case FuncTestCaseParser::IntervalDayLiteral: {
        enterOuterAlt(_localctx, 10);
        setState(411);
        match(FuncTestCaseParser::IntervalDayLiteral);
        break;
      }

      case FuncTestCaseParser::IntervalCompoundLiteral: {
        enterOuterAlt(_localctx, 11);
        setState(412);
        match(FuncTestCaseParser::IntervalCompoundLiteral);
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

//----------------- QualifiedAggregateFuncArgsContext ------------------------------------------------------------------

FuncTestCaseParser::QualifiedAggregateFuncArgsContext::QualifiedAggregateFuncArgsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<FuncTestCaseParser::QualifiedAggregateFuncArgContext *> FuncTestCaseParser::QualifiedAggregateFuncArgsContext::qualifiedAggregateFuncArg() {
  return getRuleContexts<FuncTestCaseParser::QualifiedAggregateFuncArgContext>();
}

FuncTestCaseParser::QualifiedAggregateFuncArgContext* FuncTestCaseParser::QualifiedAggregateFuncArgsContext::qualifiedAggregateFuncArg(size_t i) {
  return getRuleContext<FuncTestCaseParser::QualifiedAggregateFuncArgContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::QualifiedAggregateFuncArgsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::QualifiedAggregateFuncArgsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::QualifiedAggregateFuncArgsContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleQualifiedAggregateFuncArgs;
}


std::any FuncTestCaseParser::QualifiedAggregateFuncArgsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitQualifiedAggregateFuncArgs(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::QualifiedAggregateFuncArgsContext* FuncTestCaseParser::qualifiedAggregateFuncArgs() {
  QualifiedAggregateFuncArgsContext *_localctx = _tracker.createInstance<QualifiedAggregateFuncArgsContext>(_ctx, getState());
  enterRule(_localctx, 44, FuncTestCaseParser::RuleQualifiedAggregateFuncArgs);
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
    setState(415);
    qualifiedAggregateFuncArg();
    setState(420);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::Comma) {
      setState(416);
      match(FuncTestCaseParser::Comma);
      setState(417);
      qualifiedAggregateFuncArg();
      setState(422);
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

//----------------- AggregateFuncArgsContext ------------------------------------------------------------------

FuncTestCaseParser::AggregateFuncArgsContext::AggregateFuncArgsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<FuncTestCaseParser::AggregateFuncArgContext *> FuncTestCaseParser::AggregateFuncArgsContext::aggregateFuncArg() {
  return getRuleContexts<FuncTestCaseParser::AggregateFuncArgContext>();
}

FuncTestCaseParser::AggregateFuncArgContext* FuncTestCaseParser::AggregateFuncArgsContext::aggregateFuncArg(size_t i) {
  return getRuleContext<FuncTestCaseParser::AggregateFuncArgContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::AggregateFuncArgsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::AggregateFuncArgsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::AggregateFuncArgsContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleAggregateFuncArgs;
}


std::any FuncTestCaseParser::AggregateFuncArgsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitAggregateFuncArgs(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::AggregateFuncArgsContext* FuncTestCaseParser::aggregateFuncArgs() {
  AggregateFuncArgsContext *_localctx = _tracker.createInstance<AggregateFuncArgsContext>(_ctx, getState());
  enterRule(_localctx, 46, FuncTestCaseParser::RuleAggregateFuncArgs);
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
    setState(423);
    aggregateFuncArg();
    setState(428);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::Comma) {
      setState(424);
      match(FuncTestCaseParser::Comma);
      setState(425);
      aggregateFuncArg();
      setState(430);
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

//----------------- QualifiedAggregateFuncArgContext ------------------------------------------------------------------

FuncTestCaseParser::QualifiedAggregateFuncArgContext::QualifiedAggregateFuncArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::QualifiedAggregateFuncArgContext::Dot() {
  return getToken(FuncTestCaseParser::Dot, 0);
}

tree::TerminalNode* FuncTestCaseParser::QualifiedAggregateFuncArgContext::ColumnName() {
  return getToken(FuncTestCaseParser::ColumnName, 0);
}

tree::TerminalNode* FuncTestCaseParser::QualifiedAggregateFuncArgContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}

FuncTestCaseParser::ArgumentContext* FuncTestCaseParser::QualifiedAggregateFuncArgContext::argument() {
  return getRuleContext<FuncTestCaseParser::ArgumentContext>(0);
}


size_t FuncTestCaseParser::QualifiedAggregateFuncArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleQualifiedAggregateFuncArg;
}


std::any FuncTestCaseParser::QualifiedAggregateFuncArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitQualifiedAggregateFuncArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::QualifiedAggregateFuncArgContext* FuncTestCaseParser::qualifiedAggregateFuncArg() {
  QualifiedAggregateFuncArgContext *_localctx = _tracker.createInstance<QualifiedAggregateFuncArgContext>(_ctx, getState());
  enterRule(_localctx, 48, FuncTestCaseParser::RuleQualifiedAggregateFuncArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(435);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(431);
      antlrcpp::downCast<QualifiedAggregateFuncArgContext *>(_localctx)->tableName = match(FuncTestCaseParser::Identifier);
      setState(432);
      match(FuncTestCaseParser::Dot);
      setState(433);
      match(FuncTestCaseParser::ColumnName);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(434);
      argument();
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

//----------------- AggregateFuncArgContext ------------------------------------------------------------------

FuncTestCaseParser::AggregateFuncArgContext::AggregateFuncArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::AggregateFuncArgContext::ColumnName() {
  return getToken(FuncTestCaseParser::ColumnName, 0);
}

tree::TerminalNode* FuncTestCaseParser::AggregateFuncArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::AggregateFuncArgContext::dataType() {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(0);
}

FuncTestCaseParser::ArgumentContext* FuncTestCaseParser::AggregateFuncArgContext::argument() {
  return getRuleContext<FuncTestCaseParser::ArgumentContext>(0);
}


size_t FuncTestCaseParser::AggregateFuncArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleAggregateFuncArg;
}


std::any FuncTestCaseParser::AggregateFuncArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitAggregateFuncArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::AggregateFuncArgContext* FuncTestCaseParser::aggregateFuncArg() {
  AggregateFuncArgContext *_localctx = _tracker.createInstance<AggregateFuncArgContext>(_ctx, getState());
  enterRule(_localctx, 50, FuncTestCaseParser::RuleAggregateFuncArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(441);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::ColumnName: {
        enterOuterAlt(_localctx, 1);
        setState(437);
        match(FuncTestCaseParser::ColumnName);
        setState(438);
        match(FuncTestCaseParser::DoubleColon);
        setState(439);
        dataType();
        break;
      }

      case FuncTestCaseParser::NaN:
      case FuncTestCaseParser::Truncate:
      case FuncTestCaseParser::IntegerLiteral:
      case FuncTestCaseParser::DecimalLiteral:
      case FuncTestCaseParser::FloatLiteral:
      case FuncTestCaseParser::BooleanLiteral:
      case FuncTestCaseParser::TimestampTzLiteral:
      case FuncTestCaseParser::TimestampLiteral:
      case FuncTestCaseParser::TimeLiteral:
      case FuncTestCaseParser::DateLiteral:
      case FuncTestCaseParser::IntervalYearLiteral:
      case FuncTestCaseParser::IntervalDayLiteral:
      case FuncTestCaseParser::IntervalCompoundLiteral:
      case FuncTestCaseParser::NullLiteral:
      case FuncTestCaseParser::StringLiteral:
      case FuncTestCaseParser::OBrace:
      case FuncTestCaseParser::OParen:
      case FuncTestCaseParser::OBracket:
      case FuncTestCaseParser::And:
      case FuncTestCaseParser::Or:
      case FuncTestCaseParser::Identifier: {
        enterOuterAlt(_localctx, 2);
        setState(440);
        argument();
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

//----------------- WindowFuncArgsContext ------------------------------------------------------------------

FuncTestCaseParser::WindowFuncArgsContext::WindowFuncArgsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<FuncTestCaseParser::WindowFuncArgContext *> FuncTestCaseParser::WindowFuncArgsContext::windowFuncArg() {
  return getRuleContexts<FuncTestCaseParser::WindowFuncArgContext>();
}

FuncTestCaseParser::WindowFuncArgContext* FuncTestCaseParser::WindowFuncArgsContext::windowFuncArg(size_t i) {
  return getRuleContext<FuncTestCaseParser::WindowFuncArgContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::WindowFuncArgsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncArgsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::WindowFuncArgsContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleWindowFuncArgs;
}


std::any FuncTestCaseParser::WindowFuncArgsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowFuncArgs(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::WindowFuncArgsContext* FuncTestCaseParser::windowFuncArgs() {
  WindowFuncArgsContext *_localctx = _tracker.createInstance<WindowFuncArgsContext>(_ctx, getState());
  enterRule(_localctx, 52, FuncTestCaseParser::RuleWindowFuncArgs);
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
    setState(443);
    windowFuncArg();
    setState(448);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::Comma) {
      setState(444);
      match(FuncTestCaseParser::Comma);
      setState(445);
      windowFuncArg();
      setState(450);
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

//----------------- WindowFuncArgContext ------------------------------------------------------------------

FuncTestCaseParser::WindowFuncArgContext::WindowFuncArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::WindowFuncArgContext::ColumnName() {
  return getToken(FuncTestCaseParser::ColumnName, 0);
}

FuncTestCaseParser::ArgumentContext* FuncTestCaseParser::WindowFuncArgContext::argument() {
  return getRuleContext<FuncTestCaseParser::ArgumentContext>(0);
}


size_t FuncTestCaseParser::WindowFuncArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleWindowFuncArg;
}


std::any FuncTestCaseParser::WindowFuncArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitWindowFuncArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::WindowFuncArgContext* FuncTestCaseParser::windowFuncArg() {
  WindowFuncArgContext *_localctx = _tracker.createInstance<WindowFuncArgContext>(_ctx, getState());
  enterRule(_localctx, 54, FuncTestCaseParser::RuleWindowFuncArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(453);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::ColumnName: {
        enterOuterAlt(_localctx, 1);
        setState(451);
        match(FuncTestCaseParser::ColumnName);
        break;
      }

      case FuncTestCaseParser::NaN:
      case FuncTestCaseParser::Truncate:
      case FuncTestCaseParser::IntegerLiteral:
      case FuncTestCaseParser::DecimalLiteral:
      case FuncTestCaseParser::FloatLiteral:
      case FuncTestCaseParser::BooleanLiteral:
      case FuncTestCaseParser::TimestampTzLiteral:
      case FuncTestCaseParser::TimestampLiteral:
      case FuncTestCaseParser::TimeLiteral:
      case FuncTestCaseParser::DateLiteral:
      case FuncTestCaseParser::IntervalYearLiteral:
      case FuncTestCaseParser::IntervalDayLiteral:
      case FuncTestCaseParser::IntervalCompoundLiteral:
      case FuncTestCaseParser::NullLiteral:
      case FuncTestCaseParser::StringLiteral:
      case FuncTestCaseParser::OBrace:
      case FuncTestCaseParser::OParen:
      case FuncTestCaseParser::OBracket:
      case FuncTestCaseParser::And:
      case FuncTestCaseParser::Or:
      case FuncTestCaseParser::Identifier: {
        enterOuterAlt(_localctx, 2);
        setState(452);
        argument();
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

//----------------- NumericLiteralContext ------------------------------------------------------------------

FuncTestCaseParser::NumericLiteralContext::NumericLiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::NumericLiteralContext::DecimalLiteral() {
  return getToken(FuncTestCaseParser::DecimalLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::NumericLiteralContext::IntegerLiteral() {
  return getToken(FuncTestCaseParser::IntegerLiteral, 0);
}

FuncTestCaseParser::FloatLiteralContext* FuncTestCaseParser::NumericLiteralContext::floatLiteral() {
  return getRuleContext<FuncTestCaseParser::FloatLiteralContext>(0);
}


size_t FuncTestCaseParser::NumericLiteralContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleNumericLiteral;
}


std::any FuncTestCaseParser::NumericLiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitNumericLiteral(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::NumericLiteralContext* FuncTestCaseParser::numericLiteral() {
  NumericLiteralContext *_localctx = _tracker.createInstance<NumericLiteralContext>(_ctx, getState());
  enterRule(_localctx, 56, FuncTestCaseParser::RuleNumericLiteral);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(458);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::DecimalLiteral: {
        enterOuterAlt(_localctx, 1);
        setState(455);
        match(FuncTestCaseParser::DecimalLiteral);
        break;
      }

      case FuncTestCaseParser::IntegerLiteral: {
        enterOuterAlt(_localctx, 2);
        setState(456);
        match(FuncTestCaseParser::IntegerLiteral);
        break;
      }

      case FuncTestCaseParser::NaN:
      case FuncTestCaseParser::FloatLiteral: {
        enterOuterAlt(_localctx, 3);
        setState(457);
        floatLiteral();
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

//----------------- FloatLiteralContext ------------------------------------------------------------------

FuncTestCaseParser::FloatLiteralContext::FloatLiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FloatLiteralContext::FloatLiteral() {
  return getToken(FuncTestCaseParser::FloatLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::FloatLiteralContext::NaN() {
  return getToken(FuncTestCaseParser::NaN, 0);
}


size_t FuncTestCaseParser::FloatLiteralContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFloatLiteral;
}


std::any FuncTestCaseParser::FloatLiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFloatLiteral(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FloatLiteralContext* FuncTestCaseParser::floatLiteral() {
  FloatLiteralContext *_localctx = _tracker.createInstance<FloatLiteralContext>(_ctx, getState());
  enterRule(_localctx, 58, FuncTestCaseParser::RuleFloatLiteral);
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
    setState(460);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::NaN

    || _la == FuncTestCaseParser::FloatLiteral)) {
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

//----------------- NullArgContext ------------------------------------------------------------------

FuncTestCaseParser::NullArgContext::NullArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::NullArgContext::NullLiteral() {
  return getToken(FuncTestCaseParser::NullLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::NullArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::NullArgContext::dataType() {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(0);
}


size_t FuncTestCaseParser::NullArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleNullArg;
}


std::any FuncTestCaseParser::NullArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitNullArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::NullArgContext* FuncTestCaseParser::nullArg() {
  NullArgContext *_localctx = _tracker.createInstance<NullArgContext>(_ctx, getState());
  enterRule(_localctx, 60, FuncTestCaseParser::RuleNullArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(462);
    match(FuncTestCaseParser::NullLiteral);
    setState(463);
    match(FuncTestCaseParser::DoubleColon);
    setState(464);
    dataType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntArgContext ------------------------------------------------------------------

FuncTestCaseParser::IntArgContext::IntArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntArgContext::IntegerLiteral() {
  return getToken(FuncTestCaseParser::IntegerLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::IntTypeContext* FuncTestCaseParser::IntArgContext::intType() {
  return getRuleContext<FuncTestCaseParser::IntTypeContext>(0);
}


size_t FuncTestCaseParser::IntArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntArg;
}


std::any FuncTestCaseParser::IntArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntArgContext* FuncTestCaseParser::intArg() {
  IntArgContext *_localctx = _tracker.createInstance<IntArgContext>(_ctx, getState());
  enterRule(_localctx, 62, FuncTestCaseParser::RuleIntArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(466);
    match(FuncTestCaseParser::IntegerLiteral);
    setState(467);
    match(FuncTestCaseParser::DoubleColon);
    setState(468);
    intType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FloatArgContext ------------------------------------------------------------------

FuncTestCaseParser::FloatArgContext::FloatArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::NumericLiteralContext* FuncTestCaseParser::FloatArgContext::numericLiteral() {
  return getRuleContext<FuncTestCaseParser::NumericLiteralContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FloatArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::FloatTypeContext* FuncTestCaseParser::FloatArgContext::floatType() {
  return getRuleContext<FuncTestCaseParser::FloatTypeContext>(0);
}


size_t FuncTestCaseParser::FloatArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFloatArg;
}


std::any FuncTestCaseParser::FloatArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFloatArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FloatArgContext* FuncTestCaseParser::floatArg() {
  FloatArgContext *_localctx = _tracker.createInstance<FloatArgContext>(_ctx, getState());
  enterRule(_localctx, 64, FuncTestCaseParser::RuleFloatArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(470);
    numericLiteral();
    setState(471);
    match(FuncTestCaseParser::DoubleColon);
    setState(472);
    floatType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DecimalArgContext ------------------------------------------------------------------

FuncTestCaseParser::DecimalArgContext::DecimalArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::NumericLiteralContext* FuncTestCaseParser::DecimalArgContext::numericLiteral() {
  return getRuleContext<FuncTestCaseParser::NumericLiteralContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::DecimalArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::DecimalTypeContext* FuncTestCaseParser::DecimalArgContext::decimalType() {
  return getRuleContext<FuncTestCaseParser::DecimalTypeContext>(0);
}


size_t FuncTestCaseParser::DecimalArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDecimalArg;
}


std::any FuncTestCaseParser::DecimalArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDecimalArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DecimalArgContext* FuncTestCaseParser::decimalArg() {
  DecimalArgContext *_localctx = _tracker.createInstance<DecimalArgContext>(_ctx, getState());
  enterRule(_localctx, 66, FuncTestCaseParser::RuleDecimalArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(474);
    numericLiteral();
    setState(475);
    match(FuncTestCaseParser::DoubleColon);
    setState(476);
    decimalType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BooleanArgContext ------------------------------------------------------------------

FuncTestCaseParser::BooleanArgContext::BooleanArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::BooleanArgContext::BooleanLiteral() {
  return getToken(FuncTestCaseParser::BooleanLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::BooleanArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::BooleanTypeContext* FuncTestCaseParser::BooleanArgContext::booleanType() {
  return getRuleContext<FuncTestCaseParser::BooleanTypeContext>(0);
}


size_t FuncTestCaseParser::BooleanArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleBooleanArg;
}


std::any FuncTestCaseParser::BooleanArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitBooleanArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::BooleanArgContext* FuncTestCaseParser::booleanArg() {
  BooleanArgContext *_localctx = _tracker.createInstance<BooleanArgContext>(_ctx, getState());
  enterRule(_localctx, 68, FuncTestCaseParser::RuleBooleanArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(478);
    match(FuncTestCaseParser::BooleanLiteral);
    setState(479);
    match(FuncTestCaseParser::DoubleColon);
    setState(480);
    booleanType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StringArgContext ------------------------------------------------------------------

FuncTestCaseParser::StringArgContext::StringArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::StringArgContext::StringLiteral() {
  return getToken(FuncTestCaseParser::StringLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::StringArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::StringTypeContext* FuncTestCaseParser::StringArgContext::stringType() {
  return getRuleContext<FuncTestCaseParser::StringTypeContext>(0);
}


size_t FuncTestCaseParser::StringArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleStringArg;
}


std::any FuncTestCaseParser::StringArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitStringArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::StringArgContext* FuncTestCaseParser::stringArg() {
  StringArgContext *_localctx = _tracker.createInstance<StringArgContext>(_ctx, getState());
  enterRule(_localctx, 70, FuncTestCaseParser::RuleStringArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(482);
    match(FuncTestCaseParser::StringLiteral);
    setState(483);
    match(FuncTestCaseParser::DoubleColon);
    setState(484);
    stringType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DateArgContext ------------------------------------------------------------------

FuncTestCaseParser::DateArgContext::DateArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::DateArgContext::DateLiteral() {
  return getToken(FuncTestCaseParser::DateLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::DateArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::DateTypeContext* FuncTestCaseParser::DateArgContext::dateType() {
  return getRuleContext<FuncTestCaseParser::DateTypeContext>(0);
}


size_t FuncTestCaseParser::DateArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDateArg;
}


std::any FuncTestCaseParser::DateArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDateArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DateArgContext* FuncTestCaseParser::dateArg() {
  DateArgContext *_localctx = _tracker.createInstance<DateArgContext>(_ctx, getState());
  enterRule(_localctx, 72, FuncTestCaseParser::RuleDateArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(486);
    match(FuncTestCaseParser::DateLiteral);
    setState(487);
    match(FuncTestCaseParser::DoubleColon);
    setState(488);
    dateType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntervalYearArgContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalYearArgContext::IntervalYearArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntervalYearArgContext::IntervalYearLiteral() {
  return getToken(FuncTestCaseParser::IntervalYearLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalYearArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::IntervalYearTypeContext* FuncTestCaseParser::IntervalYearArgContext::intervalYearType() {
  return getRuleContext<FuncTestCaseParser::IntervalYearTypeContext>(0);
}


size_t FuncTestCaseParser::IntervalYearArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntervalYearArg;
}


std::any FuncTestCaseParser::IntervalYearArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalYearArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntervalYearArgContext* FuncTestCaseParser::intervalYearArg() {
  IntervalYearArgContext *_localctx = _tracker.createInstance<IntervalYearArgContext>(_ctx, getState());
  enterRule(_localctx, 74, FuncTestCaseParser::RuleIntervalYearArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(490);
    match(FuncTestCaseParser::IntervalYearLiteral);
    setState(491);
    match(FuncTestCaseParser::DoubleColon);
    setState(492);
    intervalYearType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntervalDayArgContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalDayArgContext::IntervalDayArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayArgContext::IntervalDayLiteral() {
  return getToken(FuncTestCaseParser::IntervalDayLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::IntervalDayTypeContext* FuncTestCaseParser::IntervalDayArgContext::intervalDayType() {
  return getRuleContext<FuncTestCaseParser::IntervalDayTypeContext>(0);
}


size_t FuncTestCaseParser::IntervalDayArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntervalDayArg;
}


std::any FuncTestCaseParser::IntervalDayArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalDayArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntervalDayArgContext* FuncTestCaseParser::intervalDayArg() {
  IntervalDayArgContext *_localctx = _tracker.createInstance<IntervalDayArgContext>(_ctx, getState());
  enterRule(_localctx, 76, FuncTestCaseParser::RuleIntervalDayArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(494);
    match(FuncTestCaseParser::IntervalDayLiteral);
    setState(495);
    match(FuncTestCaseParser::DoubleColon);
    setState(496);
    intervalDayType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntervalCompoundArgContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalCompoundArgContext::IntervalCompoundArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundArgContext::IntervalCompoundLiteral() {
  return getToken(FuncTestCaseParser::IntervalCompoundLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::IntervalCompoundTypeContext* FuncTestCaseParser::IntervalCompoundArgContext::intervalCompoundType() {
  return getRuleContext<FuncTestCaseParser::IntervalCompoundTypeContext>(0);
}


size_t FuncTestCaseParser::IntervalCompoundArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntervalCompoundArg;
}


std::any FuncTestCaseParser::IntervalCompoundArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalCompoundArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntervalCompoundArgContext* FuncTestCaseParser::intervalCompoundArg() {
  IntervalCompoundArgContext *_localctx = _tracker.createInstance<IntervalCompoundArgContext>(_ctx, getState());
  enterRule(_localctx, 78, FuncTestCaseParser::RuleIntervalCompoundArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(498);
    match(FuncTestCaseParser::IntervalCompoundLiteral);
    setState(499);
    match(FuncTestCaseParser::DoubleColon);
    setState(500);
    intervalCompoundType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FixedCharArgContext ------------------------------------------------------------------

FuncTestCaseParser::FixedCharArgContext::FixedCharArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FixedCharArgContext::StringLiteral() {
  return getToken(FuncTestCaseParser::StringLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedCharArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::FixedCharTypeContext* FuncTestCaseParser::FixedCharArgContext::fixedCharType() {
  return getRuleContext<FuncTestCaseParser::FixedCharTypeContext>(0);
}


size_t FuncTestCaseParser::FixedCharArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFixedCharArg;
}


std::any FuncTestCaseParser::FixedCharArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFixedCharArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FixedCharArgContext* FuncTestCaseParser::fixedCharArg() {
  FixedCharArgContext *_localctx = _tracker.createInstance<FixedCharArgContext>(_ctx, getState());
  enterRule(_localctx, 80, FuncTestCaseParser::RuleFixedCharArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(502);
    match(FuncTestCaseParser::StringLiteral);
    setState(503);
    match(FuncTestCaseParser::DoubleColon);
    setState(504);
    fixedCharType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VarCharArgContext ------------------------------------------------------------------

FuncTestCaseParser::VarCharArgContext::VarCharArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::VarCharArgContext::StringLiteral() {
  return getToken(FuncTestCaseParser::StringLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::VarCharArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::VarCharTypeContext* FuncTestCaseParser::VarCharArgContext::varCharType() {
  return getRuleContext<FuncTestCaseParser::VarCharTypeContext>(0);
}


size_t FuncTestCaseParser::VarCharArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleVarCharArg;
}


std::any FuncTestCaseParser::VarCharArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitVarCharArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::VarCharArgContext* FuncTestCaseParser::varCharArg() {
  VarCharArgContext *_localctx = _tracker.createInstance<VarCharArgContext>(_ctx, getState());
  enterRule(_localctx, 82, FuncTestCaseParser::RuleVarCharArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(506);
    match(FuncTestCaseParser::StringLiteral);
    setState(507);
    match(FuncTestCaseParser::DoubleColon);
    setState(508);
    varCharType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FixedBinaryArgContext ------------------------------------------------------------------

FuncTestCaseParser::FixedBinaryArgContext::FixedBinaryArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryArgContext::StringLiteral() {
  return getToken(FuncTestCaseParser::StringLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::FixedBinaryTypeContext* FuncTestCaseParser::FixedBinaryArgContext::fixedBinaryType() {
  return getRuleContext<FuncTestCaseParser::FixedBinaryTypeContext>(0);
}


size_t FuncTestCaseParser::FixedBinaryArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFixedBinaryArg;
}


std::any FuncTestCaseParser::FixedBinaryArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFixedBinaryArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FixedBinaryArgContext* FuncTestCaseParser::fixedBinaryArg() {
  FixedBinaryArgContext *_localctx = _tracker.createInstance<FixedBinaryArgContext>(_ctx, getState());
  enterRule(_localctx, 84, FuncTestCaseParser::RuleFixedBinaryArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(510);
    match(FuncTestCaseParser::StringLiteral);
    setState(511);
    match(FuncTestCaseParser::DoubleColon);
    setState(512);
    fixedBinaryType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrecisionTimeArgContext ------------------------------------------------------------------

FuncTestCaseParser::PrecisionTimeArgContext::PrecisionTimeArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeArgContext::TimeLiteral() {
  return getToken(FuncTestCaseParser::TimeLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::PrecisionTimeTypeContext* FuncTestCaseParser::PrecisionTimeArgContext::precisionTimeType() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimeTypeContext>(0);
}


size_t FuncTestCaseParser::PrecisionTimeArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RulePrecisionTimeArg;
}


std::any FuncTestCaseParser::PrecisionTimeArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitPrecisionTimeArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::PrecisionTimeArgContext* FuncTestCaseParser::precisionTimeArg() {
  PrecisionTimeArgContext *_localctx = _tracker.createInstance<PrecisionTimeArgContext>(_ctx, getState());
  enterRule(_localctx, 86, FuncTestCaseParser::RulePrecisionTimeArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(514);
    match(FuncTestCaseParser::TimeLiteral);
    setState(515);
    match(FuncTestCaseParser::DoubleColon);
    setState(516);
    precisionTimeType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrecisionTimestampArgContext ------------------------------------------------------------------

FuncTestCaseParser::PrecisionTimestampArgContext::PrecisionTimestampArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampArgContext::TimestampLiteral() {
  return getToken(FuncTestCaseParser::TimestampLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::PrecisionTimestampTypeContext* FuncTestCaseParser::PrecisionTimestampArgContext::precisionTimestampType() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimestampTypeContext>(0);
}


size_t FuncTestCaseParser::PrecisionTimestampArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RulePrecisionTimestampArg;
}


std::any FuncTestCaseParser::PrecisionTimestampArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitPrecisionTimestampArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::PrecisionTimestampArgContext* FuncTestCaseParser::precisionTimestampArg() {
  PrecisionTimestampArgContext *_localctx = _tracker.createInstance<PrecisionTimestampArgContext>(_ctx, getState());
  enterRule(_localctx, 88, FuncTestCaseParser::RulePrecisionTimestampArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(518);
    match(FuncTestCaseParser::TimestampLiteral);
    setState(519);
    match(FuncTestCaseParser::DoubleColon);
    setState(520);
    precisionTimestampType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrecisionTimestampTZArgContext ------------------------------------------------------------------

FuncTestCaseParser::PrecisionTimestampTZArgContext::PrecisionTimestampTZArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZArgContext::TimestampTzLiteral() {
  return getToken(FuncTestCaseParser::TimestampTzLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::PrecisionTimestampTZTypeContext* FuncTestCaseParser::PrecisionTimestampTZArgContext::precisionTimestampTZType() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimestampTZTypeContext>(0);
}


size_t FuncTestCaseParser::PrecisionTimestampTZArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RulePrecisionTimestampTZArg;
}


std::any FuncTestCaseParser::PrecisionTimestampTZArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitPrecisionTimestampTZArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::PrecisionTimestampTZArgContext* FuncTestCaseParser::precisionTimestampTZArg() {
  PrecisionTimestampTZArgContext *_localctx = _tracker.createInstance<PrecisionTimestampTZArgContext>(_ctx, getState());
  enterRule(_localctx, 90, FuncTestCaseParser::RulePrecisionTimestampTZArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(522);
    match(FuncTestCaseParser::TimestampTzLiteral);
    setState(523);
    match(FuncTestCaseParser::DoubleColon);
    setState(524);
    precisionTimestampTZType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ListArgContext ------------------------------------------------------------------

FuncTestCaseParser::ListArgContext::ListArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::LiteralListContext* FuncTestCaseParser::ListArgContext::literalList() {
  return getRuleContext<FuncTestCaseParser::LiteralListContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::ListArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::ListTypeContext* FuncTestCaseParser::ListArgContext::listType() {
  return getRuleContext<FuncTestCaseParser::ListTypeContext>(0);
}


size_t FuncTestCaseParser::ListArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleListArg;
}


std::any FuncTestCaseParser::ListArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitListArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::ListArgContext* FuncTestCaseParser::listArg() {
  ListArgContext *_localctx = _tracker.createInstance<ListArgContext>(_ctx, getState());
  enterRule(_localctx, 92, FuncTestCaseParser::RuleListArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(526);
    literalList();
    setState(527);
    match(FuncTestCaseParser::DoubleColon);
    setState(528);
    listType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StructArgContext ------------------------------------------------------------------

FuncTestCaseParser::StructArgContext::StructArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::LiteralStructContext* FuncTestCaseParser::StructArgContext::literalStruct() {
  return getRuleContext<FuncTestCaseParser::LiteralStructContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::StructArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::StructTypeContext* FuncTestCaseParser::StructArgContext::structType() {
  return getRuleContext<FuncTestCaseParser::StructTypeContext>(0);
}


size_t FuncTestCaseParser::StructArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleStructArg;
}


std::any FuncTestCaseParser::StructArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitStructArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::StructArgContext* FuncTestCaseParser::structArg() {
  StructArgContext *_localctx = _tracker.createInstance<StructArgContext>(_ctx, getState());
  enterRule(_localctx, 94, FuncTestCaseParser::RuleStructArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(530);
    literalStruct();
    setState(531);
    match(FuncTestCaseParser::DoubleColon);
    setState(532);
    structType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MapArgContext ------------------------------------------------------------------

FuncTestCaseParser::MapArgContext::MapArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::LiteralMapContext* FuncTestCaseParser::MapArgContext::literalMap() {
  return getRuleContext<FuncTestCaseParser::LiteralMapContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::MapArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::MapTypeContext* FuncTestCaseParser::MapArgContext::mapType() {
  return getRuleContext<FuncTestCaseParser::MapTypeContext>(0);
}


size_t FuncTestCaseParser::MapArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleMapArg;
}


std::any FuncTestCaseParser::MapArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitMapArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::MapArgContext* FuncTestCaseParser::mapArg() {
  MapArgContext *_localctx = _tracker.createInstance<MapArgContext>(_ctx, getState());
  enterRule(_localctx, 96, FuncTestCaseParser::RuleMapArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(534);
    literalMap();
    setState(535);
    match(FuncTestCaseParser::DoubleColon);
    setState(536);
    mapType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- UserDefinedArgContext ------------------------------------------------------------------

FuncTestCaseParser::UserDefinedArgContext::UserDefinedArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::LiteralStructContext* FuncTestCaseParser::UserDefinedArgContext::literalStruct() {
  return getRuleContext<FuncTestCaseParser::LiteralStructContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::UserDefinedArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::UserDefinedTypeContext* FuncTestCaseParser::UserDefinedArgContext::userDefinedType() {
  return getRuleContext<FuncTestCaseParser::UserDefinedTypeContext>(0);
}


size_t FuncTestCaseParser::UserDefinedArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleUserDefinedArg;
}


std::any FuncTestCaseParser::UserDefinedArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitUserDefinedArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::UserDefinedArgContext* FuncTestCaseParser::userDefinedArg() {
  UserDefinedArgContext *_localctx = _tracker.createInstance<UserDefinedArgContext>(_ctx, getState());
  enterRule(_localctx, 98, FuncTestCaseParser::RuleUserDefinedArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(538);
    literalStruct();
    setState(539);
    match(FuncTestCaseParser::DoubleColon);
    setState(540);
    userDefinedType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LambdaArgContext ------------------------------------------------------------------

FuncTestCaseParser::LambdaArgContext::LambdaArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::LiteralLambdaContext* FuncTestCaseParser::LambdaArgContext::literalLambda() {
  return getRuleContext<FuncTestCaseParser::LiteralLambdaContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::LambdaArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

FuncTestCaseParser::FuncTypeContext* FuncTestCaseParser::LambdaArgContext::funcType() {
  return getRuleContext<FuncTestCaseParser::FuncTypeContext>(0);
}


size_t FuncTestCaseParser::LambdaArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLambdaArg;
}


std::any FuncTestCaseParser::LambdaArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLambdaArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LambdaArgContext* FuncTestCaseParser::lambdaArg() {
  LambdaArgContext *_localctx = _tracker.createInstance<LambdaArgContext>(_ctx, getState());
  enterRule(_localctx, 100, FuncTestCaseParser::RuleLambdaArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(542);
    literalLambda();
    setState(543);
    match(FuncTestCaseParser::DoubleColon);
    setState(544);
    funcType();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncCallArgContext ------------------------------------------------------------------

FuncTestCaseParser::FuncCallArgContext::FuncCallArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::FuncCallArgContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FuncCallArgContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

FuncTestCaseParser::ArgumentsContext* FuncTestCaseParser::FuncCallArgContext::arguments() {
  return getRuleContext<FuncTestCaseParser::ArgumentsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FuncCallArgContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}


size_t FuncTestCaseParser::FuncCallArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFuncCallArg;
}


std::any FuncTestCaseParser::FuncCallArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFuncCallArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FuncCallArgContext* FuncTestCaseParser::funcCallArg() {
  FuncCallArgContext *_localctx = _tracker.createInstance<FuncCallArgContext>(_ctx, getState());
  enterRule(_localctx, 102, FuncTestCaseParser::RuleFuncCallArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(546);
    identifier();
    setState(547);
    match(FuncTestCaseParser::OParen);
    setState(548);
    arguments();
    setState(549);
    match(FuncTestCaseParser::CParen);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EnumArgContext ------------------------------------------------------------------

FuncTestCaseParser::EnumArgContext::EnumArgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::EnumArgContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}

tree::TerminalNode* FuncTestCaseParser::EnumArgContext::DoubleColon() {
  return getToken(FuncTestCaseParser::DoubleColon, 0);
}

tree::TerminalNode* FuncTestCaseParser::EnumArgContext::EnumType() {
  return getToken(FuncTestCaseParser::EnumType, 0);
}


size_t FuncTestCaseParser::EnumArgContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleEnumArg;
}


std::any FuncTestCaseParser::EnumArgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitEnumArg(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::EnumArgContext* FuncTestCaseParser::enumArg() {
  EnumArgContext *_localctx = _tracker.createInstance<EnumArgContext>(_ctx, getState());
  enterRule(_localctx, 104, FuncTestCaseParser::RuleEnumArg);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(551);
    match(FuncTestCaseParser::Identifier);
    setState(552);
    match(FuncTestCaseParser::DoubleColon);
    setState(553);
    match(FuncTestCaseParser::EnumType);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LiteralListContext ------------------------------------------------------------------

FuncTestCaseParser::LiteralListContext::LiteralListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::LiteralListContext::OBracket() {
  return getToken(FuncTestCaseParser::OBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralListContext::CBracket() {
  return getToken(FuncTestCaseParser::CBracket, 0);
}

std::vector<FuncTestCaseParser::CompoundLiteralContext *> FuncTestCaseParser::LiteralListContext::compoundLiteral() {
  return getRuleContexts<FuncTestCaseParser::CompoundLiteralContext>();
}

FuncTestCaseParser::CompoundLiteralContext* FuncTestCaseParser::LiteralListContext::compoundLiteral(size_t i) {
  return getRuleContext<FuncTestCaseParser::CompoundLiteralContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::LiteralListContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::LiteralListContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::LiteralListContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLiteralList;
}


std::any FuncTestCaseParser::LiteralListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLiteralList(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LiteralListContext* FuncTestCaseParser::literalList() {
  LiteralListContext *_localctx = _tracker.createInstance<LiteralListContext>(_ctx, getState());
  enterRule(_localctx, 106, FuncTestCaseParser::RuleLiteralList);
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
    setState(555);
    match(FuncTestCaseParser::OBracket);
    setState(564);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3342549575008256) != 0) || _la == FuncTestCaseParser::OParen

    || _la == FuncTestCaseParser::OBracket) {
      setState(556);
      compoundLiteral();
      setState(561);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == FuncTestCaseParser::Comma) {
        setState(557);
        match(FuncTestCaseParser::Comma);
        setState(558);
        compoundLiteral();
        setState(563);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(566);
    match(FuncTestCaseParser::CBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LiteralStructContext ------------------------------------------------------------------

FuncTestCaseParser::LiteralStructContext::LiteralStructContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::LiteralStructContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralStructContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

std::vector<FuncTestCaseParser::CompoundLiteralContext *> FuncTestCaseParser::LiteralStructContext::compoundLiteral() {
  return getRuleContexts<FuncTestCaseParser::CompoundLiteralContext>();
}

FuncTestCaseParser::CompoundLiteralContext* FuncTestCaseParser::LiteralStructContext::compoundLiteral(size_t i) {
  return getRuleContext<FuncTestCaseParser::CompoundLiteralContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::LiteralStructContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::LiteralStructContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::LiteralStructContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLiteralStruct;
}


std::any FuncTestCaseParser::LiteralStructContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLiteralStruct(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LiteralStructContext* FuncTestCaseParser::literalStruct() {
  LiteralStructContext *_localctx = _tracker.createInstance<LiteralStructContext>(_ctx, getState());
  enterRule(_localctx, 108, FuncTestCaseParser::RuleLiteralStruct);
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
    setState(568);
    match(FuncTestCaseParser::OParen);
    setState(577);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3342549575008256) != 0) || _la == FuncTestCaseParser::OParen

    || _la == FuncTestCaseParser::OBracket) {
      setState(569);
      compoundLiteral();
      setState(574);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == FuncTestCaseParser::Comma) {
        setState(570);
        match(FuncTestCaseParser::Comma);
        setState(571);
        compoundLiteral();
        setState(576);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(579);
    match(FuncTestCaseParser::CParen);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LiteralMapContext ------------------------------------------------------------------

FuncTestCaseParser::LiteralMapContext::LiteralMapContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::LiteralMapContext::OBrace() {
  return getToken(FuncTestCaseParser::OBrace, 0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralMapContext::CBrace() {
  return getToken(FuncTestCaseParser::CBrace, 0);
}

std::vector<FuncTestCaseParser::MapEntryContext *> FuncTestCaseParser::LiteralMapContext::mapEntry() {
  return getRuleContexts<FuncTestCaseParser::MapEntryContext>();
}

FuncTestCaseParser::MapEntryContext* FuncTestCaseParser::LiteralMapContext::mapEntry(size_t i) {
  return getRuleContext<FuncTestCaseParser::MapEntryContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::LiteralMapContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::LiteralMapContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::LiteralMapContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLiteralMap;
}


std::any FuncTestCaseParser::LiteralMapContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLiteralMap(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LiteralMapContext* FuncTestCaseParser::literalMap() {
  LiteralMapContext *_localctx = _tracker.createInstance<LiteralMapContext>(_ctx, getState());
  enterRule(_localctx, 110, FuncTestCaseParser::RuleLiteralMap);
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
    setState(581);
    match(FuncTestCaseParser::OBrace);
    setState(590);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3342549575008256) != 0) || _la == FuncTestCaseParser::OParen

    || _la == FuncTestCaseParser::OBracket) {
      setState(582);
      mapEntry();
      setState(587);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == FuncTestCaseParser::Comma) {
        setState(583);
        match(FuncTestCaseParser::Comma);
        setState(584);
        mapEntry();
        setState(589);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(592);
    match(FuncTestCaseParser::CBrace);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MapEntryContext ------------------------------------------------------------------

FuncTestCaseParser::MapEntryContext::MapEntryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::MapEntryContext::Colon() {
  return getToken(FuncTestCaseParser::Colon, 0);
}

std::vector<FuncTestCaseParser::CompoundLiteralContext *> FuncTestCaseParser::MapEntryContext::compoundLiteral() {
  return getRuleContexts<FuncTestCaseParser::CompoundLiteralContext>();
}

FuncTestCaseParser::CompoundLiteralContext* FuncTestCaseParser::MapEntryContext::compoundLiteral(size_t i) {
  return getRuleContext<FuncTestCaseParser::CompoundLiteralContext>(i);
}


size_t FuncTestCaseParser::MapEntryContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleMapEntry;
}


std::any FuncTestCaseParser::MapEntryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitMapEntry(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::MapEntryContext* FuncTestCaseParser::mapEntry() {
  MapEntryContext *_localctx = _tracker.createInstance<MapEntryContext>(_ctx, getState());
  enterRule(_localctx, 112, FuncTestCaseParser::RuleMapEntry);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(594);
    antlrcpp::downCast<MapEntryContext *>(_localctx)->key = compoundLiteral();
    setState(595);
    match(FuncTestCaseParser::Colon);
    setState(596);
    antlrcpp::downCast<MapEntryContext *>(_localctx)->value = compoundLiteral();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CompoundLiteralContext ------------------------------------------------------------------

FuncTestCaseParser::CompoundLiteralContext::CompoundLiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::LiteralContext* FuncTestCaseParser::CompoundLiteralContext::literal() {
  return getRuleContext<FuncTestCaseParser::LiteralContext>(0);
}

FuncTestCaseParser::LiteralListContext* FuncTestCaseParser::CompoundLiteralContext::literalList() {
  return getRuleContext<FuncTestCaseParser::LiteralListContext>(0);
}

FuncTestCaseParser::LiteralStructContext* FuncTestCaseParser::CompoundLiteralContext::literalStruct() {
  return getRuleContext<FuncTestCaseParser::LiteralStructContext>(0);
}

FuncTestCaseParser::LiteralMapContext* FuncTestCaseParser::CompoundLiteralContext::literalMap() {
  return getRuleContext<FuncTestCaseParser::LiteralMapContext>(0);
}


size_t FuncTestCaseParser::CompoundLiteralContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleCompoundLiteral;
}


std::any FuncTestCaseParser::CompoundLiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitCompoundLiteral(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::CompoundLiteralContext* FuncTestCaseParser::compoundLiteral() {
  CompoundLiteralContext *_localctx = _tracker.createInstance<CompoundLiteralContext>(_ctx, getState());
  enterRule(_localctx, 114, FuncTestCaseParser::RuleCompoundLiteral);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(602);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::NaN:
      case FuncTestCaseParser::IntegerLiteral:
      case FuncTestCaseParser::DecimalLiteral:
      case FuncTestCaseParser::FloatLiteral:
      case FuncTestCaseParser::BooleanLiteral:
      case FuncTestCaseParser::TimestampTzLiteral:
      case FuncTestCaseParser::TimestampLiteral:
      case FuncTestCaseParser::TimeLiteral:
      case FuncTestCaseParser::DateLiteral:
      case FuncTestCaseParser::IntervalYearLiteral:
      case FuncTestCaseParser::IntervalDayLiteral:
      case FuncTestCaseParser::IntervalCompoundLiteral:
      case FuncTestCaseParser::NullLiteral:
      case FuncTestCaseParser::StringLiteral: {
        enterOuterAlt(_localctx, 1);
        setState(598);
        literal();
        break;
      }

      case FuncTestCaseParser::OBracket: {
        enterOuterAlt(_localctx, 2);
        setState(599);
        literalList();
        break;
      }

      case FuncTestCaseParser::OParen: {
        enterOuterAlt(_localctx, 3);
        setState(600);
        literalStruct();
        break;
      }

      case FuncTestCaseParser::OBrace: {
        enterOuterAlt(_localctx, 4);
        setState(601);
        literalMap();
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

//----------------- LiteralLambdaContext ------------------------------------------------------------------

FuncTestCaseParser::LiteralLambdaContext::LiteralLambdaContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::LiteralLambdaContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

FuncTestCaseParser::LambdaParametersContext* FuncTestCaseParser::LiteralLambdaContext::lambdaParameters() {
  return getRuleContext<FuncTestCaseParser::LambdaParametersContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralLambdaContext::Arrow() {
  return getToken(FuncTestCaseParser::Arrow, 0);
}

FuncTestCaseParser::LambdaBodyContext* FuncTestCaseParser::LiteralLambdaContext::lambdaBody() {
  return getRuleContext<FuncTestCaseParser::LambdaBodyContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::LiteralLambdaContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}


size_t FuncTestCaseParser::LiteralLambdaContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLiteralLambda;
}


std::any FuncTestCaseParser::LiteralLambdaContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLiteralLambda(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LiteralLambdaContext* FuncTestCaseParser::literalLambda() {
  LiteralLambdaContext *_localctx = _tracker.createInstance<LiteralLambdaContext>(_ctx, getState());
  enterRule(_localctx, 116, FuncTestCaseParser::RuleLiteralLambda);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(604);
    match(FuncTestCaseParser::OParen);
    setState(605);
    lambdaParameters();
    setState(606);
    match(FuncTestCaseParser::Arrow);
    setState(607);
    lambdaBody();
    setState(608);
    match(FuncTestCaseParser::CParen);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LambdaParametersContext ------------------------------------------------------------------

FuncTestCaseParser::LambdaParametersContext::LambdaParametersContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::LambdaParametersContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLambdaParameters;
}

void FuncTestCaseParser::LambdaParametersContext::copyFrom(LambdaParametersContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TupleParamsContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::TupleParamsContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::TupleParamsContext::Identifier() {
  return getTokens(FuncTestCaseParser::Identifier);
}

tree::TerminalNode* FuncTestCaseParser::TupleParamsContext::Identifier(size_t i) {
  return getToken(FuncTestCaseParser::Identifier, i);
}

tree::TerminalNode* FuncTestCaseParser::TupleParamsContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::TupleParamsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::TupleParamsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}

FuncTestCaseParser::TupleParamsContext::TupleParamsContext(LambdaParametersContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::TupleParamsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitTupleParams(this);
  else
    return visitor->visitChildren(this);
}
//----------------- SingleParamContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::SingleParamContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}

FuncTestCaseParser::SingleParamContext::SingleParamContext(LambdaParametersContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::SingleParamContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitSingleParam(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::LambdaParametersContext* FuncTestCaseParser::lambdaParameters() {
  LambdaParametersContext *_localctx = _tracker.createInstance<LambdaParametersContext>(_ctx, getState());
  enterRule(_localctx, 118, FuncTestCaseParser::RuleLambdaParameters);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(620);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::Identifier: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::SingleParamContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(610);
        match(FuncTestCaseParser::Identifier);
        break;
      }

      case FuncTestCaseParser::OParen: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::TupleParamsContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(611);
        match(FuncTestCaseParser::OParen);
        setState(612);
        match(FuncTestCaseParser::Identifier);
        setState(615); 
        _errHandler->sync(this);
        _la = _input->LA(1);
        do {
          setState(613);
          match(FuncTestCaseParser::Comma);
          setState(614);
          match(FuncTestCaseParser::Identifier);
          setState(617); 
          _errHandler->sync(this);
          _la = _input->LA(1);
        } while (_la == FuncTestCaseParser::Comma);
        setState(619);
        match(FuncTestCaseParser::CParen);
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

//----------------- LambdaBodyContext ------------------------------------------------------------------

FuncTestCaseParser::LambdaBodyContext::LambdaBodyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::LambdaBodyContext::identifier() {
  return getRuleContext<FuncTestCaseParser::IdentifierContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::LambdaBodyContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

FuncTestCaseParser::ArgumentsContext* FuncTestCaseParser::LambdaBodyContext::arguments() {
  return getRuleContext<FuncTestCaseParser::ArgumentsContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::LambdaBodyContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}


size_t FuncTestCaseParser::LambdaBodyContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleLambdaBody;
}


std::any FuncTestCaseParser::LambdaBodyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitLambdaBody(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::LambdaBodyContext* FuncTestCaseParser::lambdaBody() {
  LambdaBodyContext *_localctx = _tracker.createInstance<LambdaBodyContext>(_ctx, getState());
  enterRule(_localctx, 120, FuncTestCaseParser::RuleLambdaBody);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(622);
    identifier();
    setState(623);
    match(FuncTestCaseParser::OParen);
    setState(624);
    arguments();
    setState(625);
    match(FuncTestCaseParser::CParen);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DataTypeContext ------------------------------------------------------------------

FuncTestCaseParser::DataTypeContext::DataTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::ScalarTypeContext* FuncTestCaseParser::DataTypeContext::scalarType() {
  return getRuleContext<FuncTestCaseParser::ScalarTypeContext>(0);
}

FuncTestCaseParser::ParameterizedTypeContext* FuncTestCaseParser::DataTypeContext::parameterizedType() {
  return getRuleContext<FuncTestCaseParser::ParameterizedTypeContext>(0);
}


size_t FuncTestCaseParser::DataTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDataType;
}


std::any FuncTestCaseParser::DataTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDataType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::dataType() {
  DataTypeContext *_localctx = _tracker.createInstance<DataTypeContext>(_ctx, getState());
  enterRule(_localctx, 122, FuncTestCaseParser::RuleDataType);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(629);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::Boolean:
      case FuncTestCaseParser::I8:
      case FuncTestCaseParser::I16:
      case FuncTestCaseParser::I32:
      case FuncTestCaseParser::I64:
      case FuncTestCaseParser::FP32:
      case FuncTestCaseParser::FP64:
      case FuncTestCaseParser::String:
      case FuncTestCaseParser::Binary:
      case FuncTestCaseParser::Date:
      case FuncTestCaseParser::Interval_Year:
      case FuncTestCaseParser::UUID:
      case FuncTestCaseParser::UserDefined:
      case FuncTestCaseParser::Bool:
      case FuncTestCaseParser::Str:
      case FuncTestCaseParser::VBin:
      case FuncTestCaseParser::IYear: {
        enterOuterAlt(_localctx, 1);
        setState(627);
        scalarType();
        break;
      }

      case FuncTestCaseParser::Func:
      case FuncTestCaseParser::Interval_Day:
      case FuncTestCaseParser::Interval_Compound:
      case FuncTestCaseParser::Decimal:
      case FuncTestCaseParser::Precision_Time:
      case FuncTestCaseParser::Precision_Timestamp:
      case FuncTestCaseParser::Precision_Timestamp_TZ:
      case FuncTestCaseParser::FixedChar:
      case FuncTestCaseParser::VarChar:
      case FuncTestCaseParser::FixedBinary:
      case FuncTestCaseParser::Struct:
      case FuncTestCaseParser::List:
      case FuncTestCaseParser::Map:
      case FuncTestCaseParser::IDay:
      case FuncTestCaseParser::ICompound:
      case FuncTestCaseParser::Dec:
      case FuncTestCaseParser::PT:
      case FuncTestCaseParser::PTs:
      case FuncTestCaseParser::PTsTZ:
      case FuncTestCaseParser::FChar:
      case FuncTestCaseParser::VChar:
      case FuncTestCaseParser::FBin: {
        enterOuterAlt(_localctx, 2);
        setState(628);
        parameterizedType();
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

//----------------- ScalarTypeContext ------------------------------------------------------------------

FuncTestCaseParser::ScalarTypeContext::ScalarTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::ScalarTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleScalarType;
}

void FuncTestCaseParser::ScalarTypeContext::copyFrom(ScalarTypeContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- DateContext ------------------------------------------------------------------

FuncTestCaseParser::DateTypeContext* FuncTestCaseParser::DateContext::dateType() {
  return getRuleContext<FuncTestCaseParser::DateTypeContext>(0);
}

FuncTestCaseParser::DateContext::DateContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::DateContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDate(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BooleanContext ------------------------------------------------------------------

FuncTestCaseParser::BooleanTypeContext* FuncTestCaseParser::BooleanContext::booleanType() {
  return getRuleContext<FuncTestCaseParser::BooleanTypeContext>(0);
}

FuncTestCaseParser::BooleanContext::BooleanContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::BooleanContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitBoolean(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StringContext ------------------------------------------------------------------

FuncTestCaseParser::StringTypeContext* FuncTestCaseParser::StringContext::stringType() {
  return getRuleContext<FuncTestCaseParser::StringTypeContext>(0);
}

FuncTestCaseParser::StringContext::StringContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::StringContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitString(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BinaryContext ------------------------------------------------------------------

FuncTestCaseParser::BinaryTypeContext* FuncTestCaseParser::BinaryContext::binaryType() {
  return getRuleContext<FuncTestCaseParser::BinaryTypeContext>(0);
}

FuncTestCaseParser::BinaryContext::BinaryContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::BinaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitBinary(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UserDefinedContext ------------------------------------------------------------------

FuncTestCaseParser::UserDefinedTypeContext* FuncTestCaseParser::UserDefinedContext::userDefinedType() {
  return getRuleContext<FuncTestCaseParser::UserDefinedTypeContext>(0);
}

FuncTestCaseParser::UserDefinedContext::UserDefinedContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::UserDefinedContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitUserDefined(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FloatContext ------------------------------------------------------------------

FuncTestCaseParser::FloatTypeContext* FuncTestCaseParser::FloatContext::floatType() {
  return getRuleContext<FuncTestCaseParser::FloatTypeContext>(0);
}

FuncTestCaseParser::FloatContext::FloatContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::FloatContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFloat(this);
  else
    return visitor->visitChildren(this);
}
//----------------- IntervalYearContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalYearTypeContext* FuncTestCaseParser::IntervalYearContext::intervalYearType() {
  return getRuleContext<FuncTestCaseParser::IntervalYearTypeContext>(0);
}

FuncTestCaseParser::IntervalYearContext::IntervalYearContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::IntervalYearContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalYear(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UuidContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::UuidContext::UUID() {
  return getToken(FuncTestCaseParser::UUID, 0);
}

tree::TerminalNode* FuncTestCaseParser::UuidContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}

FuncTestCaseParser::UuidContext::UuidContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::UuidContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitUuid(this);
  else
    return visitor->visitChildren(this);
}
//----------------- IntContext ------------------------------------------------------------------

FuncTestCaseParser::IntTypeContext* FuncTestCaseParser::IntContext::intType() {
  return getRuleContext<FuncTestCaseParser::IntTypeContext>(0);
}

FuncTestCaseParser::IntContext::IntContext(ScalarTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::IntContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitInt(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::ScalarTypeContext* FuncTestCaseParser::scalarType() {
  ScalarTypeContext *_localctx = _tracker.createInstance<ScalarTypeContext>(_ctx, getState());
  enterRule(_localctx, 124, FuncTestCaseParser::RuleScalarType);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(643);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::Boolean:
      case FuncTestCaseParser::Bool: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::BooleanContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(631);
        booleanType();
        break;
      }

      case FuncTestCaseParser::I8:
      case FuncTestCaseParser::I16:
      case FuncTestCaseParser::I32:
      case FuncTestCaseParser::I64: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::IntContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(632);
        intType();
        break;
      }

      case FuncTestCaseParser::FP32:
      case FuncTestCaseParser::FP64: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::FloatContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(633);
        floatType();
        break;
      }

      case FuncTestCaseParser::String:
      case FuncTestCaseParser::Str: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::StringContext>(_localctx);
        enterOuterAlt(_localctx, 4);
        setState(634);
        stringType();
        break;
      }

      case FuncTestCaseParser::Binary:
      case FuncTestCaseParser::VBin: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::BinaryContext>(_localctx);
        enterOuterAlt(_localctx, 5);
        setState(635);
        binaryType();
        break;
      }

      case FuncTestCaseParser::Date: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::DateContext>(_localctx);
        enterOuterAlt(_localctx, 6);
        setState(636);
        dateType();
        break;
      }

      case FuncTestCaseParser::Interval_Year:
      case FuncTestCaseParser::IYear: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::IntervalYearContext>(_localctx);
        enterOuterAlt(_localctx, 7);
        setState(637);
        intervalYearType();
        break;
      }

      case FuncTestCaseParser::UUID: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::UuidContext>(_localctx);
        enterOuterAlt(_localctx, 8);
        setState(638);
        match(FuncTestCaseParser::UUID);
        setState(640);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == FuncTestCaseParser::QMark) {
          setState(639);
          antlrcpp::downCast<UuidContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
        }
        break;
      }

      case FuncTestCaseParser::UserDefined: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::UserDefinedContext>(_localctx);
        enterOuterAlt(_localctx, 9);
        setState(642);
        userDefinedType();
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

//----------------- UserDefinedTypeContext ------------------------------------------------------------------

FuncTestCaseParser::UserDefinedTypeContext::UserDefinedTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::UserDefinedTypeContext::UserDefined() {
  return getToken(FuncTestCaseParser::UserDefined, 0);
}

tree::TerminalNode* FuncTestCaseParser::UserDefinedTypeContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}

tree::TerminalNode* FuncTestCaseParser::UserDefinedTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::UserDefinedTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleUserDefinedType;
}


std::any FuncTestCaseParser::UserDefinedTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitUserDefinedType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::UserDefinedTypeContext* FuncTestCaseParser::userDefinedType() {
  UserDefinedTypeContext *_localctx = _tracker.createInstance<UserDefinedTypeContext>(_ctx, getState());
  enterRule(_localctx, 126, FuncTestCaseParser::RuleUserDefinedType);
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
    setState(645);
    match(FuncTestCaseParser::UserDefined);
    setState(646);
    match(FuncTestCaseParser::Identifier);
    setState(648);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(647);
      antlrcpp::downCast<UserDefinedTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BooleanTypeContext ------------------------------------------------------------------

FuncTestCaseParser::BooleanTypeContext::BooleanTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::BooleanTypeContext::Bool() {
  return getToken(FuncTestCaseParser::Bool, 0);
}

tree::TerminalNode* FuncTestCaseParser::BooleanTypeContext::Boolean() {
  return getToken(FuncTestCaseParser::Boolean, 0);
}

tree::TerminalNode* FuncTestCaseParser::BooleanTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::BooleanTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleBooleanType;
}


std::any FuncTestCaseParser::BooleanTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitBooleanType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::BooleanTypeContext* FuncTestCaseParser::booleanType() {
  BooleanTypeContext *_localctx = _tracker.createInstance<BooleanTypeContext>(_ctx, getState());
  enterRule(_localctx, 128, FuncTestCaseParser::RuleBooleanType);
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
    setState(650);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Boolean

    || _la == FuncTestCaseParser::Bool)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(652);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(651);
      antlrcpp::downCast<BooleanTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StringTypeContext ------------------------------------------------------------------

FuncTestCaseParser::StringTypeContext::StringTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::StringTypeContext::Str() {
  return getToken(FuncTestCaseParser::Str, 0);
}

tree::TerminalNode* FuncTestCaseParser::StringTypeContext::String() {
  return getToken(FuncTestCaseParser::String, 0);
}

tree::TerminalNode* FuncTestCaseParser::StringTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::StringTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleStringType;
}


std::any FuncTestCaseParser::StringTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitStringType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::StringTypeContext* FuncTestCaseParser::stringType() {
  StringTypeContext *_localctx = _tracker.createInstance<StringTypeContext>(_ctx, getState());
  enterRule(_localctx, 130, FuncTestCaseParser::RuleStringType);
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
    setState(654);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::String

    || _la == FuncTestCaseParser::Str)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(656);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(655);
      antlrcpp::downCast<StringTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BinaryTypeContext ------------------------------------------------------------------

FuncTestCaseParser::BinaryTypeContext::BinaryTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::BinaryTypeContext::Binary() {
  return getToken(FuncTestCaseParser::Binary, 0);
}

tree::TerminalNode* FuncTestCaseParser::BinaryTypeContext::VBin() {
  return getToken(FuncTestCaseParser::VBin, 0);
}

tree::TerminalNode* FuncTestCaseParser::BinaryTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::BinaryTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleBinaryType;
}


std::any FuncTestCaseParser::BinaryTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitBinaryType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::BinaryTypeContext* FuncTestCaseParser::binaryType() {
  BinaryTypeContext *_localctx = _tracker.createInstance<BinaryTypeContext>(_ctx, getState());
  enterRule(_localctx, 132, FuncTestCaseParser::RuleBinaryType);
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
    setState(658);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Binary

    || _la == FuncTestCaseParser::VBin)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(660);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(659);
      antlrcpp::downCast<BinaryTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntTypeContext ------------------------------------------------------------------

FuncTestCaseParser::IntTypeContext::IntTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntTypeContext::I8() {
  return getToken(FuncTestCaseParser::I8, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntTypeContext::I16() {
  return getToken(FuncTestCaseParser::I16, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntTypeContext::I32() {
  return getToken(FuncTestCaseParser::I32, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntTypeContext::I64() {
  return getToken(FuncTestCaseParser::I64, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::IntTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntType;
}


std::any FuncTestCaseParser::IntTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntTypeContext* FuncTestCaseParser::intType() {
  IntTypeContext *_localctx = _tracker.createInstance<IntTypeContext>(_ctx, getState());
  enterRule(_localctx, 134, FuncTestCaseParser::RuleIntType);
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
    setState(662);
    _la = _input->LA(1);
    if (!(((((_la - 61) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 61)) & 15) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(664);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(663);
      antlrcpp::downCast<IntTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FloatTypeContext ------------------------------------------------------------------

FuncTestCaseParser::FloatTypeContext::FloatTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FloatTypeContext::FP32() {
  return getToken(FuncTestCaseParser::FP32, 0);
}

tree::TerminalNode* FuncTestCaseParser::FloatTypeContext::FP64() {
  return getToken(FuncTestCaseParser::FP64, 0);
}

tree::TerminalNode* FuncTestCaseParser::FloatTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::FloatTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFloatType;
}


std::any FuncTestCaseParser::FloatTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFloatType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FloatTypeContext* FuncTestCaseParser::floatType() {
  FloatTypeContext *_localctx = _tracker.createInstance<FloatTypeContext>(_ctx, getState());
  enterRule(_localctx, 136, FuncTestCaseParser::RuleFloatType);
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
    setState(666);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::FP32

    || _la == FuncTestCaseParser::FP64)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(668);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(667);
      antlrcpp::downCast<FloatTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DateTypeContext ------------------------------------------------------------------

FuncTestCaseParser::DateTypeContext::DateTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::DateTypeContext::Date() {
  return getToken(FuncTestCaseParser::Date, 0);
}

tree::TerminalNode* FuncTestCaseParser::DateTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::DateTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDateType;
}


std::any FuncTestCaseParser::DateTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDateType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DateTypeContext* FuncTestCaseParser::dateType() {
  DateTypeContext *_localctx = _tracker.createInstance<DateTypeContext>(_ctx, getState());
  enterRule(_localctx, 138, FuncTestCaseParser::RuleDateType);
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
    setState(670);
    match(FuncTestCaseParser::Date);
    setState(672);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(671);
      antlrcpp::downCast<DateTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntervalYearTypeContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalYearTypeContext::IntervalYearTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntervalYearTypeContext::IYear() {
  return getToken(FuncTestCaseParser::IYear, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalYearTypeContext::Interval_Year() {
  return getToken(FuncTestCaseParser::Interval_Year, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalYearTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::IntervalYearTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntervalYearType;
}


std::any FuncTestCaseParser::IntervalYearTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalYearType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntervalYearTypeContext* FuncTestCaseParser::intervalYearType() {
  IntervalYearTypeContext *_localctx = _tracker.createInstance<IntervalYearTypeContext>(_ctx, getState());
  enterRule(_localctx, 140, FuncTestCaseParser::RuleIntervalYearType);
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
    setState(674);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Interval_Year

    || _la == FuncTestCaseParser::IYear)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(676);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(675);
      antlrcpp::downCast<IntervalYearTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntervalDayTypeContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalDayTypeContext::IntervalDayTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayTypeContext::IDay() {
  return getToken(FuncTestCaseParser::IDay, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayTypeContext::Interval_Day() {
  return getToken(FuncTestCaseParser::Interval_Day, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalDayTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::IntervalDayTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}


size_t FuncTestCaseParser::IntervalDayTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntervalDayType;
}


std::any FuncTestCaseParser::IntervalDayTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalDayType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntervalDayTypeContext* FuncTestCaseParser::intervalDayType() {
  IntervalDayTypeContext *_localctx = _tracker.createInstance<IntervalDayTypeContext>(_ctx, getState());
  enterRule(_localctx, 142, FuncTestCaseParser::RuleIntervalDayType);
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
    setState(678);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Interval_Day

    || _la == FuncTestCaseParser::IDay)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(680);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(679);
      antlrcpp::downCast<IntervalDayTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(686);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OAngleBracket) {
      setState(682);
      match(FuncTestCaseParser::OAngleBracket);
      setState(683);
      antlrcpp::downCast<IntervalDayTypeContext *>(_localctx)->len = numericParameter();
      setState(684);
      match(FuncTestCaseParser::CAngleBracket);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntervalCompoundTypeContext ------------------------------------------------------------------

FuncTestCaseParser::IntervalCompoundTypeContext::IntervalCompoundTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundTypeContext::ICompound() {
  return getToken(FuncTestCaseParser::ICompound, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundTypeContext::Interval_Compound() {
  return getToken(FuncTestCaseParser::Interval_Compound, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::IntervalCompoundTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::IntervalCompoundTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}


size_t FuncTestCaseParser::IntervalCompoundTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIntervalCompoundType;
}


std::any FuncTestCaseParser::IntervalCompoundTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntervalCompoundType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IntervalCompoundTypeContext* FuncTestCaseParser::intervalCompoundType() {
  IntervalCompoundTypeContext *_localctx = _tracker.createInstance<IntervalCompoundTypeContext>(_ctx, getState());
  enterRule(_localctx, 144, FuncTestCaseParser::RuleIntervalCompoundType);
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
    setState(688);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Interval_Compound

    || _la == FuncTestCaseParser::ICompound)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(690);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(689);
      antlrcpp::downCast<IntervalCompoundTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(696);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OAngleBracket) {
      setState(692);
      match(FuncTestCaseParser::OAngleBracket);
      setState(693);
      antlrcpp::downCast<IntervalCompoundTypeContext *>(_localctx)->len = numericParameter();
      setState(694);
      match(FuncTestCaseParser::CAngleBracket);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FixedCharTypeContext ------------------------------------------------------------------

FuncTestCaseParser::FixedCharTypeContext::FixedCharTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FixedCharTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedCharTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedCharTypeContext::FChar() {
  return getToken(FuncTestCaseParser::FChar, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedCharTypeContext::FixedChar() {
  return getToken(FuncTestCaseParser::FixedChar, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::FixedCharTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FixedCharTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::FixedCharTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFixedCharType;
}


std::any FuncTestCaseParser::FixedCharTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFixedCharType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FixedCharTypeContext* FuncTestCaseParser::fixedCharType() {
  FixedCharTypeContext *_localctx = _tracker.createInstance<FixedCharTypeContext>(_ctx, getState());
  enterRule(_localctx, 146, FuncTestCaseParser::RuleFixedCharType);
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
    setState(698);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::FixedChar

    || _la == FuncTestCaseParser::FChar)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(700);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(699);
      antlrcpp::downCast<FixedCharTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(702);
    match(FuncTestCaseParser::OAngleBracket);
    setState(703);
    antlrcpp::downCast<FixedCharTypeContext *>(_localctx)->len = numericParameter();
    setState(704);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VarCharTypeContext ------------------------------------------------------------------

FuncTestCaseParser::VarCharTypeContext::VarCharTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::VarCharTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::VarCharTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::VarCharTypeContext::VChar() {
  return getToken(FuncTestCaseParser::VChar, 0);
}

tree::TerminalNode* FuncTestCaseParser::VarCharTypeContext::VarChar() {
  return getToken(FuncTestCaseParser::VarChar, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::VarCharTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::VarCharTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::VarCharTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleVarCharType;
}


std::any FuncTestCaseParser::VarCharTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitVarCharType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::VarCharTypeContext* FuncTestCaseParser::varCharType() {
  VarCharTypeContext *_localctx = _tracker.createInstance<VarCharTypeContext>(_ctx, getState());
  enterRule(_localctx, 148, FuncTestCaseParser::RuleVarCharType);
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
    setState(706);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::VarChar

    || _la == FuncTestCaseParser::VChar)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(708);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(707);
      antlrcpp::downCast<VarCharTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(710);
    match(FuncTestCaseParser::OAngleBracket);
    setState(711);
    antlrcpp::downCast<VarCharTypeContext *>(_localctx)->len = numericParameter();
    setState(712);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FixedBinaryTypeContext ------------------------------------------------------------------

FuncTestCaseParser::FixedBinaryTypeContext::FixedBinaryTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryTypeContext::FBin() {
  return getToken(FuncTestCaseParser::FBin, 0);
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryTypeContext::FixedBinary() {
  return getToken(FuncTestCaseParser::FixedBinary, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::FixedBinaryTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FixedBinaryTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::FixedBinaryTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFixedBinaryType;
}


std::any FuncTestCaseParser::FixedBinaryTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFixedBinaryType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FixedBinaryTypeContext* FuncTestCaseParser::fixedBinaryType() {
  FixedBinaryTypeContext *_localctx = _tracker.createInstance<FixedBinaryTypeContext>(_ctx, getState());
  enterRule(_localctx, 150, FuncTestCaseParser::RuleFixedBinaryType);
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
    setState(714);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::FixedBinary

    || _la == FuncTestCaseParser::FBin)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(716);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(715);
      antlrcpp::downCast<FixedBinaryTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(718);
    match(FuncTestCaseParser::OAngleBracket);
    setState(719);
    antlrcpp::downCast<FixedBinaryTypeContext *>(_localctx)->len = numericParameter();
    setState(720);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DecimalTypeContext ------------------------------------------------------------------

FuncTestCaseParser::DecimalTypeContext::DecimalTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::DecimalTypeContext::Dec() {
  return getToken(FuncTestCaseParser::Dec, 0);
}

tree::TerminalNode* FuncTestCaseParser::DecimalTypeContext::Decimal() {
  return getToken(FuncTestCaseParser::Decimal, 0);
}

tree::TerminalNode* FuncTestCaseParser::DecimalTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::DecimalTypeContext::Comma() {
  return getToken(FuncTestCaseParser::Comma, 0);
}

tree::TerminalNode* FuncTestCaseParser::DecimalTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::DecimalTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}

std::vector<FuncTestCaseParser::NumericParameterContext *> FuncTestCaseParser::DecimalTypeContext::numericParameter() {
  return getRuleContexts<FuncTestCaseParser::NumericParameterContext>();
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::DecimalTypeContext::numericParameter(size_t i) {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(i);
}


size_t FuncTestCaseParser::DecimalTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleDecimalType;
}


std::any FuncTestCaseParser::DecimalTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitDecimalType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::DecimalTypeContext* FuncTestCaseParser::decimalType() {
  DecimalTypeContext *_localctx = _tracker.createInstance<DecimalTypeContext>(_ctx, getState());
  enterRule(_localctx, 152, FuncTestCaseParser::RuleDecimalType);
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
    setState(722);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Decimal

    || _la == FuncTestCaseParser::Dec)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(724);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(723);
      antlrcpp::downCast<DecimalTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(732);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::OAngleBracket) {
      setState(726);
      match(FuncTestCaseParser::OAngleBracket);
      setState(727);
      antlrcpp::downCast<DecimalTypeContext *>(_localctx)->precision = numericParameter();
      setState(728);
      match(FuncTestCaseParser::Comma);
      setState(729);
      antlrcpp::downCast<DecimalTypeContext *>(_localctx)->scale = numericParameter();
      setState(730);
      match(FuncTestCaseParser::CAngleBracket);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrecisionTimeTypeContext ------------------------------------------------------------------

FuncTestCaseParser::PrecisionTimeTypeContext::PrecisionTimeTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeTypeContext::PT() {
  return getToken(FuncTestCaseParser::PT, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeTypeContext::Precision_Time() {
  return getToken(FuncTestCaseParser::Precision_Time, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::PrecisionTimeTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimeTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::PrecisionTimeTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RulePrecisionTimeType;
}


std::any FuncTestCaseParser::PrecisionTimeTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitPrecisionTimeType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::PrecisionTimeTypeContext* FuncTestCaseParser::precisionTimeType() {
  PrecisionTimeTypeContext *_localctx = _tracker.createInstance<PrecisionTimeTypeContext>(_ctx, getState());
  enterRule(_localctx, 154, FuncTestCaseParser::RulePrecisionTimeType);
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
    setState(734);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Precision_Time

    || _la == FuncTestCaseParser::PT)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(736);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(735);
      antlrcpp::downCast<PrecisionTimeTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(738);
    match(FuncTestCaseParser::OAngleBracket);
    setState(739);
    antlrcpp::downCast<PrecisionTimeTypeContext *>(_localctx)->precision = numericParameter();
    setState(740);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrecisionTimestampTypeContext ------------------------------------------------------------------

FuncTestCaseParser::PrecisionTimestampTypeContext::PrecisionTimestampTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTypeContext::PTs() {
  return getToken(FuncTestCaseParser::PTs, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTypeContext::Precision_Timestamp() {
  return getToken(FuncTestCaseParser::Precision_Timestamp, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::PrecisionTimestampTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::PrecisionTimestampTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RulePrecisionTimestampType;
}


std::any FuncTestCaseParser::PrecisionTimestampTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitPrecisionTimestampType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::PrecisionTimestampTypeContext* FuncTestCaseParser::precisionTimestampType() {
  PrecisionTimestampTypeContext *_localctx = _tracker.createInstance<PrecisionTimestampTypeContext>(_ctx, getState());
  enterRule(_localctx, 156, FuncTestCaseParser::RulePrecisionTimestampType);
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
    setState(742);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Precision_Timestamp

    || _la == FuncTestCaseParser::PTs)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(744);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(743);
      antlrcpp::downCast<PrecisionTimestampTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(746);
    match(FuncTestCaseParser::OAngleBracket);
    setState(747);
    antlrcpp::downCast<PrecisionTimestampTypeContext *>(_localctx)->precision = numericParameter();
    setState(748);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrecisionTimestampTZTypeContext ------------------------------------------------------------------

FuncTestCaseParser::PrecisionTimestampTZTypeContext::PrecisionTimestampTZTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZTypeContext::PTsTZ() {
  return getToken(FuncTestCaseParser::PTsTZ, 0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZTypeContext::Precision_Timestamp_TZ() {
  return getToken(FuncTestCaseParser::Precision_Timestamp_TZ, 0);
}

FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::PrecisionTimestampTZTypeContext::numericParameter() {
  return getRuleContext<FuncTestCaseParser::NumericParameterContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::PrecisionTimestampTZTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::PrecisionTimestampTZTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RulePrecisionTimestampTZType;
}


std::any FuncTestCaseParser::PrecisionTimestampTZTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitPrecisionTimestampTZType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::PrecisionTimestampTZTypeContext* FuncTestCaseParser::precisionTimestampTZType() {
  PrecisionTimestampTZTypeContext *_localctx = _tracker.createInstance<PrecisionTimestampTZTypeContext>(_ctx, getState());
  enterRule(_localctx, 158, FuncTestCaseParser::RulePrecisionTimestampTZType);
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
    setState(750);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Precision_Timestamp_TZ

    || _la == FuncTestCaseParser::PTsTZ)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(752);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(751);
      antlrcpp::downCast<PrecisionTimestampTZTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(754);
    match(FuncTestCaseParser::OAngleBracket);
    setState(755);
    antlrcpp::downCast<PrecisionTimestampTZTypeContext *>(_localctx)->precision = numericParameter();
    setState(756);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ListTypeContext ------------------------------------------------------------------

FuncTestCaseParser::ListTypeContext::ListTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::ListTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleListType;
}

void FuncTestCaseParser::ListTypeContext::copyFrom(ListTypeContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ListContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::ListContext::List() {
  return getToken(FuncTestCaseParser::List, 0);
}

tree::TerminalNode* FuncTestCaseParser::ListContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::ListContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::ListContext::dataType() {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::ListContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}

FuncTestCaseParser::ListContext::ListContext(ListTypeContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::ListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitList(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::ListTypeContext* FuncTestCaseParser::listType() {
  ListTypeContext *_localctx = _tracker.createInstance<ListTypeContext>(_ctx, getState());
  enterRule(_localctx, 160, FuncTestCaseParser::RuleListType);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<FuncTestCaseParser::ListContext>(_localctx);
    enterOuterAlt(_localctx, 1);
    setState(758);
    match(FuncTestCaseParser::List);
    setState(760);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(759);
      antlrcpp::downCast<ListContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(762);
    match(FuncTestCaseParser::OAngleBracket);
    setState(763);
    antlrcpp::downCast<ListContext *>(_localctx)->elemType = dataType();
    setState(764);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StructTypeContext ------------------------------------------------------------------

FuncTestCaseParser::StructTypeContext::StructTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::StructTypeContext::Struct() {
  return getToken(FuncTestCaseParser::Struct, 0);
}

tree::TerminalNode* FuncTestCaseParser::StructTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::StructTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

std::vector<FuncTestCaseParser::DataTypeContext *> FuncTestCaseParser::StructTypeContext::dataType() {
  return getRuleContexts<FuncTestCaseParser::DataTypeContext>();
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::StructTypeContext::dataType(size_t i) {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(i);
}

tree::TerminalNode* FuncTestCaseParser::StructTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::StructTypeContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::StructTypeContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::StructTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleStructType;
}


std::any FuncTestCaseParser::StructTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitStructType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::StructTypeContext* FuncTestCaseParser::structType() {
  StructTypeContext *_localctx = _tracker.createInstance<StructTypeContext>(_ctx, getState());
  enterRule(_localctx, 162, FuncTestCaseParser::RuleStructType);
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
    setState(766);
    match(FuncTestCaseParser::Struct);
    setState(768);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(767);
      antlrcpp::downCast<StructTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(770);
    match(FuncTestCaseParser::OAngleBracket);
    setState(779);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (((((_la - 59) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 59)) & 1099503239167) != 0)) {
      setState(771);
      dataType();
      setState(776);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == FuncTestCaseParser::Comma) {
        setState(772);
        match(FuncTestCaseParser::Comma);
        setState(773);
        dataType();
        setState(778);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(781);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MapTypeContext ------------------------------------------------------------------

FuncTestCaseParser::MapTypeContext::MapTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::MapTypeContext::Map() {
  return getToken(FuncTestCaseParser::Map, 0);
}

tree::TerminalNode* FuncTestCaseParser::MapTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::MapTypeContext::Comma() {
  return getToken(FuncTestCaseParser::Comma, 0);
}

tree::TerminalNode* FuncTestCaseParser::MapTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

std::vector<FuncTestCaseParser::DataTypeContext *> FuncTestCaseParser::MapTypeContext::dataType() {
  return getRuleContexts<FuncTestCaseParser::DataTypeContext>();
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::MapTypeContext::dataType(size_t i) {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(i);
}

tree::TerminalNode* FuncTestCaseParser::MapTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::MapTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleMapType;
}


std::any FuncTestCaseParser::MapTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitMapType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::MapTypeContext* FuncTestCaseParser::mapType() {
  MapTypeContext *_localctx = _tracker.createInstance<MapTypeContext>(_ctx, getState());
  enterRule(_localctx, 164, FuncTestCaseParser::RuleMapType);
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
    setState(783);
    match(FuncTestCaseParser::Map);
    setState(785);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(784);
      antlrcpp::downCast<MapTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(787);
    match(FuncTestCaseParser::OAngleBracket);
    setState(788);
    antlrcpp::downCast<MapTypeContext *>(_localctx)->keyType = dataType();
    setState(789);
    match(FuncTestCaseParser::Comma);
    setState(790);
    antlrcpp::downCast<MapTypeContext *>(_localctx)->valueType = dataType();
    setState(791);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncTypeContext ------------------------------------------------------------------

FuncTestCaseParser::FuncTypeContext::FuncTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::FuncTypeContext::Func() {
  return getToken(FuncTestCaseParser::Func, 0);
}

tree::TerminalNode* FuncTestCaseParser::FuncTypeContext::OAngleBracket() {
  return getToken(FuncTestCaseParser::OAngleBracket, 0);
}

tree::TerminalNode* FuncTestCaseParser::FuncTypeContext::Arrow() {
  return getToken(FuncTestCaseParser::Arrow, 0);
}

tree::TerminalNode* FuncTestCaseParser::FuncTypeContext::CAngleBracket() {
  return getToken(FuncTestCaseParser::CAngleBracket, 0);
}

FuncTestCaseParser::FuncParametersContext* FuncTestCaseParser::FuncTypeContext::funcParameters() {
  return getRuleContext<FuncTestCaseParser::FuncParametersContext>(0);
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::FuncTypeContext::dataType() {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FuncTypeContext::QMark() {
  return getToken(FuncTestCaseParser::QMark, 0);
}


size_t FuncTestCaseParser::FuncTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFuncType;
}


std::any FuncTestCaseParser::FuncTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFuncType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FuncTypeContext* FuncTestCaseParser::funcType() {
  FuncTypeContext *_localctx = _tracker.createInstance<FuncTypeContext>(_ctx, getState());
  enterRule(_localctx, 166, FuncTestCaseParser::RuleFuncType);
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
    setState(793);
    match(FuncTestCaseParser::Func);
    setState(795);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == FuncTestCaseParser::QMark) {
      setState(794);
      antlrcpp::downCast<FuncTypeContext *>(_localctx)->isnull = match(FuncTestCaseParser::QMark);
    }
    setState(797);
    match(FuncTestCaseParser::OAngleBracket);
    setState(798);
    antlrcpp::downCast<FuncTypeContext *>(_localctx)->params = funcParameters();
    setState(799);
    match(FuncTestCaseParser::Arrow);
    setState(800);
    antlrcpp::downCast<FuncTypeContext *>(_localctx)->returnType = dataType();
    setState(801);
    match(FuncTestCaseParser::CAngleBracket);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncParametersContext ------------------------------------------------------------------

FuncTestCaseParser::FuncParametersContext::FuncParametersContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::FuncParametersContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFuncParameters;
}

void FuncTestCaseParser::FuncParametersContext::copyFrom(FuncParametersContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- SingleFuncParamContext ------------------------------------------------------------------

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::SingleFuncParamContext::dataType() {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(0);
}

FuncTestCaseParser::SingleFuncParamContext::SingleFuncParamContext(FuncParametersContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::SingleFuncParamContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitSingleFuncParam(this);
  else
    return visitor->visitChildren(this);
}
//----------------- FuncParamsWithParensContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::FuncParamsWithParensContext::OParen() {
  return getToken(FuncTestCaseParser::OParen, 0);
}

std::vector<FuncTestCaseParser::DataTypeContext *> FuncTestCaseParser::FuncParamsWithParensContext::dataType() {
  return getRuleContexts<FuncTestCaseParser::DataTypeContext>();
}

FuncTestCaseParser::DataTypeContext* FuncTestCaseParser::FuncParamsWithParensContext::dataType(size_t i) {
  return getRuleContext<FuncTestCaseParser::DataTypeContext>(i);
}

tree::TerminalNode* FuncTestCaseParser::FuncParamsWithParensContext::CParen() {
  return getToken(FuncTestCaseParser::CParen, 0);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::FuncParamsWithParensContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::FuncParamsWithParensContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}

FuncTestCaseParser::FuncParamsWithParensContext::FuncParamsWithParensContext(FuncParametersContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::FuncParamsWithParensContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFuncParamsWithParens(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::FuncParametersContext* FuncTestCaseParser::funcParameters() {
  FuncParametersContext *_localctx = _tracker.createInstance<FuncParametersContext>(_ctx, getState());
  enterRule(_localctx, 168, FuncTestCaseParser::RuleFuncParameters);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(815);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::Func:
      case FuncTestCaseParser::Boolean:
      case FuncTestCaseParser::I8:
      case FuncTestCaseParser::I16:
      case FuncTestCaseParser::I32:
      case FuncTestCaseParser::I64:
      case FuncTestCaseParser::FP32:
      case FuncTestCaseParser::FP64:
      case FuncTestCaseParser::String:
      case FuncTestCaseParser::Binary:
      case FuncTestCaseParser::Date:
      case FuncTestCaseParser::Interval_Year:
      case FuncTestCaseParser::Interval_Day:
      case FuncTestCaseParser::Interval_Compound:
      case FuncTestCaseParser::UUID:
      case FuncTestCaseParser::Decimal:
      case FuncTestCaseParser::Precision_Time:
      case FuncTestCaseParser::Precision_Timestamp:
      case FuncTestCaseParser::Precision_Timestamp_TZ:
      case FuncTestCaseParser::FixedChar:
      case FuncTestCaseParser::VarChar:
      case FuncTestCaseParser::FixedBinary:
      case FuncTestCaseParser::Struct:
      case FuncTestCaseParser::List:
      case FuncTestCaseParser::Map:
      case FuncTestCaseParser::UserDefined:
      case FuncTestCaseParser::Bool:
      case FuncTestCaseParser::Str:
      case FuncTestCaseParser::VBin:
      case FuncTestCaseParser::IYear:
      case FuncTestCaseParser::IDay:
      case FuncTestCaseParser::ICompound:
      case FuncTestCaseParser::Dec:
      case FuncTestCaseParser::PT:
      case FuncTestCaseParser::PTs:
      case FuncTestCaseParser::PTsTZ:
      case FuncTestCaseParser::FChar:
      case FuncTestCaseParser::VChar:
      case FuncTestCaseParser::FBin: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::SingleFuncParamContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(803);
        dataType();
        break;
      }

      case FuncTestCaseParser::OParen: {
        _localctx = _tracker.createInstance<FuncTestCaseParser::FuncParamsWithParensContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(804);
        match(FuncTestCaseParser::OParen);
        setState(805);
        dataType();
        setState(810);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == FuncTestCaseParser::Comma) {
          setState(806);
          match(FuncTestCaseParser::Comma);
          setState(807);
          dataType();
          setState(812);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(813);
        match(FuncTestCaseParser::CParen);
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

//----------------- ParameterizedTypeContext ------------------------------------------------------------------

FuncTestCaseParser::ParameterizedTypeContext::ParameterizedTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::FixedCharTypeContext* FuncTestCaseParser::ParameterizedTypeContext::fixedCharType() {
  return getRuleContext<FuncTestCaseParser::FixedCharTypeContext>(0);
}

FuncTestCaseParser::VarCharTypeContext* FuncTestCaseParser::ParameterizedTypeContext::varCharType() {
  return getRuleContext<FuncTestCaseParser::VarCharTypeContext>(0);
}

FuncTestCaseParser::FixedBinaryTypeContext* FuncTestCaseParser::ParameterizedTypeContext::fixedBinaryType() {
  return getRuleContext<FuncTestCaseParser::FixedBinaryTypeContext>(0);
}

FuncTestCaseParser::DecimalTypeContext* FuncTestCaseParser::ParameterizedTypeContext::decimalType() {
  return getRuleContext<FuncTestCaseParser::DecimalTypeContext>(0);
}

FuncTestCaseParser::IntervalDayTypeContext* FuncTestCaseParser::ParameterizedTypeContext::intervalDayType() {
  return getRuleContext<FuncTestCaseParser::IntervalDayTypeContext>(0);
}

FuncTestCaseParser::IntervalCompoundTypeContext* FuncTestCaseParser::ParameterizedTypeContext::intervalCompoundType() {
  return getRuleContext<FuncTestCaseParser::IntervalCompoundTypeContext>(0);
}

FuncTestCaseParser::PrecisionTimeTypeContext* FuncTestCaseParser::ParameterizedTypeContext::precisionTimeType() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimeTypeContext>(0);
}

FuncTestCaseParser::PrecisionTimestampTypeContext* FuncTestCaseParser::ParameterizedTypeContext::precisionTimestampType() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimestampTypeContext>(0);
}

FuncTestCaseParser::PrecisionTimestampTZTypeContext* FuncTestCaseParser::ParameterizedTypeContext::precisionTimestampTZType() {
  return getRuleContext<FuncTestCaseParser::PrecisionTimestampTZTypeContext>(0);
}

FuncTestCaseParser::ListTypeContext* FuncTestCaseParser::ParameterizedTypeContext::listType() {
  return getRuleContext<FuncTestCaseParser::ListTypeContext>(0);
}

FuncTestCaseParser::StructTypeContext* FuncTestCaseParser::ParameterizedTypeContext::structType() {
  return getRuleContext<FuncTestCaseParser::StructTypeContext>(0);
}

FuncTestCaseParser::MapTypeContext* FuncTestCaseParser::ParameterizedTypeContext::mapType() {
  return getRuleContext<FuncTestCaseParser::MapTypeContext>(0);
}

FuncTestCaseParser::FuncTypeContext* FuncTestCaseParser::ParameterizedTypeContext::funcType() {
  return getRuleContext<FuncTestCaseParser::FuncTypeContext>(0);
}


size_t FuncTestCaseParser::ParameterizedTypeContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleParameterizedType;
}


std::any FuncTestCaseParser::ParameterizedTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitParameterizedType(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::ParameterizedTypeContext* FuncTestCaseParser::parameterizedType() {
  ParameterizedTypeContext *_localctx = _tracker.createInstance<ParameterizedTypeContext>(_ctx, getState());
  enterRule(_localctx, 170, FuncTestCaseParser::RuleParameterizedType);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(830);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::FixedChar:
      case FuncTestCaseParser::FChar: {
        enterOuterAlt(_localctx, 1);
        setState(817);
        fixedCharType();
        break;
      }

      case FuncTestCaseParser::VarChar:
      case FuncTestCaseParser::VChar: {
        enterOuterAlt(_localctx, 2);
        setState(818);
        varCharType();
        break;
      }

      case FuncTestCaseParser::FixedBinary:
      case FuncTestCaseParser::FBin: {
        enterOuterAlt(_localctx, 3);
        setState(819);
        fixedBinaryType();
        break;
      }

      case FuncTestCaseParser::Decimal:
      case FuncTestCaseParser::Dec: {
        enterOuterAlt(_localctx, 4);
        setState(820);
        decimalType();
        break;
      }

      case FuncTestCaseParser::Interval_Day:
      case FuncTestCaseParser::IDay: {
        enterOuterAlt(_localctx, 5);
        setState(821);
        intervalDayType();
        break;
      }

      case FuncTestCaseParser::Interval_Compound:
      case FuncTestCaseParser::ICompound: {
        enterOuterAlt(_localctx, 6);
        setState(822);
        intervalCompoundType();
        break;
      }

      case FuncTestCaseParser::Precision_Time:
      case FuncTestCaseParser::PT: {
        enterOuterAlt(_localctx, 7);
        setState(823);
        precisionTimeType();
        break;
      }

      case FuncTestCaseParser::Precision_Timestamp:
      case FuncTestCaseParser::PTs: {
        enterOuterAlt(_localctx, 8);
        setState(824);
        precisionTimestampType();
        break;
      }

      case FuncTestCaseParser::Precision_Timestamp_TZ:
      case FuncTestCaseParser::PTsTZ: {
        enterOuterAlt(_localctx, 9);
        setState(825);
        precisionTimestampTZType();
        break;
      }

      case FuncTestCaseParser::List: {
        enterOuterAlt(_localctx, 10);
        setState(826);
        listType();
        break;
      }

      case FuncTestCaseParser::Struct: {
        enterOuterAlt(_localctx, 11);
        setState(827);
        structType();
        break;
      }

      case FuncTestCaseParser::Map: {
        enterOuterAlt(_localctx, 12);
        setState(828);
        mapType();
        break;
      }

      case FuncTestCaseParser::Func: {
        enterOuterAlt(_localctx, 13);
        setState(829);
        funcType();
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

//----------------- NumericParameterContext ------------------------------------------------------------------

FuncTestCaseParser::NumericParameterContext::NumericParameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t FuncTestCaseParser::NumericParameterContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleNumericParameter;
}

void FuncTestCaseParser::NumericParameterContext::copyFrom(NumericParameterContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- IntegerLiteralContext ------------------------------------------------------------------

tree::TerminalNode* FuncTestCaseParser::IntegerLiteralContext::IntegerLiteral() {
  return getToken(FuncTestCaseParser::IntegerLiteral, 0);
}

FuncTestCaseParser::IntegerLiteralContext::IntegerLiteralContext(NumericParameterContext *ctx) { copyFrom(ctx); }


std::any FuncTestCaseParser::IntegerLiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIntegerLiteral(this);
  else
    return visitor->visitChildren(this);
}
FuncTestCaseParser::NumericParameterContext* FuncTestCaseParser::numericParameter() {
  NumericParameterContext *_localctx = _tracker.createInstance<NumericParameterContext>(_ctx, getState());
  enterRule(_localctx, 172, FuncTestCaseParser::RuleNumericParameter);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    _localctx = _tracker.createInstance<FuncTestCaseParser::IntegerLiteralContext>(_localctx);
    enterOuterAlt(_localctx, 1);
    setState(832);
    match(FuncTestCaseParser::IntegerLiteral);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SubstraitErrorContext ------------------------------------------------------------------

FuncTestCaseParser::SubstraitErrorContext::SubstraitErrorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::SubstraitErrorContext::ErrorResult() {
  return getToken(FuncTestCaseParser::ErrorResult, 0);
}

tree::TerminalNode* FuncTestCaseParser::SubstraitErrorContext::UndefineResult() {
  return getToken(FuncTestCaseParser::UndefineResult, 0);
}


size_t FuncTestCaseParser::SubstraitErrorContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleSubstraitError;
}


std::any FuncTestCaseParser::SubstraitErrorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitSubstraitError(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::SubstraitErrorContext* FuncTestCaseParser::substraitError() {
  SubstraitErrorContext *_localctx = _tracker.createInstance<SubstraitErrorContext>(_ctx, getState());
  enterRule(_localctx, 174, FuncTestCaseParser::RuleSubstraitError);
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
    setState(834);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::ErrorResult

    || _la == FuncTestCaseParser::UndefineResult)) {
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

//----------------- FuncOptionContext ------------------------------------------------------------------

FuncTestCaseParser::FuncOptionContext::FuncOptionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::OptionNameContext* FuncTestCaseParser::FuncOptionContext::optionName() {
  return getRuleContext<FuncTestCaseParser::OptionNameContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::FuncOptionContext::Colon() {
  return getToken(FuncTestCaseParser::Colon, 0);
}

FuncTestCaseParser::OptionValueContext* FuncTestCaseParser::FuncOptionContext::optionValue() {
  return getRuleContext<FuncTestCaseParser::OptionValueContext>(0);
}


size_t FuncTestCaseParser::FuncOptionContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFuncOption;
}


std::any FuncTestCaseParser::FuncOptionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFuncOption(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FuncOptionContext* FuncTestCaseParser::funcOption() {
  FuncOptionContext *_localctx = _tracker.createInstance<FuncOptionContext>(_ctx, getState());
  enterRule(_localctx, 176, FuncTestCaseParser::RuleFuncOption);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(836);
    optionName();
    setState(837);
    match(FuncTestCaseParser::Colon);
    setState(838);
    optionValue();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- OptionNameContext ------------------------------------------------------------------

FuncTestCaseParser::OptionNameContext::OptionNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::OptionNameContext::Overflow() {
  return getToken(FuncTestCaseParser::Overflow, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionNameContext::Rounding() {
  return getToken(FuncTestCaseParser::Rounding, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionNameContext::NullHandling() {
  return getToken(FuncTestCaseParser::NullHandling, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionNameContext::SpacesOnly() {
  return getToken(FuncTestCaseParser::SpacesOnly, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionNameContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}


size_t FuncTestCaseParser::OptionNameContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleOptionName;
}


std::any FuncTestCaseParser::OptionNameContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitOptionName(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::OptionNameContext* FuncTestCaseParser::optionName() {
  OptionNameContext *_localctx = _tracker.createInstance<OptionNameContext>(_ctx, getState());
  enterRule(_localctx, 178, FuncTestCaseParser::RuleOptionName);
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
    setState(840);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 25214976) != 0) || _la == FuncTestCaseParser::Identifier)) {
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

//----------------- OptionValueContext ------------------------------------------------------------------

FuncTestCaseParser::OptionValueContext::OptionValueContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::Error() {
  return getToken(FuncTestCaseParser::Error, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::Saturate() {
  return getToken(FuncTestCaseParser::Saturate, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::Silent() {
  return getToken(FuncTestCaseParser::Silent, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::TieToEven() {
  return getToken(FuncTestCaseParser::TieToEven, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::NaN() {
  return getToken(FuncTestCaseParser::NaN, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::Truncate() {
  return getToken(FuncTestCaseParser::Truncate, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::AcceptNulls() {
  return getToken(FuncTestCaseParser::AcceptNulls, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::IgnoreNulls() {
  return getToken(FuncTestCaseParser::IgnoreNulls, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::BooleanLiteral() {
  return getToken(FuncTestCaseParser::BooleanLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::NullLiteral() {
  return getToken(FuncTestCaseParser::NullLiteral, 0);
}

tree::TerminalNode* FuncTestCaseParser::OptionValueContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}


size_t FuncTestCaseParser::OptionValueContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleOptionValue;
}


std::any FuncTestCaseParser::OptionValueContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitOptionValue(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::OptionValueContext* FuncTestCaseParser::optionValue() {
  OptionValueContext *_localctx = _tracker.createInstance<OptionValueContext>(_ctx, getState());
  enterRule(_localctx, 180, FuncTestCaseParser::RuleOptionValue);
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
    setState(842);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 281476092329984) != 0) || _la == FuncTestCaseParser::Identifier)) {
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

//----------------- FuncOptionsContext ------------------------------------------------------------------

FuncTestCaseParser::FuncOptionsContext::FuncOptionsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<FuncTestCaseParser::FuncOptionContext *> FuncTestCaseParser::FuncOptionsContext::funcOption() {
  return getRuleContexts<FuncTestCaseParser::FuncOptionContext>();
}

FuncTestCaseParser::FuncOptionContext* FuncTestCaseParser::FuncOptionsContext::funcOption(size_t i) {
  return getRuleContext<FuncTestCaseParser::FuncOptionContext>(i);
}

std::vector<tree::TerminalNode *> FuncTestCaseParser::FuncOptionsContext::Comma() {
  return getTokens(FuncTestCaseParser::Comma);
}

tree::TerminalNode* FuncTestCaseParser::FuncOptionsContext::Comma(size_t i) {
  return getToken(FuncTestCaseParser::Comma, i);
}


size_t FuncTestCaseParser::FuncOptionsContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleFuncOptions;
}


std::any FuncTestCaseParser::FuncOptionsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitFuncOptions(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::FuncOptionsContext* FuncTestCaseParser::funcOptions() {
  FuncOptionsContext *_localctx = _tracker.createInstance<FuncOptionsContext>(_ctx, getState());
  enterRule(_localctx, 182, FuncTestCaseParser::RuleFuncOptions);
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
    setState(844);
    funcOption();
    setState(849);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == FuncTestCaseParser::Comma) {
      setState(845);
      match(FuncTestCaseParser::Comma);
      setState(846);
      funcOption();
      setState(851);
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

//----------------- NonReservedContext ------------------------------------------------------------------

FuncTestCaseParser::NonReservedContext::NonReservedContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* FuncTestCaseParser::NonReservedContext::And() {
  return getToken(FuncTestCaseParser::And, 0);
}

tree::TerminalNode* FuncTestCaseParser::NonReservedContext::Or() {
  return getToken(FuncTestCaseParser::Or, 0);
}

tree::TerminalNode* FuncTestCaseParser::NonReservedContext::Truncate() {
  return getToken(FuncTestCaseParser::Truncate, 0);
}


size_t FuncTestCaseParser::NonReservedContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleNonReserved;
}


std::any FuncTestCaseParser::NonReservedContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitNonReserved(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::NonReservedContext* FuncTestCaseParser::nonReserved() {
  NonReservedContext *_localctx = _tracker.createInstance<NonReservedContext>(_ctx, getState());
  enterRule(_localctx, 184, FuncTestCaseParser::RuleNonReserved);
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
    setState(852);
    _la = _input->LA(1);
    if (!(_la == FuncTestCaseParser::Truncate || _la == FuncTestCaseParser::And

    || _la == FuncTestCaseParser::Or)) {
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

//----------------- IdentifierContext ------------------------------------------------------------------

FuncTestCaseParser::IdentifierContext::IdentifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

FuncTestCaseParser::NonReservedContext* FuncTestCaseParser::IdentifierContext::nonReserved() {
  return getRuleContext<FuncTestCaseParser::NonReservedContext>(0);
}

tree::TerminalNode* FuncTestCaseParser::IdentifierContext::Identifier() {
  return getToken(FuncTestCaseParser::Identifier, 0);
}


size_t FuncTestCaseParser::IdentifierContext::getRuleIndex() const {
  return FuncTestCaseParser::RuleIdentifier;
}


std::any FuncTestCaseParser::IdentifierContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<FuncTestCaseParserVisitor*>(visitor))
    return parserVisitor->visitIdentifier(this);
  else
    return visitor->visitChildren(this);
}

FuncTestCaseParser::IdentifierContext* FuncTestCaseParser::identifier() {
  IdentifierContext *_localctx = _tracker.createInstance<IdentifierContext>(_ctx, getState());
  enterRule(_localctx, 186, FuncTestCaseParser::RuleIdentifier);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(856);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case FuncTestCaseParser::Truncate:
      case FuncTestCaseParser::And:
      case FuncTestCaseParser::Or: {
        enterOuterAlt(_localctx, 1);
        setState(854);
        nonReserved();
        break;
      }

      case FuncTestCaseParser::Identifier: {
        enterOuterAlt(_localctx, 2);
        setState(855);
        match(FuncTestCaseParser::Identifier);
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

void FuncTestCaseParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  functestcaseparserParserInitialize();
#else
  ::antlr4::internal::call_once(functestcaseparserParserOnceFlag, functestcaseparserParserInitialize);
#endif
}
