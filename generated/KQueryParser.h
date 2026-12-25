
// Generated from KQuery.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


namespace kquery {


class  KQueryParser : public antlr4::Parser {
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

  enum {
    RuleKquery = 0, RuleDeclaration = 1, RuleArrayDeclaration = 2, RuleArrayInitializer = 3, 
    RuleQueryCommand = 4, RuleConstraintList = 5, RuleEvalExprList = 6, 
    RuleEvalArrayList = 7, RuleExpression = 8, RuleParenExpression = 9, 
    RuleVersion = 10, RuleUpdateList = 11, RuleUpdate = 12, RuleConstant = 13, 
    RuleNumber = 14, RuleUnaryOp = 15, RuleBinaryOp = 16, RuleTernaryOp = 17, 
    RuleReadOp = 18, RuleName = 19
  };

  explicit KQueryParser(antlr4::TokenStream *input);

  KQueryParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~KQueryParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class KqueryContext;
  class DeclarationContext;
  class ArrayDeclarationContext;
  class ArrayInitializerContext;
  class QueryCommandContext;
  class ConstraintListContext;
  class EvalExprListContext;
  class EvalArrayListContext;
  class ExpressionContext;
  class ParenExpressionContext;
  class VersionContext;
  class UpdateListContext;
  class UpdateContext;
  class ConstantContext;
  class NumberContext;
  class UnaryOpContext;
  class BinaryOpContext;
  class TernaryOpContext;
  class ReadOpContext;
  class NameContext; 

