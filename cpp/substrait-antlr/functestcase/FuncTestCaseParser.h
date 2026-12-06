// SPDX-License-Identifier: Apache-2.0


// Generated from FuncTestCaseParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


namespace functestcase {


class  FuncTestCaseParser : public antlr4::Parser {
public:
  enum {
    Whitespace = 1, TripleHash = 2, SubstraitScalarTest = 3, SubstraitAggregateTest = 4, 
    SubstraitWindowTest = 5, SubstraitInclude = 6, SubstraitDependency = 7, 
    ExtensionUrn = 8, FormatVersion = 9, DescriptionLine = 10, Define = 11, 
    ErrorResult = 12, UndefineResult = 13, Overflow = 14, Rounding = 15, 
    Error = 16, Saturate = 17, Silent = 18, TieToEven = 19, NaN = 20, AcceptNulls = 21, 
    IgnoreNulls = 22, NullHandling = 23, SpacesOnly = 24, Truncate = 25, 
    Over = 26, IntegerLiteral = 27, DecimalLiteral = 28, FloatLiteral = 29, 
    BooleanLiteral = 30, UuidLiteral = 31, TimestampTzLiteral = 32, TimestampLiteral = 33, 
    TimeLiteral = 34, DateLiteral = 35, PeriodPrefix = 36, TimePrefix = 37, 
    YearSuffix = 38, MSuffix = 39, DaySuffix = 40, HourSuffix = 41, SecondSuffix = 42, 
    FractionalSecondSuffix = 43, OAngleBracket = 44, CAngleBracket = 45, 
    IntervalYearLiteral = 46, IntervalDayLiteral = 47, IntervalCompoundLiteral = 48, 
    NullLiteral = 49, StringLiteral = 50, EnumType = 51, OBrace = 52, CBrace = 53, 
    ColumnName = 54, LineComment = 55, BlockComment = 56, If = 57, Then = 58, 
    Else = 59, Func = 60, Boolean = 61, I8 = 62, I16 = 63, I32 = 64, I64 = 65, 
    FP32 = 66, FP64 = 67, String = 68, Binary = 69, Date = 70, Interval_Year = 71, 
    Interval_Day = 72, Interval_Compound = 73, UUID = 74, Decimal = 75, 
    Precision_Time = 76, Precision_Timestamp = 77, Precision_Timestamp_TZ = 78, 
    FixedChar = 79, VarChar = 80, FixedBinary = 81, Struct = 82, NStruct = 83, 
    List = 84, Map = 85, UserDefined = 86, Bool = 87, Str = 88, VBin = 89, 
    IYear = 90, IDay = 91, ICompound = 92, Dec = 93, PT = 94, PTs = 95, 
    PTsTZ = 96, FChar = 97, VChar = 98, FBin = 99, Any = 100, AnyVar = 101, 
    DoubleColon = 102, Plus = 103, Minus = 104, Asterisk = 105, ForwardSlash = 106, 
    Percent = 107, Eq = 108, Ne = 109, Gte = 110, Lte = 111, Gt = 112, Lt = 113, 
    Bang = 114, OParen = 115, CParen = 116, OBracket = 117, CBracket = 118, 
    Comma = 119, Colon = 120, QMark = 121, Hash = 122, Dot = 123, And = 124, 
    Or = 125, Assign = 126, Arrow = 127, Number = 128, Identifier = 129, 
    Newline = 130
  };

  enum {
    RuleDoc = 0, RuleHeader = 1, RuleVersion = 2, RuleInclude = 3, RuleDependency = 4, 
    RuleTestGroupDescription = 5, RuleTestCase = 6, RuleTestGroup = 7, RuleArguments = 8, 
    RuleResult = 9, RuleArgument = 10, RuleAggFuncTestCase = 11, RuleAggFuncCall = 12, 
    RuleWindowFuncTestCase = 13, RuleWindowFuncCall = 14, RuleWindowFuncName = 15, 
    RuleWindowResult = 16, RuleTableData = 17, RuleTableRows = 18, RuleDataColumn = 19, 
    RuleColumnValues = 20, RuleLiteral = 21, RuleQualifiedAggregateFuncArgs = 22, 
    RuleAggregateFuncArgs = 23, RuleQualifiedAggregateFuncArg = 24, RuleAggregateFuncArg = 25, 
    RuleWindowFuncArgs = 26, RuleWindowFuncArg = 27, RuleNumericLiteral = 28, 
    RuleFloatLiteral = 29, RuleNullArg = 30, RuleIntArg = 31, RuleFloatArg = 32, 
    RuleDecimalArg = 33, RuleBooleanArg = 34, RuleStringArg = 35, RuleDateArg = 36, 
    RuleUuidArg = 37, RuleIntervalYearArg = 38, RuleIntervalDayArg = 39, 
    RuleIntervalCompoundArg = 40, RuleFixedCharArg = 41, RuleVarCharArg = 42, 
    RuleFixedBinaryArg = 43, RulePrecisionTimeArg = 44, RulePrecisionTimestampArg = 45, 
    RulePrecisionTimestampTZArg = 46, RuleListArg = 47, RuleStructArg = 48, 
    RuleMapArg = 49, RuleUserDefinedArg = 50, RuleLambdaArg = 51, RuleFuncCallArg = 52, 
    RuleEnumArg = 53, RuleLiteralList = 54, RuleLiteralStruct = 55, RuleLiteralMap = 56, 
    RuleMapEntry = 57, RuleCompoundLiteral = 58, RuleLiteralLambda = 59, 
    RuleLambdaParameters = 60, RuleLambdaBody = 61, RuleDataType = 62, RuleScalarType = 63, 
    RuleUserDefinedType = 64, RuleBooleanType = 65, RuleStringType = 66, 
    RuleBinaryType = 67, RuleIntType = 68, RuleFloatType = 69, RuleDateType = 70, 
    RuleUuidType = 71, RuleIntervalYearType = 72, RuleIntervalDayType = 73, 
    RuleIntervalCompoundType = 74, RuleFixedCharType = 75, RuleVarCharType = 76, 
    RuleFixedBinaryType = 77, RuleDecimalType = 78, RulePrecisionTimeType = 79, 
    RulePrecisionTimestampType = 80, RulePrecisionTimestampTZType = 81, 
    RuleListType = 82, RuleStructType = 83, RuleMapType = 84, RuleFuncType = 85, 
    RuleFuncParameters = 86, RuleParameterizedType = 87, RuleNumericParameter = 88, 
    RuleSubstraitError = 89, RuleFuncOption = 90, RuleOptionName = 91, RuleOptionValue = 92, 
    RuleFuncOptions = 93, RuleNonReserved = 94, RuleIdentifier = 95
  };

