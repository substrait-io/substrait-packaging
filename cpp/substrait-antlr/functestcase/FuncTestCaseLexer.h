// SPDX-License-Identifier: Apache-2.0


// Generated from FuncTestCaseLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


namespace functestcase {


class  FuncTestCaseLexer : public antlr4::Lexer {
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

  explicit FuncTestCaseLexer(antlr4::CharStream *input);

  ~FuncTestCaseLexer() override;


  std::string getGrammarFileName() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const std::vector<std::string>& getChannelNames() const override;

  const std::vector<std::string>& getModeNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;

  const antlr4::atn::ATN& getATN() const override;

  // By default the static state used to implement the lexer is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:

  // Individual action functions triggered by action() above.

  // Individual semantic predicate functions triggered by sempred() above.

};

}  // namespace functestcase