  class  KqueryContext : public antlr4::ParserRuleContext {
  public:
    KqueryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EOF();
    std::vector<DeclarationContext *> declaration();
    DeclarationContext* declaration(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  KqueryContext* kquery();

  class  DeclarationContext : public antlr4::ParserRuleContext {
  public:
    DeclarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ArrayDeclarationContext *arrayDeclaration();
    QueryCommandContext *queryCommand();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DeclarationContext* declaration();

  class  ArrayDeclarationContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *size = nullptr;
    antlr4::Token *domain = nullptr;
    antlr4::Token *range = nullptr;
    ArrayDeclarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ARRAY();
    NameContext *name();
    antlr4::tree::TerminalNode *LSQUARE();
    antlr4::tree::TerminalNode *RSQUARE();
    antlr4::tree::TerminalNode *COLON();
    antlr4::tree::TerminalNode *ARROW();
    antlr4::tree::TerminalNode *EQUALS();
    ArrayInitializerContext *arrayInitializer();
    std::vector<antlr4::tree::TerminalNode *> WIDTH();
    antlr4::tree::TerminalNode* WIDTH(size_t i);
    antlr4::tree::TerminalNode *NUMBER();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArrayDeclarationContext* arrayDeclaration();

  class  ArrayInitializerContext : public antlr4::ParserRuleContext {
  public:
    ArrayInitializerContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SYMBOLIC();
    antlr4::tree::TerminalNode *LSQUARE();
    antlr4::tree::TerminalNode *RSQUARE();
    std::vector<antlr4::tree::TerminalNode *> NUMBER();
    antlr4::tree::TerminalNode* NUMBER(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArrayInitializerContext* arrayInitializer();

  class  QueryCommandContext : public antlr4::ParserRuleContext {
  public:
    QueryCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *QUERY();
    ConstraintListContext *constraintList();
    ExpressionContext *expression();
    antlr4::tree::TerminalNode *RPAREN();
    EvalExprListContext *evalExprList();
    EvalArrayListContext *evalArrayList();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  QueryCommandContext* queryCommand();

  class  ConstraintListContext : public antlr4::ParserRuleContext {
  public:
    ConstraintListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LSQUARE();
    antlr4::tree::TerminalNode *RSQUARE();
    std::vector<ExpressionContext *> expression();
    ExpressionContext* expression(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ConstraintListContext* constraintList();

  class  EvalExprListContext : public antlr4::ParserRuleContext {
  public:
    EvalExprListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LSQUARE();
    antlr4::tree::TerminalNode *RSQUARE();
    std::vector<ExpressionContext *> expression();
    ExpressionContext* expression(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  EvalExprListContext* evalExprList();

  class  EvalArrayListContext : public antlr4::ParserRuleContext {
  public:
    EvalArrayListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LSQUARE();
    antlr4::tree::TerminalNode *RSQUARE();
    std::vector<NameContext *> name();
    NameContext* name(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  EvalArrayListContext* evalArrayList();

  class  ExpressionContext : public antlr4::ParserRuleContext {
  public:
    ExpressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExpressionContext() = default;
    void copyFrom(ExpressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ConstantExpressionContext : public ExpressionContext {
  public:
    ConstantExpressionContext(ExpressionContext *ctx);

    ConstantContext *constant();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  CompoundExpressionContext : public ExpressionContext {
  public:
    CompoundExpressionContext(ExpressionContext *ctx);

    ParenExpressionContext *parenExpression();
    NameContext *name();
    antlr4::tree::TerminalNode *COLON();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ReferenceExpressionContext : public ExpressionContext {
  public:
    ReferenceExpressionContext(ExpressionContext *ctx);

    NameContext *name();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExpressionContext* expression();

  class  ParenExpressionContext : public antlr4::ParserRuleContext {
  public:
    ParenExpressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ParenExpressionContext() = default;
    void copyFrom(ParenExpressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  TernaryExpressionContext : public ParenExpressionContext {
  public:
    TernaryExpressionContext(ParenExpressionContext *ctx);

    antlr4::tree::TerminalNode *LPAREN();
    TernaryOpContext *ternaryOp();
    std::vector<ExpressionContext *> expression();
    ExpressionContext* expression(size_t i);
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *WIDTH();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ReadExpressionContext : public ParenExpressionContext {
  public:
    ReadExpressionContext(ParenExpressionContext *ctx);

    antlr4::tree::TerminalNode *LPAREN();
    ReadOpContext *readOp();
    ExpressionContext *expression();
    VersionContext *version();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *WIDTH();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TypedConstantContext : public ParenExpressionContext {
  public:
    TypedConstantContext(ParenExpressionContext *ctx);

    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *WIDTH();
    NumberContext *number();
    antlr4::tree::TerminalNode *RPAREN();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  BinaryExpressionContext : public ParenExpressionContext {
  public:
    BinaryExpressionContext(ParenExpressionContext *ctx);

    antlr4::tree::TerminalNode *LPAREN();
    BinaryOpContext *binaryOp();
    std::vector<ExpressionContext *> expression();
    ExpressionContext* expression(size_t i);
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *WIDTH();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExtractExpressionContext : public ParenExpressionContext {
  public:
    ExtractExpressionContext(ParenExpressionContext *ctx);

    antlr4::Token *offset = nullptr;
    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *EXTRACT();
    ExpressionContext *expression();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *NUMBER();
    antlr4::tree::TerminalNode *WIDTH();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  UnaryExpressionContext : public ParenExpressionContext {
  public:
    UnaryExpressionContext(ParenExpressionContext *ctx);

    antlr4::tree::TerminalNode *LPAREN();
    UnaryOpContext *unaryOp();
    ExpressionContext *expression();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *WIDTH();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ConcatExpressionContext : public ParenExpressionContext {
  public:
    ConcatExpressionContext(ParenExpressionContext *ctx);

    antlr4::tree::TerminalNode *LPAREN();
    antlr4::tree::TerminalNode *CONCAT();
    antlr4::tree::TerminalNode *RPAREN();
    antlr4::tree::TerminalNode *WIDTH();
    std::vector<ExpressionContext *> expression();
    ExpressionContext* expression(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ParenExpressionContext* parenExpression();

  class  VersionContext : public antlr4::ParserRuleContext {
  public:
    VersionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    VersionContext() = default;
    void copyFrom(VersionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  UpdatedVersionContext : public VersionContext {
  public:
    UpdatedVersionContext(VersionContext *ctx);

    antlr4::tree::TerminalNode *LSQUARE();
    antlr4::tree::TerminalNode *RSQUARE();
    antlr4::tree::TerminalNode *AT();
    VersionContext *version();
    NameContext *name();
    antlr4::tree::TerminalNode *COLON();
    UpdateListContext *updateList();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  NamedVersionContext : public VersionContext {
  public:
    NamedVersionContext(VersionContext *ctx);

    NameContext *name();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  VersionContext* version();

  class  UpdateListContext : public antlr4::ParserRuleContext {
  public:
    UpdateListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<UpdateContext *> update();
    UpdateContext* update(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UpdateListContext* updateList();

  class  UpdateContext : public antlr4::ParserRuleContext {
  public:
    KQueryParser::ExpressionContext *index = nullptr;
    KQueryParser::ExpressionContext *value = nullptr;
    UpdateContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EQUALS();
    std::vector<ExpressionContext *> expression();
    ExpressionContext* expression(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UpdateContext* update();

  class  ConstantContext : public antlr4::ParserRuleContext {
  public:
    ConstantContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    NumberContext *number();
    antlr4::tree::TerminalNode *TRUE();
    antlr4::tree::TerminalNode *FALSE();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ConstantContext* constant();

  class  NumberContext : public antlr4::ParserRuleContext {
  public:
    NumberContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *NUMBER();
    antlr4::tree::TerminalNode *FLOAT();
    antlr4::tree::TerminalNode *FLOAT_WORD();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NumberContext* number();

  class  UnaryOpContext : public antlr4::ParserRuleContext {
  public:
    UnaryOpContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *NOT();
    antlr4::tree::TerminalNode *NEG();
    antlr4::tree::TerminalNode *NOT_OPTIMIZED();
    antlr4::tree::TerminalNode *ZEXT();
    antlr4::tree::TerminalNode *SEXT();
    antlr4::tree::TerminalNode *UITOFP();
    antlr4::tree::TerminalNode *SITOFP();
    antlr4::tree::TerminalNode *FPTOUI();
    antlr4::tree::TerminalNode *FPTOSI();
    antlr4::tree::TerminalNode *FPEXT();
    antlr4::tree::TerminalNode *FPTRUNC();
    antlr4::tree::TerminalNode *FSQRT();
    antlr4::tree::TerminalNode *FABS();
    antlr4::tree::TerminalNode *FORD1();
    antlr4::tree::TerminalNode *IS_NAN();
    antlr4::tree::TerminalNode *IS_INFINITE();
    antlr4::tree::TerminalNode *IS_NORMAL();
    antlr4::tree::TerminalNode *IS_SUBNORMAL();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UnaryOpContext* unaryOp();

  class  BinaryOpContext : public antlr4::ParserRuleContext {
  public:
    BinaryOpContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ADD();
    antlr4::tree::TerminalNode *SUB();
    antlr4::tree::TerminalNode *MUL();
    antlr4::tree::TerminalNode *UDIV();
    antlr4::tree::TerminalNode *SDIV();
    antlr4::tree::TerminalNode *UREM();
    antlr4::tree::TerminalNode *SREM();
    antlr4::tree::TerminalNode *AND();
    antlr4::tree::TerminalNode *OR();
    antlr4::tree::TerminalNode *XOR();
    antlr4::tree::TerminalNode *SHL();
    antlr4::tree::TerminalNode *LSHR();
    antlr4::tree::TerminalNode *ASHR();
    antlr4::tree::TerminalNode *EQ();
    antlr4::tree::TerminalNode *NE();
    antlr4::tree::TerminalNode *ULT();
    antlr4::tree::TerminalNode *ULE();
    antlr4::tree::TerminalNode *UGT();
    antlr4::tree::TerminalNode *UGE();
    antlr4::tree::TerminalNode *SLT();
    antlr4::tree::TerminalNode *SLE();
    antlr4::tree::TerminalNode *SGT();
    antlr4::tree::TerminalNode *SGE();
    antlr4::tree::TerminalNode *FADD();
    antlr4::tree::TerminalNode *FSUB();
    antlr4::tree::TerminalNode *FMUL();
    antlr4::tree::TerminalNode *FDIV();
    antlr4::tree::TerminalNode *FREM();
    antlr4::tree::TerminalNode *FOEQ();
    antlr4::tree::TerminalNode *FOLT();
    antlr4::tree::TerminalNode *FOLE();
    antlr4::tree::TerminalNode *FOGT();
    antlr4::tree::TerminalNode *FOGE();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BinaryOpContext* binaryOp();

  class  TernaryOpContext : public antlr4::ParserRuleContext {
  public:
    TernaryOpContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SELECT();
    antlr4::tree::TerminalNode *FCMP();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TernaryOpContext* ternaryOp();

  class  ReadOpContext : public antlr4::ParserRuleContext {
  public:
    ReadOpContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *READ();
    antlr4::tree::TerminalNode *READ_LSB();
    antlr4::tree::TerminalNode *READ_MSB();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ReadOpContext* readOp();

  class  NameContext : public antlr4::ParserRuleContext {
  public:
    NameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IDENTIFIER();
    UnaryOpContext *unaryOp();
    BinaryOpContext *binaryOp();
    TernaryOpContext *ternaryOp();
    ReadOpContext *readOp();
    antlr4::tree::TerminalNode *CONCAT();
    antlr4::tree::TerminalNode *EXTRACT();
    antlr4::tree::TerminalNode *FLOAT_WORD();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NameContext* name();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

}  // namespace kquery