  explicit FuncTestCaseParser(antlr4::TokenStream *input);

  FuncTestCaseParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~FuncTestCaseParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class DocContext;
  class HeaderContext;
  class VersionContext;
  class IncludeContext;
  class DependencyContext;
  class TestGroupDescriptionContext;
  class TestCaseContext;
  class TestGroupContext;
  class ArgumentsContext;
  class ResultContext;
  class ArgumentContext;
  class AggFuncTestCaseContext;
  class AggFuncCallContext;
  class WindowFuncTestCaseContext;
  class WindowFuncCallContext;
  class WindowFuncNameContext;
  class WindowResultContext;
  class TableDataContext;
  class TableRowsContext;
  class DataColumnContext;
  class ColumnValuesContext;
  class LiteralContext;
  class QualifiedAggregateFuncArgsContext;
  class AggregateFuncArgsContext;
  class QualifiedAggregateFuncArgContext;
  class AggregateFuncArgContext;
  class WindowFuncArgsContext;
  class WindowFuncArgContext;
  class NumericLiteralContext;
  class FloatLiteralContext;
  class NullArgContext;
  class IntArgContext;
  class FloatArgContext;
  class DecimalArgContext;
  class BooleanArgContext;
  class StringArgContext;
  class DateArgContext;
  class UuidArgContext;
  class IntervalYearArgContext;
  class IntervalDayArgContext;
  class IntervalCompoundArgContext;
  class FixedCharArgContext;
  class VarCharArgContext;
  class FixedBinaryArgContext;
  class PrecisionTimeArgContext;
  class PrecisionTimestampArgContext;
  class PrecisionTimestampTZArgContext;
  class ListArgContext;
  class StructArgContext;
  class MapArgContext;
  class UserDefinedArgContext;
  class LambdaArgContext;
  class FuncCallArgContext;
  class EnumArgContext;
  class LiteralListContext;
  class LiteralStructContext;
  class LiteralMapContext;
  class MapEntryContext;
  class CompoundLiteralContext;
  class LiteralLambdaContext;
  class LambdaParametersContext;
  class LambdaBodyContext;
  class DataTypeContext;
  class ScalarTypeContext;
  class UserDefinedTypeContext;
  class BooleanTypeContext;
  class StringTypeContext;
  class BinaryTypeContext;
  class IntTypeContext;
  class FloatTypeContext;
  class DateTypeContext;
  class UuidTypeContext;
  class IntervalYearTypeContext;
  class IntervalDayTypeContext;
  class IntervalCompoundTypeContext;
  class FixedCharTypeContext;
  class VarCharTypeContext;
  class FixedBinaryTypeContext;
  class DecimalTypeContext;
  class PrecisionTimeTypeContext;
  class PrecisionTimestampTypeContext;
  class PrecisionTimestampTZTypeContext;
  class ListTypeContext;
  class StructTypeContext;
  class MapTypeContext;
  class FuncTypeContext;
  class FuncParametersContext;
  class ParameterizedTypeContext;
  class NumericParameterContext;
  class SubstraitErrorContext;
  class FuncOptionContext;
  class OptionNameContext;
  class OptionValueContext;
  class FuncOptionsContext;
  class NonReservedContext;
  class IdentifierContext; 

