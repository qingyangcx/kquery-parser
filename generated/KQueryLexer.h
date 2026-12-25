
// Generated from KQuery.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


namespace kquery {


class  KQueryLexer : public antlr4::Lexer {
public:
  enum {
    ARRAY = 1, QUERY = 2, SYMBOLIC = 3, TRUE = 4, FALSE = 5, ADD = 6, SUB = 7, 
    MUL = 8, UDIV = 9, SDIV = 10, UREM = 11, SREM = 12, NEG = 13, NOT = 14, 
    AND = 15, OR = 16, XOR = 17, SHL = 18, LSHR = 19, ASHR = 20, EQ = 21, 
    NE = 22, ULT = 23, ULE = 24, UGT = 25, UGE = 26, SLT = 27, SLE = 28, 
    SGT = 29, SGE = 30, CONCAT = 31, EXTRACT = 32, ZEXT = 33, SEXT = 34, 
    READ = 35, READ_LSB = 36, READ_MSB = 37, SELECT = 38, NOT_OPTIMIZED = 39, 
    FADD = 40, FSUB = 41, FMUL = 42, FDIV = 43, FREM = 44, FSQRT = 45, FABS = 46, 
    FCMP = 47, FOEQ = 48, FOLT = 49, FOLE = 50, FOGT = 51, FOGE = 52, FORD1 = 53, 
    IS_NAN = 54, IS_INFINITE = 55, IS_NORMAL = 56, IS_SUBNORMAL = 57, UITOFP = 58, 
    SITOFP = 59, FPTOUI = 60, FPTOSI = 61, FPEXT = 62, FPTRUNC = 63, RESERVED = 64, 
    WIDTH = 65, NUMBER = 66, FLOAT = 67, FLOAT_WORD = 68, BAD_NUMBER = 69, 
    IDENTIFIER = 70, ARROW = 71, COLON = 72, COMMA = 73, SEMICOLON = 74, 
    EQUALS = 75, AT = 76, LPAREN = 77, RPAREN = 78, LSQUARE = 79, RSQUARE = 80, 
    LBRACE = 81, RBRACE = 82, COMMENT = 83, WHITESPACE = 84
  };

  explicit KQueryLexer(antlr4::CharStream *input);

  ~KQueryLexer() override;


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

}  // namespace kquery