  class  DocContext : public antlr4::ParserRuleContext {
  public:
    DocContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    HeaderContext *header();
    antlr4::tree::TerminalNode *EOF();
    std::vector<TestGroupContext *> testGroup();
    TestGroupContext* testGroup(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DocContext* doc();

  class  HeaderContext : public antlr4::ParserRuleContext {
  public:
    HeaderContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    VersionContext *version();
    IncludeContext *include();
    std::vector<DependencyContext *> dependency();
    DependencyContext* dependency(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  HeaderContext* header();

  class  VersionContext : public antlr4::ParserRuleContext {
  public:
    VersionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TripleHash();
    antlr4::tree::TerminalNode *Colon();
    antlr4::tree::TerminalNode *FormatVersion();
    antlr4::tree::TerminalNode *SubstraitScalarTest();
    antlr4::tree::TerminalNode *SubstraitAggregateTest();
    antlr4::tree::TerminalNode *SubstraitWindowTest();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  VersionContext* version();

  class  IncludeContext : public antlr4::ParserRuleContext {
  public:
    IncludeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TripleHash();
    antlr4::tree::TerminalNode *SubstraitInclude();
    antlr4::tree::TerminalNode *Colon();
    antlr4::tree::TerminalNode *ExtensionUrn();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IncludeContext* include();

  class  DependencyContext : public antlr4::ParserRuleContext {
  public:
    DependencyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TripleHash();
    antlr4::tree::TerminalNode *SubstraitDependency();
    antlr4::tree::TerminalNode *Colon();
    antlr4::tree::TerminalNode *ExtensionUrn();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DependencyContext* dependency();

  class  TestGroupDescriptionContext : public antlr4::ParserRuleContext {
  public:
    TestGroupDescriptionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DescriptionLine();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TestGroupDescriptionContext* testGroupDescription();

  class  TestCaseContext : public antlr4::ParserRuleContext {
  public:
    FuncTestCaseParser::IdentifierContext *functionName = nullptr;
    TestCaseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OParen();
    ArgumentsContext *arguments();
    antlr4::tree::TerminalNode *CParen();
    antlr4::tree::TerminalNode *Eq();
    ResultContext *result();
    IdentifierContext *identifier();
    antlr4::tree::TerminalNode *OBracket();
    FuncOptionsContext *funcOptions();
    antlr4::tree::TerminalNode *CBracket();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TestCaseContext* testCase();

  class  TestGroupContext : public antlr4::ParserRuleContext {
  public:
    TestGroupContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    TestGroupContext() = default;
    void copyFrom(TestGroupContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ScalarFuncTestGroupContext : public TestGroupContext {
  public:
    ScalarFuncTestGroupContext(TestGroupContext *ctx);

    TestGroupDescriptionContext *testGroupDescription();
    std::vector<TestCaseContext *> testCase();
    TestCaseContext* testCase(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  AggregateFuncTestGroupContext : public TestGroupContext {
  public:
    AggregateFuncTestGroupContext(TestGroupContext *ctx);

    TestGroupDescriptionContext *testGroupDescription();
    std::vector<AggFuncTestCaseContext *> aggFuncTestCase();
    AggFuncTestCaseContext* aggFuncTestCase(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  WindowFuncTestGroupContext : public TestGroupContext {
  public:
    WindowFuncTestGroupContext(TestGroupContext *ctx);

    TestGroupDescriptionContext *testGroupDescription();
    std::vector<WindowFuncTestCaseContext *> windowFuncTestCase();
    WindowFuncTestCaseContext* windowFuncTestCase(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  TestGroupContext* testGroup();

  class  ArgumentsContext : public antlr4::ParserRuleContext {
  public:
    ArgumentsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ArgumentContext *> argument();
    ArgumentContext* argument(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArgumentsContext* arguments();

  class  ResultContext : public antlr4::ParserRuleContext {
  public:
    ResultContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ArgumentContext *argument();
    SubstraitErrorContext *substraitError();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ResultContext* result();

  class  ArgumentContext : public antlr4::ParserRuleContext {
  public:
    ArgumentContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    NullArgContext *nullArg();
    EnumArgContext *enumArg();
    IntArgContext *intArg();
    FloatArgContext *floatArg();
    BooleanArgContext *booleanArg();
    StringArgContext *stringArg();
    DecimalArgContext *decimalArg();
    DateArgContext *dateArg();
    UuidArgContext *uuidArg();
    IntervalYearArgContext *intervalYearArg();
    IntervalDayArgContext *intervalDayArg();
    IntervalCompoundArgContext *intervalCompoundArg();
    FixedCharArgContext *fixedCharArg();
    VarCharArgContext *varCharArg();
    FixedBinaryArgContext *fixedBinaryArg();
    PrecisionTimeArgContext *precisionTimeArg();
    PrecisionTimestampArgContext *precisionTimestampArg();
    PrecisionTimestampTZArgContext *precisionTimestampTZArg();
    ListArgContext *listArg();
    StructArgContext *structArg();
    MapArgContext *mapArg();
    UserDefinedArgContext *userDefinedArg();
    LambdaArgContext *lambdaArg();
    FuncCallArgContext *funcCallArg();
    antlr4::tree::TerminalNode *Identifier();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArgumentContext* argument();

  class  AggFuncTestCaseContext : public antlr4::ParserRuleContext {
  public:
    AggFuncTestCaseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    AggFuncCallContext *aggFuncCall();
    antlr4::tree::TerminalNode *Eq();
    ResultContext *result();
    antlr4::tree::TerminalNode *OBracket();
    FuncOptionsContext *funcOptions();
    antlr4::tree::TerminalNode *CBracket();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AggFuncTestCaseContext* aggFuncTestCase();

  class  AggFuncCallContext : public antlr4::ParserRuleContext {
  public:
    AggFuncCallContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    AggFuncCallContext() = default;
    void copyFrom(AggFuncCallContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  SingleArgAggregateFuncCallContext : public AggFuncCallContext {
  public:
    SingleArgAggregateFuncCallContext(AggFuncCallContext *ctx);

    FuncTestCaseParser::IdentifierContext *functName = nullptr;
    antlr4::tree::TerminalNode *OParen();
    DataColumnContext *dataColumn();
    antlr4::tree::TerminalNode *CParen();
    IdentifierContext *identifier();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  MultiArgAggregateFuncCallContext : public AggFuncCallContext {
  public:
    MultiArgAggregateFuncCallContext(AggFuncCallContext *ctx);

    FuncTestCaseParser::IdentifierContext *funcName = nullptr;
    TableDataContext *tableData();
    antlr4::tree::TerminalNode *OParen();
    antlr4::tree::TerminalNode *CParen();
    IdentifierContext *identifier();
    QualifiedAggregateFuncArgsContext *qualifiedAggregateFuncArgs();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  CompactAggregateFuncCallContext : public AggFuncCallContext {
  public:
    CompactAggregateFuncCallContext(AggFuncCallContext *ctx);

    FuncTestCaseParser::IdentifierContext *functName = nullptr;
    TableRowsContext *tableRows();
    antlr4::tree::TerminalNode *OParen();
    antlr4::tree::TerminalNode *CParen();
    IdentifierContext *identifier();
    AggregateFuncArgsContext *aggregateFuncArgs();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  AggFuncCallContext* aggFuncCall();

  class  WindowFuncTestCaseContext : public antlr4::ParserRuleContext {
  public:
    WindowFuncTestCaseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    WindowFuncCallContext *windowFuncCall();
    antlr4::tree::TerminalNode *Eq();
    WindowResultContext *windowResult();
    antlr4::tree::TerminalNode *OBracket();
    FuncOptionsContext *funcOptions();
    antlr4::tree::TerminalNode *CBracket();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowFuncTestCaseContext* windowFuncTestCase();

  class  WindowFuncCallContext : public antlr4::ParserRuleContext {
  public:
    FuncTestCaseParser::WindowFuncNameContext *funcName = nullptr;
    antlr4::Token *frameRef = nullptr;
    WindowFuncCallContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    TableDataContext *tableData();
    antlr4::tree::TerminalNode *OParen();
    antlr4::tree::TerminalNode *CParen();
    antlr4::tree::TerminalNode *Over();
    WindowFuncNameContext *windowFuncName();
    antlr4::tree::TerminalNode *Identifier();
    WindowFuncArgsContext *windowFuncArgs();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowFuncCallContext* windowFuncCall();

  class  WindowFuncNameContext : public antlr4::ParserRuleContext {
  public:
    WindowFuncNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IdentifierContext *identifier();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowFuncNameContext* windowFuncName();

  class  WindowResultContext : public antlr4::ParserRuleContext {
  public:
    WindowResultContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    DataColumnContext *dataColumn();
    SubstraitErrorContext *substraitError();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowResultContext* windowResult();

  class  TableDataContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *tableName = nullptr;
    TableDataContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Define();
    antlr4::tree::TerminalNode *OParen();
    std::vector<DataTypeContext *> dataType();
    DataTypeContext* dataType(size_t i);
    antlr4::tree::TerminalNode *CParen();
    antlr4::tree::TerminalNode *Eq();
    TableRowsContext *tableRows();
    antlr4::tree::TerminalNode *Identifier();
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableDataContext* tableData();

  class  TableRowsContext : public antlr4::ParserRuleContext {
  public:
    TableRowsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OParen();
    antlr4::tree::TerminalNode *CParen();
    std::vector<ColumnValuesContext *> columnValues();
    ColumnValuesContext* columnValues(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableRowsContext* tableRows();

  class  DataColumnContext : public antlr4::ParserRuleContext {
  public:
    DataColumnContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ColumnValuesContext *columnValues();
    antlr4::tree::TerminalNode *DoubleColon();
    DataTypeContext *dataType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DataColumnContext* dataColumn();

  class  ColumnValuesContext : public antlr4::ParserRuleContext {
  public:
    ColumnValuesContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OParen();
    antlr4::tree::TerminalNode *CParen();
    std::vector<LiteralContext *> literal();
    LiteralContext* literal(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ColumnValuesContext* columnValues();

  class  LiteralContext : public antlr4::ParserRuleContext {
  public:
    LiteralContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *NullLiteral();
    NumericLiteralContext *numericLiteral();
    antlr4::tree::TerminalNode *BooleanLiteral();
    antlr4::tree::TerminalNode *StringLiteral();
    antlr4::tree::TerminalNode *UuidLiteral();
    antlr4::tree::TerminalNode *DateLiteral();
    antlr4::tree::TerminalNode *TimeLiteral();
    antlr4::tree::TerminalNode *TimestampLiteral();
    antlr4::tree::TerminalNode *TimestampTzLiteral();
    antlr4::tree::TerminalNode *IntervalYearLiteral();
    antlr4::tree::TerminalNode *IntervalDayLiteral();
    antlr4::tree::TerminalNode *IntervalCompoundLiteral();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LiteralContext* literal();

  class  QualifiedAggregateFuncArgsContext : public antlr4::ParserRuleContext {
  public:
    QualifiedAggregateFuncArgsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<QualifiedAggregateFuncArgContext *> qualifiedAggregateFuncArg();
    QualifiedAggregateFuncArgContext* qualifiedAggregateFuncArg(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  QualifiedAggregateFuncArgsContext* qualifiedAggregateFuncArgs();

  class  AggregateFuncArgsContext : public antlr4::ParserRuleContext {
  public:
    AggregateFuncArgsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<AggregateFuncArgContext *> aggregateFuncArg();
    AggregateFuncArgContext* aggregateFuncArg(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AggregateFuncArgsContext* aggregateFuncArgs();

  class  QualifiedAggregateFuncArgContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *tableName = nullptr;
    QualifiedAggregateFuncArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Dot();
    antlr4::tree::TerminalNode *ColumnName();
    antlr4::tree::TerminalNode *Identifier();
    ArgumentContext *argument();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  QualifiedAggregateFuncArgContext* qualifiedAggregateFuncArg();

  class  AggregateFuncArgContext : public antlr4::ParserRuleContext {
  public:
    AggregateFuncArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ColumnName();
    antlr4::tree::TerminalNode *DoubleColon();
    DataTypeContext *dataType();
    ArgumentContext *argument();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AggregateFuncArgContext* aggregateFuncArg();

  class  WindowFuncArgsContext : public antlr4::ParserRuleContext {
  public:
    WindowFuncArgsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<WindowFuncArgContext *> windowFuncArg();
    WindowFuncArgContext* windowFuncArg(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowFuncArgsContext* windowFuncArgs();

  class  WindowFuncArgContext : public antlr4::ParserRuleContext {
  public:
    WindowFuncArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ColumnName();
    ArgumentContext *argument();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowFuncArgContext* windowFuncArg();

  class  NumericLiteralContext : public antlr4::ParserRuleContext {
  public:
    NumericLiteralContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DecimalLiteral();
    antlr4::tree::TerminalNode *IntegerLiteral();
    FloatLiteralContext *floatLiteral();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NumericLiteralContext* numericLiteral();

  class  FloatLiteralContext : public antlr4::ParserRuleContext {
  public:
    FloatLiteralContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *FloatLiteral();
    antlr4::tree::TerminalNode *NaN();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FloatLiteralContext* floatLiteral();

  class  NullArgContext : public antlr4::ParserRuleContext {
  public:
    NullArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *NullLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    DataTypeContext *dataType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NullArgContext* nullArg();

  class  IntArgContext : public antlr4::ParserRuleContext {
  public:
    IntArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IntegerLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    IntTypeContext *intType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntArgContext* intArg();

  class  FloatArgContext : public antlr4::ParserRuleContext {
  public:
    FloatArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    NumericLiteralContext *numericLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    FloatTypeContext *floatType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FloatArgContext* floatArg();

  class  DecimalArgContext : public antlr4::ParserRuleContext {
  public:
    DecimalArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    NumericLiteralContext *numericLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    DecimalTypeContext *decimalType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DecimalArgContext* decimalArg();

  class  BooleanArgContext : public antlr4::ParserRuleContext {
  public:
    BooleanArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *BooleanLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    BooleanTypeContext *booleanType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BooleanArgContext* booleanArg();

  class  StringArgContext : public antlr4::ParserRuleContext {
  public:
    StringArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *StringLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    StringTypeContext *stringType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  StringArgContext* stringArg();

  class  DateArgContext : public antlr4::ParserRuleContext {
  public:
    DateArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DateLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    DateTypeContext *dateType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DateArgContext* dateArg();

  class  UuidArgContext : public antlr4::ParserRuleContext {
  public:
    UuidArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UuidLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    UuidTypeContext *uuidType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UuidArgContext* uuidArg();

  class  IntervalYearArgContext : public antlr4::ParserRuleContext {
  public:
    IntervalYearArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IntervalYearLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    IntervalYearTypeContext *intervalYearType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntervalYearArgContext* intervalYearArg();

  class  IntervalDayArgContext : public antlr4::ParserRuleContext {
  public:
    IntervalDayArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IntervalDayLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    IntervalDayTypeContext *intervalDayType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntervalDayArgContext* intervalDayArg();

  class  IntervalCompoundArgContext : public antlr4::ParserRuleContext {
  public:
    IntervalCompoundArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IntervalCompoundLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    IntervalCompoundTypeContext *intervalCompoundType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntervalCompoundArgContext* intervalCompoundArg();

  class  FixedCharArgContext : public antlr4::ParserRuleContext {
  public:
    FixedCharArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *StringLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    FixedCharTypeContext *fixedCharType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FixedCharArgContext* fixedCharArg();

  class  VarCharArgContext : public antlr4::ParserRuleContext {
  public:
    VarCharArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *StringLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    VarCharTypeContext *varCharType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  VarCharArgContext* varCharArg();

  class  FixedBinaryArgContext : public antlr4::ParserRuleContext {
  public:
    FixedBinaryArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *StringLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    FixedBinaryTypeContext *fixedBinaryType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FixedBinaryArgContext* fixedBinaryArg();

  class  PrecisionTimeArgContext : public antlr4::ParserRuleContext {
  public:
    PrecisionTimeArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TimeLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    PrecisionTimeTypeContext *precisionTimeType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrecisionTimeArgContext* precisionTimeArg();

  class  PrecisionTimestampArgContext : public antlr4::ParserRuleContext {
  public:
    PrecisionTimestampArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TimestampLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    PrecisionTimestampTypeContext *precisionTimestampType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrecisionTimestampArgContext* precisionTimestampArg();

  class  PrecisionTimestampTZArgContext : public antlr4::ParserRuleContext {
  public:
    PrecisionTimestampTZArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TimestampTzLiteral();
    antlr4::tree::TerminalNode *DoubleColon();
    PrecisionTimestampTZTypeContext *precisionTimestampTZType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrecisionTimestampTZArgContext* precisionTimestampTZArg();

  class  ListArgContext : public antlr4::ParserRuleContext {
  public:
    ListArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    LiteralListContext *literalList();
    antlr4::tree::TerminalNode *DoubleColon();
    ListTypeContext *listType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ListArgContext* listArg();

  class  StructArgContext : public antlr4::ParserRuleContext {
  public:
    StructArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    LiteralStructContext *literalStruct();
    antlr4::tree::TerminalNode *DoubleColon();
    StructTypeContext *structType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  StructArgContext* structArg();

  class  MapArgContext : public antlr4::ParserRuleContext {
  public:
    MapArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    LiteralMapContext *literalMap();
    antlr4::tree::TerminalNode *DoubleColon();
    MapTypeContext *mapType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MapArgContext* mapArg();

  class  UserDefinedArgContext : public antlr4::ParserRuleContext {
  public:
    UserDefinedArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    LiteralStructContext *literalStruct();
    antlr4::tree::TerminalNode *DoubleColon();
    UserDefinedTypeContext *userDefinedType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UserDefinedArgContext* userDefinedArg();

  class  LambdaArgContext : public antlr4::ParserRuleContext {
  public:
    LambdaArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    LiteralLambdaContext *literalLambda();
    antlr4::tree::TerminalNode *DoubleColon();
    FuncTypeContext *funcType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LambdaArgContext* lambdaArg();

  class  FuncCallArgContext : public antlr4::ParserRuleContext {
  public:
    FuncCallArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IdentifierContext *identifier();
    antlr4::tree::TerminalNode *OParen();
    ArgumentsContext *arguments();
    antlr4::tree::TerminalNode *CParen();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FuncCallArgContext* funcCallArg();

  class  EnumArgContext : public antlr4::ParserRuleContext {
  public:
    EnumArgContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Identifier();
    antlr4::tree::TerminalNode *DoubleColon();
    antlr4::tree::TerminalNode *EnumType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  EnumArgContext* enumArg();

  class  LiteralListContext : public antlr4::ParserRuleContext {
  public:
    LiteralListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OBracket();
    antlr4::tree::TerminalNode *CBracket();
    std::vector<CompoundLiteralContext *> compoundLiteral();
    CompoundLiteralContext* compoundLiteral(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LiteralListContext* literalList();

  class  LiteralStructContext : public antlr4::ParserRuleContext {
  public:
    LiteralStructContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OParen();
    antlr4::tree::TerminalNode *CParen();
    std::vector<CompoundLiteralContext *> compoundLiteral();
    CompoundLiteralContext* compoundLiteral(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LiteralStructContext* literalStruct();

  class  LiteralMapContext : public antlr4::ParserRuleContext {
  public:
    LiteralMapContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OBrace();
    antlr4::tree::TerminalNode *CBrace();
    std::vector<MapEntryContext *> mapEntry();
    MapEntryContext* mapEntry(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LiteralMapContext* literalMap();

  class  MapEntryContext : public antlr4::ParserRuleContext {
  public:
    FuncTestCaseParser::CompoundLiteralContext *key = nullptr;
    FuncTestCaseParser::CompoundLiteralContext *value = nullptr;
    MapEntryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Colon();
    std::vector<CompoundLiteralContext *> compoundLiteral();
    CompoundLiteralContext* compoundLiteral(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MapEntryContext* mapEntry();

  class  CompoundLiteralContext : public antlr4::ParserRuleContext {
  public:
    CompoundLiteralContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    LiteralContext *literal();
    LiteralListContext *literalList();
    LiteralStructContext *literalStruct();
    LiteralMapContext *literalMap();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CompoundLiteralContext* compoundLiteral();

  class  LiteralLambdaContext : public antlr4::ParserRuleContext {
  public:
    LiteralLambdaContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OParen();
    LambdaParametersContext *lambdaParameters();
    antlr4::tree::TerminalNode *Arrow();
    LambdaBodyContext *lambdaBody();
    antlr4::tree::TerminalNode *CParen();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LiteralLambdaContext* literalLambda();

  class  LambdaParametersContext : public antlr4::ParserRuleContext {
  public:
    LambdaParametersContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    LambdaParametersContext() = default;
    void copyFrom(LambdaParametersContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  TupleParamsContext : public LambdaParametersContext {
  public:
    TupleParamsContext(LambdaParametersContext *ctx);

    antlr4::tree::TerminalNode *OParen();
    std::vector<antlr4::tree::TerminalNode *> Identifier();
    antlr4::tree::TerminalNode* Identifier(size_t i);
    antlr4::tree::TerminalNode *CParen();
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SingleParamContext : public LambdaParametersContext {
  public:
    SingleParamContext(LambdaParametersContext *ctx);

    antlr4::tree::TerminalNode *Identifier();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  LambdaParametersContext* lambdaParameters();

  class  LambdaBodyContext : public antlr4::ParserRuleContext {
  public:
    LambdaBodyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    IdentifierContext *identifier();
    antlr4::tree::TerminalNode *OParen();
    ArgumentsContext *arguments();
    antlr4::tree::TerminalNode *CParen();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LambdaBodyContext* lambdaBody();

  class  DataTypeContext : public antlr4::ParserRuleContext {
  public:
    DataTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ScalarTypeContext *scalarType();
    ParameterizedTypeContext *parameterizedType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DataTypeContext* dataType();

  class  ScalarTypeContext : public antlr4::ParserRuleContext {
  public:
    ScalarTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ScalarTypeContext() = default;
    void copyFrom(ScalarTypeContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  DateContext : public ScalarTypeContext {
  public:
    DateContext(ScalarTypeContext *ctx);

    DateTypeContext *dateType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  BooleanContext : public ScalarTypeContext {
  public:
    BooleanContext(ScalarTypeContext *ctx);

    BooleanTypeContext *booleanType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  StringContext : public ScalarTypeContext {
  public:
    StringContext(ScalarTypeContext *ctx);

    StringTypeContext *stringType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  BinaryContext : public ScalarTypeContext {
  public:
    BinaryContext(ScalarTypeContext *ctx);

    BinaryTypeContext *binaryType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  UserDefinedContext : public ScalarTypeContext {
  public:
    UserDefinedContext(ScalarTypeContext *ctx);

    UserDefinedTypeContext *userDefinedType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  FloatContext : public ScalarTypeContext {
  public:
    FloatContext(ScalarTypeContext *ctx);

    FloatTypeContext *floatType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  IntervalYearContext : public ScalarTypeContext {
  public:
    IntervalYearContext(ScalarTypeContext *ctx);

    IntervalYearTypeContext *intervalYearType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  UuidContext : public ScalarTypeContext {
  public:
    UuidContext(ScalarTypeContext *ctx);

    UuidTypeContext *uuidType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  IntContext : public ScalarTypeContext {
  public:
    IntContext(ScalarTypeContext *ctx);

    IntTypeContext *intType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ScalarTypeContext* scalarType();

  class  UserDefinedTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    UserDefinedTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UserDefined();
    antlr4::tree::TerminalNode *Identifier();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UserDefinedTypeContext* userDefinedType();

  class  BooleanTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    BooleanTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Bool();
    antlr4::tree::TerminalNode *Boolean();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BooleanTypeContext* booleanType();

  class  StringTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    StringTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Str();
    antlr4::tree::TerminalNode *String();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  StringTypeContext* stringType();

  class  BinaryTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    BinaryTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Binary();
    antlr4::tree::TerminalNode *VBin();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BinaryTypeContext* binaryType();

  class  IntTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    IntTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *I8();
    antlr4::tree::TerminalNode *I16();
    antlr4::tree::TerminalNode *I32();
    antlr4::tree::TerminalNode *I64();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntTypeContext* intType();

  class  FloatTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FloatTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *FP32();
    antlr4::tree::TerminalNode *FP64();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FloatTypeContext* floatType();

  class  DateTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    DateTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Date();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DateTypeContext* dateType();

  class  UuidTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    UuidTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UUID();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UuidTypeContext* uuidType();

  class  IntervalYearTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    IntervalYearTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IYear();
    antlr4::tree::TerminalNode *Interval_Year();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntervalYearTypeContext* intervalYearType();

  class  IntervalDayTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *len = nullptr;
    IntervalDayTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IDay();
    antlr4::tree::TerminalNode *Interval_Day();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *QMark();
    NumericParameterContext *numericParameter();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntervalDayTypeContext* intervalDayType();

  class  IntervalCompoundTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *len = nullptr;
    IntervalCompoundTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ICompound();
    antlr4::tree::TerminalNode *Interval_Compound();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *QMark();
    NumericParameterContext *numericParameter();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntervalCompoundTypeContext* intervalCompoundType();

  class  FixedCharTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *len = nullptr;
    FixedCharTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *FChar();
    antlr4::tree::TerminalNode *FixedChar();
    NumericParameterContext *numericParameter();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FixedCharTypeContext* fixedCharType();

  class  VarCharTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *len = nullptr;
    VarCharTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *VChar();
    antlr4::tree::TerminalNode *VarChar();
    NumericParameterContext *numericParameter();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  VarCharTypeContext* varCharType();

  class  FixedBinaryTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *len = nullptr;
    FixedBinaryTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *FBin();
    antlr4::tree::TerminalNode *FixedBinary();
    NumericParameterContext *numericParameter();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FixedBinaryTypeContext* fixedBinaryType();

  class  DecimalTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *precision = nullptr;
    FuncTestCaseParser::NumericParameterContext *scale = nullptr;
    DecimalTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Dec();
    antlr4::tree::TerminalNode *Decimal();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *Comma();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *QMark();
    std::vector<NumericParameterContext *> numericParameter();
    NumericParameterContext* numericParameter(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DecimalTypeContext* decimalType();

  class  PrecisionTimeTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *precision = nullptr;
    PrecisionTimeTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *PT();
    antlr4::tree::TerminalNode *Precision_Time();
    NumericParameterContext *numericParameter();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrecisionTimeTypeContext* precisionTimeType();

  class  PrecisionTimestampTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *precision = nullptr;
    PrecisionTimestampTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *PTs();
    antlr4::tree::TerminalNode *Precision_Timestamp();
    NumericParameterContext *numericParameter();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrecisionTimestampTypeContext* precisionTimestampType();

  class  PrecisionTimestampTZTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::NumericParameterContext *precision = nullptr;
    PrecisionTimestampTZTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    antlr4::tree::TerminalNode *PTsTZ();
    antlr4::tree::TerminalNode *Precision_Timestamp_TZ();
    NumericParameterContext *numericParameter();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrecisionTimestampTZTypeContext* precisionTimestampTZType();

  class  ListTypeContext : public antlr4::ParserRuleContext {
  public:
    ListTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ListTypeContext() = default;
    void copyFrom(ListTypeContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ListContext : public ListTypeContext {
  public:
    ListContext(ListTypeContext *ctx);

    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::DataTypeContext *elemType = nullptr;
    antlr4::tree::TerminalNode *List();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    DataTypeContext *dataType();
    antlr4::tree::TerminalNode *QMark();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ListTypeContext* listType();

  class  StructTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    StructTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Struct();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *CAngleBracket();
    std::vector<DataTypeContext *> dataType();
    DataTypeContext* dataType(size_t i);
    antlr4::tree::TerminalNode *QMark();
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  StructTypeContext* structType();

  class  MapTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::DataTypeContext *keyType = nullptr;
    FuncTestCaseParser::DataTypeContext *valueType = nullptr;
    MapTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Map();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *Comma();
    antlr4::tree::TerminalNode *CAngleBracket();
    std::vector<DataTypeContext *> dataType();
    DataTypeContext* dataType(size_t i);
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MapTypeContext* mapType();

  class  FuncTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *isnull = nullptr;
    FuncTestCaseParser::FuncParametersContext *params = nullptr;
    FuncTestCaseParser::DataTypeContext *returnType = nullptr;
    FuncTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Func();
    antlr4::tree::TerminalNode *OAngleBracket();
    antlr4::tree::TerminalNode *Arrow();
    antlr4::tree::TerminalNode *CAngleBracket();
    FuncParametersContext *funcParameters();
    DataTypeContext *dataType();
    antlr4::tree::TerminalNode *QMark();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FuncTypeContext* funcType();

  class  FuncParametersContext : public antlr4::ParserRuleContext {
  public:
    FuncParametersContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    FuncParametersContext() = default;
    void copyFrom(FuncParametersContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  SingleFuncParamContext : public FuncParametersContext {
  public:
    SingleFuncParamContext(FuncParametersContext *ctx);

    DataTypeContext *dataType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  FuncParamsWithParensContext : public FuncParametersContext {
  public:
    FuncParamsWithParensContext(FuncParametersContext *ctx);

    antlr4::tree::TerminalNode *OParen();
    std::vector<DataTypeContext *> dataType();
    DataTypeContext* dataType(size_t i);
    antlr4::tree::TerminalNode *CParen();
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  FuncParametersContext* funcParameters();

  class  ParameterizedTypeContext : public antlr4::ParserRuleContext {
  public:
    ParameterizedTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    FixedCharTypeContext *fixedCharType();
    VarCharTypeContext *varCharType();
    FixedBinaryTypeContext *fixedBinaryType();
    DecimalTypeContext *decimalType();
    IntervalDayTypeContext *intervalDayType();
    IntervalCompoundTypeContext *intervalCompoundType();
    PrecisionTimeTypeContext *precisionTimeType();
    PrecisionTimestampTypeContext *precisionTimestampType();
    PrecisionTimestampTZTypeContext *precisionTimestampTZType();
    ListTypeContext *listType();
    StructTypeContext *structType();
    MapTypeContext *mapType();
    FuncTypeContext *funcType();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ParameterizedTypeContext* parameterizedType();

  class  NumericParameterContext : public antlr4::ParserRuleContext {
  public:
    NumericParameterContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    NumericParameterContext() = default;
    void copyFrom(NumericParameterContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  IntegerLiteralContext : public NumericParameterContext {
  public:
    IntegerLiteralContext(NumericParameterContext *ctx);

    antlr4::tree::TerminalNode *IntegerLiteral();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  NumericParameterContext* numericParameter();

  class  SubstraitErrorContext : public antlr4::ParserRuleContext {
  public:
    SubstraitErrorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ErrorResult();
    antlr4::tree::TerminalNode *UndefineResult();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SubstraitErrorContext* substraitError();

  class  FuncOptionContext : public antlr4::ParserRuleContext {
  public:
    FuncOptionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    OptionNameContext *optionName();
    antlr4::tree::TerminalNode *Colon();
    OptionValueContext *optionValue();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FuncOptionContext* funcOption();

  class  OptionNameContext : public antlr4::ParserRuleContext {
  public:
    OptionNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Overflow();
    antlr4::tree::TerminalNode *Rounding();
    antlr4::tree::TerminalNode *NullHandling();
    antlr4::tree::TerminalNode *SpacesOnly();
    antlr4::tree::TerminalNode *Identifier();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OptionNameContext* optionName();

  class  OptionValueContext : public antlr4::ParserRuleContext {
  public:
    OptionValueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *Error();
    antlr4::tree::TerminalNode *Saturate();
    antlr4::tree::TerminalNode *Silent();
    antlr4::tree::TerminalNode *TieToEven();
    antlr4::tree::TerminalNode *NaN();
    antlr4::tree::TerminalNode *Truncate();
    antlr4::tree::TerminalNode *AcceptNulls();
    antlr4::tree::TerminalNode *IgnoreNulls();
    antlr4::tree::TerminalNode *BooleanLiteral();
    antlr4::tree::TerminalNode *NullLiteral();
    antlr4::tree::TerminalNode *Identifier();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OptionValueContext* optionValue();

  class  FuncOptionsContext : public antlr4::ParserRuleContext {
  public:
    FuncOptionsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<FuncOptionContext *> funcOption();
    FuncOptionContext* funcOption(size_t i);
    std::vector<antlr4::tree::TerminalNode *> Comma();
    antlr4::tree::TerminalNode* Comma(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FuncOptionsContext* funcOptions();

  class  NonReservedContext : public antlr4::ParserRuleContext {
  public:
    NonReservedContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *And();
    antlr4::tree::TerminalNode *Or();
    antlr4::tree::TerminalNode *Truncate();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NonReservedContext* nonReserved();

  class  IdentifierContext : public antlr4::ParserRuleContext {
  public:
    IdentifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    NonReservedContext *nonReserved();
    antlr4::tree::TerminalNode *Identifier();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IdentifierContext* identifier();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

}  // namespace functestcase
