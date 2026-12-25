
// Generated from KQuery.g4 by ANTLR 4.13.2


#include "KQueryVisitor.h"

#include "KQueryParser.h"


using namespace antlrcpp;
using namespace kquery;

using namespace antlr4;

namespace {

struct KQueryParserStaticData final {
  KQueryParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  KQueryParserStaticData(const KQueryParserStaticData&) = delete;
  KQueryParserStaticData(KQueryParserStaticData&&) = delete;
  KQueryParserStaticData& operator=(const KQueryParserStaticData&) = delete;
  KQueryParserStaticData& operator=(KQueryParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag kqueryParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<KQueryParserStaticData> kqueryParserStaticData = nullptr;

void kqueryParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (kqueryParserStaticData != nullptr) {
    return;
  }
#else
  assert(kqueryParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<KQueryParserStaticData>(
    std::vector<std::string>{
      "kquery", "declaration", "arrayDeclaration", "arrayInitializer", "queryCommand", 
      "constraintList", "evalExprList", "evalArrayList", "expression", "parenExpression", 
      "version", "updateList", "update", "constant", "number", "unaryOp", 
      "binaryOp", "ternaryOp", "readOp", "name"
    },
    std::vector<std::string>{
      "", "'array'", "'query'", "'symbolic'", "'true'", "'false'", "'Add'", 
      "'Sub'", "'Mul'", "'UDiv'", "'SDiv'", "'URem'", "'SRem'", "'Neg'", 
      "'Not'", "'And'", "'Or'", "'Xor'", "'Shl'", "'LShr'", "'AShr'", "'Eq'", 
      "'Ne'", "'Ult'", "'Ule'", "'Ugt'", "'Uge'", "'Slt'", "'Sle'", "'Sgt'", 
      "'Sge'", "'Concat'", "'Extract'", "'ZExt'", "'SExt'", "'Read'", "'ReadLSB'", 
      "'ReadMSB'", "'Select'", "'NotOptimized'", "'FAdd'", "'FSub'", "'FMul'", 
      "'FDiv'", "'FRem'", "'FSqrt'", "'FAbs'", "'FCmp'", "'FOEq'", "'FOLt'", 
      "'FOLe'", "'FOGt'", "'FOGe'", "'FOrd1'", "'IsNaN'", "'IsInfinite'", 
      "'IsNormal'", "'IsSubnormal'", "'UIToFP'", "'SIToFP'", "'FPToUI'", 
      "'FPToSI'", "'FPExt'", "'FPTrunc'", "", "", "", "", "", "", "", "'->'", 
      "':'", "','", "';'", "'='", "'@'", "'('", "')'", "'['", "']'", "'{'", 
      "'}'"
    },
    std::vector<std::string>{
      "", "ARRAY", "QUERY", "SYMBOLIC", "TRUE", "FALSE", "ADD", "SUB", "MUL", 
      "UDIV", "SDIV", "UREM", "SREM", "NEG", "NOT", "AND", "OR", "XOR", 
      "SHL", "LSHR", "ASHR", "EQ", "NE", "ULT", "ULE", "UGT", "UGE", "SLT", 
      "SLE", "SGT", "SGE", "CONCAT", "EXTRACT", "ZEXT", "SEXT", "READ", 
      "READ_LSB", "READ_MSB", "SELECT", "NOT_OPTIMIZED", "FADD", "FSUB", 
      "FMUL", "FDIV", "FREM", "FSQRT", "FABS", "FCMP", "FOEQ", "FOLT", "FOLE", 
      "FOGT", "FOGE", "FORD1", "IS_NAN", "IS_INFINITE", "IS_NORMAL", "IS_SUBNORMAL", 
      "UITOFP", "SITOFP", "FPTOUI", "FPTOSI", "FPEXT", "FPTRUNC", "RESERVED", 
      "WIDTH", "NUMBER", "FLOAT", "FLOAT_WORD", "BAD_NUMBER", "IDENTIFIER", 
      "ARROW", "COLON", "COMMA", "SEMICOLON", "EQUALS", "AT", "LPAREN", 
      "RPAREN", "LSQUARE", "RSQUARE", "LBRACE", "RBRACE", "COMMENT", "WHITESPACE"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,84,249,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,1,0,5,0,42,8,0,10,
  	0,12,0,45,9,0,1,0,1,0,1,1,1,1,3,1,51,8,1,1,2,1,2,1,2,1,2,3,2,57,8,2,1,
  	2,1,2,1,2,1,2,1,2,1,2,1,2,1,2,1,3,1,3,1,3,1,3,3,3,71,8,3,1,3,5,3,74,8,
  	3,10,3,12,3,77,9,3,3,3,79,8,3,1,3,3,3,82,8,3,1,4,1,4,1,4,1,4,1,4,1,4,
  	3,4,90,8,4,3,4,92,8,4,1,4,1,4,1,5,1,5,5,5,98,8,5,10,5,12,5,101,9,5,1,
  	5,1,5,1,6,1,6,5,6,107,8,6,10,6,12,6,110,9,6,1,6,1,6,1,7,1,7,5,7,116,8,
  	7,10,7,12,7,119,9,7,1,7,1,7,1,8,1,8,1,8,1,8,1,8,3,8,128,8,8,1,8,3,8,131,
  	8,8,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,3,9,141,8,9,1,9,1,9,1,9,1,9,1,9,1,
  	9,3,9,149,8,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,3,9,158,8,9,1,9,1,9,1,9,1,9,
  	1,9,1,9,1,9,1,9,3,9,168,8,9,1,9,4,9,171,8,9,11,9,12,9,172,1,9,1,9,1,9,
  	1,9,1,9,3,9,180,8,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,3,9,189,8,9,1,9,1,9,1,
  	9,1,9,3,9,195,8,9,1,10,1,10,1,10,1,10,3,10,201,8,10,1,10,1,10,3,10,205,
  	8,10,1,10,1,10,1,10,3,10,210,8,10,1,11,1,11,1,11,5,11,215,8,11,10,11,
  	12,11,218,9,11,1,12,1,12,1,12,1,12,1,13,1,13,1,13,3,13,227,8,13,1,14,
  	1,14,1,15,1,15,1,16,1,16,1,17,1,17,1,18,1,18,1,19,1,19,1,19,1,19,1,19,
  	1,19,1,19,1,19,3,19,247,8,19,1,19,0,0,20,0,2,4,6,8,10,12,14,16,18,20,
  	22,24,26,28,30,32,34,36,38,0,5,1,0,66,68,5,0,13,14,33,34,39,39,45,46,
  	53,63,4,0,6,12,15,30,40,44,48,52,2,0,38,38,47,47,1,0,35,37,269,0,43,1,
  	0,0,0,2,50,1,0,0,0,4,52,1,0,0,0,6,81,1,0,0,0,8,83,1,0,0,0,10,95,1,0,0,
  	0,12,104,1,0,0,0,14,113,1,0,0,0,16,130,1,0,0,0,18,194,1,0,0,0,20,209,
  	1,0,0,0,22,211,1,0,0,0,24,219,1,0,0,0,26,226,1,0,0,0,28,228,1,0,0,0,30,
  	230,1,0,0,0,32,232,1,0,0,0,34,234,1,0,0,0,36,236,1,0,0,0,38,246,1,0,0,
  	0,40,42,3,2,1,0,41,40,1,0,0,0,42,45,1,0,0,0,43,41,1,0,0,0,43,44,1,0,0,
  	0,44,46,1,0,0,0,45,43,1,0,0,0,46,47,5,0,0,1,47,1,1,0,0,0,48,51,3,4,2,
  	0,49,51,3,8,4,0,50,48,1,0,0,0,50,49,1,0,0,0,51,3,1,0,0,0,52,53,5,1,0,
  	0,53,54,3,38,19,0,54,56,5,79,0,0,55,57,5,66,0,0,56,55,1,0,0,0,56,57,1,
  	0,0,0,57,58,1,0,0,0,58,59,5,80,0,0,59,60,5,72,0,0,60,61,5,65,0,0,61,62,
  	5,71,0,0,62,63,5,65,0,0,63,64,5,75,0,0,64,65,3,6,3,0,65,5,1,0,0,0,66,
  	82,5,3,0,0,67,78,5,79,0,0,68,75,5,66,0,0,69,71,5,73,0,0,70,69,1,0,0,0,
  	70,71,1,0,0,0,71,72,1,0,0,0,72,74,5,66,0,0,73,70,1,0,0,0,74,77,1,0,0,
  	0,75,73,1,0,0,0,75,76,1,0,0,0,76,79,1,0,0,0,77,75,1,0,0,0,78,68,1,0,0,
  	0,78,79,1,0,0,0,79,80,1,0,0,0,80,82,5,80,0,0,81,66,1,0,0,0,81,67,1,0,
  	0,0,82,7,1,0,0,0,83,84,5,77,0,0,84,85,5,2,0,0,85,86,3,10,5,0,86,91,3,
  	16,8,0,87,89,3,12,6,0,88,90,3,14,7,0,89,88,1,0,0,0,89,90,1,0,0,0,90,92,
  	1,0,0,0,91,87,1,0,0,0,91,92,1,0,0,0,92,93,1,0,0,0,93,94,5,78,0,0,94,9,
  	1,0,0,0,95,99,5,79,0,0,96,98,3,16,8,0,97,96,1,0,0,0,98,101,1,0,0,0,99,
  	97,1,0,0,0,99,100,1,0,0,0,100,102,1,0,0,0,101,99,1,0,0,0,102,103,5,80,
  	0,0,103,11,1,0,0,0,104,108,5,79,0,0,105,107,3,16,8,0,106,105,1,0,0,0,
  	107,110,1,0,0,0,108,106,1,0,0,0,108,109,1,0,0,0,109,111,1,0,0,0,110,108,
  	1,0,0,0,111,112,5,80,0,0,112,13,1,0,0,0,113,117,5,79,0,0,114,116,3,38,
  	19,0,115,114,1,0,0,0,116,119,1,0,0,0,117,115,1,0,0,0,117,118,1,0,0,0,
  	118,120,1,0,0,0,119,117,1,0,0,0,120,121,5,80,0,0,121,15,1,0,0,0,122,131,
  	3,26,13,0,123,131,3,38,19,0,124,125,3,38,19,0,125,126,5,72,0,0,126,128,
  	1,0,0,0,127,124,1,0,0,0,127,128,1,0,0,0,128,129,1,0,0,0,129,131,3,18,
  	9,0,130,122,1,0,0,0,130,123,1,0,0,0,130,127,1,0,0,0,131,17,1,0,0,0,132,
  	133,5,77,0,0,133,134,5,65,0,0,134,135,3,28,14,0,135,136,5,78,0,0,136,
  	195,1,0,0,0,137,138,5,77,0,0,138,140,3,30,15,0,139,141,5,65,0,0,140,139,
  	1,0,0,0,140,141,1,0,0,0,141,142,1,0,0,0,142,143,3,16,8,0,143,144,5,78,
  	0,0,144,195,1,0,0,0,145,146,5,77,0,0,146,148,3,32,16,0,147,149,5,65,0,
  	0,148,147,1,0,0,0,148,149,1,0,0,0,149,150,1,0,0,0,150,151,3,16,8,0,151,
  	152,3,16,8,0,152,153,5,78,0,0,153,195,1,0,0,0,154,155,5,77,0,0,155,157,
  	3,34,17,0,156,158,5,65,0,0,157,156,1,0,0,0,157,158,1,0,0,0,158,159,1,
  	0,0,0,159,160,3,16,8,0,160,161,3,16,8,0,161,162,3,16,8,0,162,163,5,78,
  	0,0,163,195,1,0,0,0,164,165,5,77,0,0,165,167,5,31,0,0,166,168,5,65,0,
  	0,167,166,1,0,0,0,167,168,1,0,0,0,168,170,1,0,0,0,169,171,3,16,8,0,170,
  	169,1,0,0,0,171,172,1,0,0,0,172,170,1,0,0,0,172,173,1,0,0,0,173,174,1,
  	0,0,0,174,175,5,78,0,0,175,195,1,0,0,0,176,177,5,77,0,0,177,179,5,32,
  	0,0,178,180,5,65,0,0,179,178,1,0,0,0,179,180,1,0,0,0,180,181,1,0,0,0,
  	181,182,5,66,0,0,182,183,3,16,8,0,183,184,5,78,0,0,184,195,1,0,0,0,185,
  	186,5,77,0,0,186,188,3,36,18,0,187,189,5,65,0,0,188,187,1,0,0,0,188,189,
  	1,0,0,0,189,190,1,0,0,0,190,191,3,16,8,0,191,192,3,20,10,0,192,193,5,
  	78,0,0,193,195,1,0,0,0,194,132,1,0,0,0,194,137,1,0,0,0,194,145,1,0,0,
  	0,194,154,1,0,0,0,194,164,1,0,0,0,194,176,1,0,0,0,194,185,1,0,0,0,195,
  	19,1,0,0,0,196,210,3,38,19,0,197,198,3,38,19,0,198,199,5,72,0,0,199,201,
  	1,0,0,0,200,197,1,0,0,0,200,201,1,0,0,0,201,202,1,0,0,0,202,204,5,79,
  	0,0,203,205,3,22,11,0,204,203,1,0,0,0,204,205,1,0,0,0,205,206,1,0,0,0,
  	206,207,5,80,0,0,207,208,5,76,0,0,208,210,3,20,10,0,209,196,1,0,0,0,209,
  	200,1,0,0,0,210,21,1,0,0,0,211,216,3,24,12,0,212,213,5,73,0,0,213,215,
  	3,24,12,0,214,212,1,0,0,0,215,218,1,0,0,0,216,214,1,0,0,0,216,217,1,0,
  	0,0,217,23,1,0,0,0,218,216,1,0,0,0,219,220,3,16,8,0,220,221,5,75,0,0,
  	221,222,3,16,8,0,222,25,1,0,0,0,223,227,3,28,14,0,224,227,5,4,0,0,225,
  	227,5,5,0,0,226,223,1,0,0,0,226,224,1,0,0,0,226,225,1,0,0,0,227,27,1,
  	0,0,0,228,229,7,0,0,0,229,29,1,0,0,0,230,231,7,1,0,0,231,31,1,0,0,0,232,
  	233,7,2,0,0,233,33,1,0,0,0,234,235,7,3,0,0,235,35,1,0,0,0,236,237,7,4,
  	0,0,237,37,1,0,0,0,238,247,5,70,0,0,239,247,3,30,15,0,240,247,3,32,16,
  	0,241,247,3,34,17,0,242,247,3,36,18,0,243,247,5,31,0,0,244,247,5,32,0,
  	0,245,247,5,68,0,0,246,238,1,0,0,0,246,239,1,0,0,0,246,240,1,0,0,0,246,
  	241,1,0,0,0,246,242,1,0,0,0,246,243,1,0,0,0,246,244,1,0,0,0,246,245,1,
  	0,0,0,247,39,1,0,0,0,28,43,50,56,70,75,78,81,89,91,99,108,117,127,130,
  	140,148,157,167,172,179,188,194,200,204,209,216,226,246
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  kqueryParserStaticData = std::move(staticData);
}

}

KQueryParser::KQueryParser(TokenStream *input) : KQueryParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

KQueryParser::KQueryParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  KQueryParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *kqueryParserStaticData->atn, kqueryParserStaticData->decisionToDFA, kqueryParserStaticData->sharedContextCache, options);
}

KQueryParser::~KQueryParser() {
  delete _interpreter;
}

const atn::ATN& KQueryParser::getATN() const {
  return *kqueryParserStaticData->atn;
}

std::string KQueryParser::getGrammarFileName() const {
  return "KQuery.g4";
}

const std::vector<std::string>& KQueryParser::getRuleNames() const {
  return kqueryParserStaticData->ruleNames;
}

const dfa::Vocabulary& KQueryParser::getVocabulary() const {
  return kqueryParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView KQueryParser::getSerializedATN() const {
  return kqueryParserStaticData->serializedATN;
}


//----------------- KqueryContext ------------------------------------------------------------------

KQueryParser::KqueryContext::KqueryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::KqueryContext::EOF() {
  return getToken(KQueryParser::EOF, 0);
}

std::vector<KQueryParser::DeclarationContext *> KQueryParser::KqueryContext::declaration() {
  return getRuleContexts<KQueryParser::DeclarationContext>();
}

KQueryParser::DeclarationContext* KQueryParser::KqueryContext::declaration(size_t i) {
  return getRuleContext<KQueryParser::DeclarationContext>(i);
}


size_t KQueryParser::KqueryContext::getRuleIndex() const {
  return KQueryParser::RuleKquery;
}


std::any KQueryParser::KqueryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitKquery(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::KqueryContext* KQueryParser::kquery() {
  KqueryContext *_localctx = _tracker.createInstance<KqueryContext>(_ctx, getState());
  enterRule(_localctx, 0, KQueryParser::RuleKquery);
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
    setState(43);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == KQueryParser::ARRAY || _la == KQueryParser::LPAREN) {
      setState(40);
      declaration();
      setState(45);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(46);
    match(KQueryParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DeclarationContext ------------------------------------------------------------------

KQueryParser::DeclarationContext::DeclarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

KQueryParser::ArrayDeclarationContext* KQueryParser::DeclarationContext::arrayDeclaration() {
  return getRuleContext<KQueryParser::ArrayDeclarationContext>(0);
}

KQueryParser::QueryCommandContext* KQueryParser::DeclarationContext::queryCommand() {
  return getRuleContext<KQueryParser::QueryCommandContext>(0);
}


size_t KQueryParser::DeclarationContext::getRuleIndex() const {
  return KQueryParser::RuleDeclaration;
}


std::any KQueryParser::DeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitDeclaration(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::DeclarationContext* KQueryParser::declaration() {
  DeclarationContext *_localctx = _tracker.createInstance<DeclarationContext>(_ctx, getState());
  enterRule(_localctx, 2, KQueryParser::RuleDeclaration);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(50);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case KQueryParser::ARRAY: {
        enterOuterAlt(_localctx, 1);
        setState(48);
        arrayDeclaration();
        break;
      }

      case KQueryParser::LPAREN: {
        enterOuterAlt(_localctx, 2);
        setState(49);
        queryCommand();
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

//----------------- ArrayDeclarationContext ------------------------------------------------------------------

KQueryParser::ArrayDeclarationContext::ArrayDeclarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::ARRAY() {
  return getToken(KQueryParser::ARRAY, 0);
}

KQueryParser::NameContext* KQueryParser::ArrayDeclarationContext::name() {
  return getRuleContext<KQueryParser::NameContext>(0);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::LSQUARE() {
  return getToken(KQueryParser::LSQUARE, 0);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::RSQUARE() {
  return getToken(KQueryParser::RSQUARE, 0);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::COLON() {
  return getToken(KQueryParser::COLON, 0);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::ARROW() {
  return getToken(KQueryParser::ARROW, 0);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::EQUALS() {
  return getToken(KQueryParser::EQUALS, 0);
}

KQueryParser::ArrayInitializerContext* KQueryParser::ArrayDeclarationContext::arrayInitializer() {
  return getRuleContext<KQueryParser::ArrayInitializerContext>(0);
}

std::vector<tree::TerminalNode *> KQueryParser::ArrayDeclarationContext::WIDTH() {
  return getTokens(KQueryParser::WIDTH);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::WIDTH(size_t i) {
  return getToken(KQueryParser::WIDTH, i);
}

tree::TerminalNode* KQueryParser::ArrayDeclarationContext::NUMBER() {
  return getToken(KQueryParser::NUMBER, 0);
}


size_t KQueryParser::ArrayDeclarationContext::getRuleIndex() const {
  return KQueryParser::RuleArrayDeclaration;
}


std::any KQueryParser::ArrayDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitArrayDeclaration(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::ArrayDeclarationContext* KQueryParser::arrayDeclaration() {
  ArrayDeclarationContext *_localctx = _tracker.createInstance<ArrayDeclarationContext>(_ctx, getState());
  enterRule(_localctx, 4, KQueryParser::RuleArrayDeclaration);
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
    setState(52);
    match(KQueryParser::ARRAY);
    setState(53);
    name();
    setState(54);
    match(KQueryParser::LSQUARE);
    setState(56);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == KQueryParser::NUMBER) {
      setState(55);
      antlrcpp::downCast<ArrayDeclarationContext *>(_localctx)->size = match(KQueryParser::NUMBER);
    }
    setState(58);
    match(KQueryParser::RSQUARE);
    setState(59);
    match(KQueryParser::COLON);
    setState(60);
    antlrcpp::downCast<ArrayDeclarationContext *>(_localctx)->domain = match(KQueryParser::WIDTH);
    setState(61);
    match(KQueryParser::ARROW);
    setState(62);
    antlrcpp::downCast<ArrayDeclarationContext *>(_localctx)->range = match(KQueryParser::WIDTH);
    setState(63);
    match(KQueryParser::EQUALS);
    setState(64);
    arrayInitializer();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArrayInitializerContext ------------------------------------------------------------------

KQueryParser::ArrayInitializerContext::ArrayInitializerContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::ArrayInitializerContext::SYMBOLIC() {
  return getToken(KQueryParser::SYMBOLIC, 0);
}

tree::TerminalNode* KQueryParser::ArrayInitializerContext::LSQUARE() {
  return getToken(KQueryParser::LSQUARE, 0);
}

tree::TerminalNode* KQueryParser::ArrayInitializerContext::RSQUARE() {
  return getToken(KQueryParser::RSQUARE, 0);
}

std::vector<tree::TerminalNode *> KQueryParser::ArrayInitializerContext::NUMBER() {
  return getTokens(KQueryParser::NUMBER);
}

tree::TerminalNode* KQueryParser::ArrayInitializerContext::NUMBER(size_t i) {
  return getToken(KQueryParser::NUMBER, i);
}

std::vector<tree::TerminalNode *> KQueryParser::ArrayInitializerContext::COMMA() {
  return getTokens(KQueryParser::COMMA);
}

tree::TerminalNode* KQueryParser::ArrayInitializerContext::COMMA(size_t i) {
  return getToken(KQueryParser::COMMA, i);
}


size_t KQueryParser::ArrayInitializerContext::getRuleIndex() const {
  return KQueryParser::RuleArrayInitializer;
}


std::any KQueryParser::ArrayInitializerContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitArrayInitializer(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::ArrayInitializerContext* KQueryParser::arrayInitializer() {
  ArrayInitializerContext *_localctx = _tracker.createInstance<ArrayInitializerContext>(_ctx, getState());
  enterRule(_localctx, 6, KQueryParser::RuleArrayInitializer);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(81);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case KQueryParser::SYMBOLIC: {
        enterOuterAlt(_localctx, 1);
        setState(66);
        match(KQueryParser::SYMBOLIC);
        break;
      }

      case KQueryParser::LSQUARE: {
        enterOuterAlt(_localctx, 2);
        setState(67);
        match(KQueryParser::LSQUARE);
        setState(78);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == KQueryParser::NUMBER) {
          setState(68);
          match(KQueryParser::NUMBER);
          setState(75);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == KQueryParser::NUMBER

          || _la == KQueryParser::COMMA) {
            setState(70);
            _errHandler->sync(this);

            _la = _input->LA(1);
            if (_la == KQueryParser::COMMA) {
              setState(69);
              match(KQueryParser::COMMA);
            }
            setState(72);
            match(KQueryParser::NUMBER);
            setState(77);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
        }
        setState(80);
        match(KQueryParser::RSQUARE);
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

//----------------- QueryCommandContext ------------------------------------------------------------------

KQueryParser::QueryCommandContext::QueryCommandContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::QueryCommandContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

tree::TerminalNode* KQueryParser::QueryCommandContext::QUERY() {
  return getToken(KQueryParser::QUERY, 0);
}

KQueryParser::ConstraintListContext* KQueryParser::QueryCommandContext::constraintList() {
  return getRuleContext<KQueryParser::ConstraintListContext>(0);
}

KQueryParser::ExpressionContext* KQueryParser::QueryCommandContext::expression() {
  return getRuleContext<KQueryParser::ExpressionContext>(0);
}

tree::TerminalNode* KQueryParser::QueryCommandContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

KQueryParser::EvalExprListContext* KQueryParser::QueryCommandContext::evalExprList() {
  return getRuleContext<KQueryParser::EvalExprListContext>(0);
}

KQueryParser::EvalArrayListContext* KQueryParser::QueryCommandContext::evalArrayList() {
  return getRuleContext<KQueryParser::EvalArrayListContext>(0);
}


size_t KQueryParser::QueryCommandContext::getRuleIndex() const {
  return KQueryParser::RuleQueryCommand;
}


std::any KQueryParser::QueryCommandContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitQueryCommand(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::QueryCommandContext* KQueryParser::queryCommand() {
  QueryCommandContext *_localctx = _tracker.createInstance<QueryCommandContext>(_ctx, getState());
  enterRule(_localctx, 8, KQueryParser::RuleQueryCommand);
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
    match(KQueryParser::LPAREN);
    setState(84);
    match(KQueryParser::QUERY);
    setState(85);
    constraintList();
    setState(86);
    expression();
    setState(91);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == KQueryParser::LSQUARE) {
      setState(87);
      evalExprList();
      setState(89);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::LSQUARE) {
        setState(88);
        evalArrayList();
      }
    }
    setState(93);
    match(KQueryParser::RPAREN);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ConstraintListContext ------------------------------------------------------------------

KQueryParser::ConstraintListContext::ConstraintListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::ConstraintListContext::LSQUARE() {
  return getToken(KQueryParser::LSQUARE, 0);
}

tree::TerminalNode* KQueryParser::ConstraintListContext::RSQUARE() {
  return getToken(KQueryParser::RSQUARE, 0);
}

std::vector<KQueryParser::ExpressionContext *> KQueryParser::ConstraintListContext::expression() {
  return getRuleContexts<KQueryParser::ExpressionContext>();
}

KQueryParser::ExpressionContext* KQueryParser::ConstraintListContext::expression(size_t i) {
  return getRuleContext<KQueryParser::ExpressionContext>(i);
}


size_t KQueryParser::ConstraintListContext::getRuleIndex() const {
  return KQueryParser::RuleConstraintList;
}


std::any KQueryParser::ConstraintListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitConstraintList(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::ConstraintListContext* KQueryParser::constraintList() {
  ConstraintListContext *_localctx = _tracker.createInstance<ConstraintListContext>(_ctx, getState());
  enterRule(_localctx, 10, KQueryParser::RuleConstraintList);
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
    setState(95);
    match(KQueryParser::LSQUARE);
    setState(99);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & -16) != 0) || ((((_la - 66) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 66)) & 2071) != 0)) {
      setState(96);
      expression();
      setState(101);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(102);
    match(KQueryParser::RSQUARE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EvalExprListContext ------------------------------------------------------------------

KQueryParser::EvalExprListContext::EvalExprListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::EvalExprListContext::LSQUARE() {
  return getToken(KQueryParser::LSQUARE, 0);
}

tree::TerminalNode* KQueryParser::EvalExprListContext::RSQUARE() {
  return getToken(KQueryParser::RSQUARE, 0);
}

std::vector<KQueryParser::ExpressionContext *> KQueryParser::EvalExprListContext::expression() {
  return getRuleContexts<KQueryParser::ExpressionContext>();
}

KQueryParser::ExpressionContext* KQueryParser::EvalExprListContext::expression(size_t i) {
  return getRuleContext<KQueryParser::ExpressionContext>(i);
}


size_t KQueryParser::EvalExprListContext::getRuleIndex() const {
  return KQueryParser::RuleEvalExprList;
}


std::any KQueryParser::EvalExprListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitEvalExprList(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::EvalExprListContext* KQueryParser::evalExprList() {
  EvalExprListContext *_localctx = _tracker.createInstance<EvalExprListContext>(_ctx, getState());
  enterRule(_localctx, 12, KQueryParser::RuleEvalExprList);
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
    setState(104);
    match(KQueryParser::LSQUARE);
    setState(108);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & -16) != 0) || ((((_la - 66) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 66)) & 2071) != 0)) {
      setState(105);
      expression();
      setState(110);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(111);
    match(KQueryParser::RSQUARE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EvalArrayListContext ------------------------------------------------------------------

KQueryParser::EvalArrayListContext::EvalArrayListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::EvalArrayListContext::LSQUARE() {
  return getToken(KQueryParser::LSQUARE, 0);
}

tree::TerminalNode* KQueryParser::EvalArrayListContext::RSQUARE() {
  return getToken(KQueryParser::RSQUARE, 0);
}

std::vector<KQueryParser::NameContext *> KQueryParser::EvalArrayListContext::name() {
  return getRuleContexts<KQueryParser::NameContext>();
}

KQueryParser::NameContext* KQueryParser::EvalArrayListContext::name(size_t i) {
  return getRuleContext<KQueryParser::NameContext>(i);
}


size_t KQueryParser::EvalArrayListContext::getRuleIndex() const {
  return KQueryParser::RuleEvalArrayList;
}


std::any KQueryParser::EvalArrayListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitEvalArrayList(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::EvalArrayListContext* KQueryParser::evalArrayList() {
  EvalArrayListContext *_localctx = _tracker.createInstance<EvalArrayListContext>(_ctx, getState());
  enterRule(_localctx, 14, KQueryParser::RuleEvalArrayList);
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
    setState(113);
    match(KQueryParser::LSQUARE);
    setState(117);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & -64) != 0) || _la == KQueryParser::FLOAT_WORD

    || _la == KQueryParser::IDENTIFIER) {
      setState(114);
      name();
      setState(119);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(120);
    match(KQueryParser::RSQUARE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionContext ------------------------------------------------------------------

KQueryParser::ExpressionContext::ExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t KQueryParser::ExpressionContext::getRuleIndex() const {
  return KQueryParser::RuleExpression;
}

void KQueryParser::ExpressionContext::copyFrom(ExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ConstantExpressionContext ------------------------------------------------------------------

KQueryParser::ConstantContext* KQueryParser::ConstantExpressionContext::constant() {
  return getRuleContext<KQueryParser::ConstantContext>(0);
}

KQueryParser::ConstantExpressionContext::ConstantExpressionContext(ExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::ConstantExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitConstantExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- CompoundExpressionContext ------------------------------------------------------------------

KQueryParser::ParenExpressionContext* KQueryParser::CompoundExpressionContext::parenExpression() {
  return getRuleContext<KQueryParser::ParenExpressionContext>(0);
}

KQueryParser::NameContext* KQueryParser::CompoundExpressionContext::name() {
  return getRuleContext<KQueryParser::NameContext>(0);
}

tree::TerminalNode* KQueryParser::CompoundExpressionContext::COLON() {
  return getToken(KQueryParser::COLON, 0);
}

KQueryParser::CompoundExpressionContext::CompoundExpressionContext(ExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::CompoundExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitCompoundExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ReferenceExpressionContext ------------------------------------------------------------------

KQueryParser::NameContext* KQueryParser::ReferenceExpressionContext::name() {
  return getRuleContext<KQueryParser::NameContext>(0);
}

KQueryParser::ReferenceExpressionContext::ReferenceExpressionContext(ExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::ReferenceExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitReferenceExpression(this);
  else
    return visitor->visitChildren(this);
}
KQueryParser::ExpressionContext* KQueryParser::expression() {
  ExpressionContext *_localctx = _tracker.createInstance<ExpressionContext>(_ctx, getState());
  enterRule(_localctx, 16, KQueryParser::RuleExpression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(130);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<KQueryParser::ConstantExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(122);
      constant();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<KQueryParser::ReferenceExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(123);
      name();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<KQueryParser::CompoundExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(127);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & -64) != 0) || _la == KQueryParser::FLOAT_WORD

      || _la == KQueryParser::IDENTIFIER) {
        setState(124);
        name();
        setState(125);
        match(KQueryParser::COLON);
      }
      setState(129);
      parenExpression();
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

//----------------- ParenExpressionContext ------------------------------------------------------------------

KQueryParser::ParenExpressionContext::ParenExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t KQueryParser::ParenExpressionContext::getRuleIndex() const {
  return KQueryParser::RuleParenExpression;
}

void KQueryParser::ParenExpressionContext::copyFrom(ParenExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TernaryExpressionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::TernaryExpressionContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

KQueryParser::TernaryOpContext* KQueryParser::TernaryExpressionContext::ternaryOp() {
  return getRuleContext<KQueryParser::TernaryOpContext>(0);
}

std::vector<KQueryParser::ExpressionContext *> KQueryParser::TernaryExpressionContext::expression() {
  return getRuleContexts<KQueryParser::ExpressionContext>();
}

KQueryParser::ExpressionContext* KQueryParser::TernaryExpressionContext::expression(size_t i) {
  return getRuleContext<KQueryParser::ExpressionContext>(i);
}

tree::TerminalNode* KQueryParser::TernaryExpressionContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

tree::TerminalNode* KQueryParser::TernaryExpressionContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

KQueryParser::TernaryExpressionContext::TernaryExpressionContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::TernaryExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitTernaryExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ReadExpressionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::ReadExpressionContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

KQueryParser::ReadOpContext* KQueryParser::ReadExpressionContext::readOp() {
  return getRuleContext<KQueryParser::ReadOpContext>(0);
}

KQueryParser::ExpressionContext* KQueryParser::ReadExpressionContext::expression() {
  return getRuleContext<KQueryParser::ExpressionContext>(0);
}

KQueryParser::VersionContext* KQueryParser::ReadExpressionContext::version() {
  return getRuleContext<KQueryParser::VersionContext>(0);
}

tree::TerminalNode* KQueryParser::ReadExpressionContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

tree::TerminalNode* KQueryParser::ReadExpressionContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

KQueryParser::ReadExpressionContext::ReadExpressionContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::ReadExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitReadExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- TypedConstantContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::TypedConstantContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

tree::TerminalNode* KQueryParser::TypedConstantContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

KQueryParser::NumberContext* KQueryParser::TypedConstantContext::number() {
  return getRuleContext<KQueryParser::NumberContext>(0);
}

tree::TerminalNode* KQueryParser::TypedConstantContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

KQueryParser::TypedConstantContext::TypedConstantContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::TypedConstantContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitTypedConstant(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BinaryExpressionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::BinaryExpressionContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

KQueryParser::BinaryOpContext* KQueryParser::BinaryExpressionContext::binaryOp() {
  return getRuleContext<KQueryParser::BinaryOpContext>(0);
}

std::vector<KQueryParser::ExpressionContext *> KQueryParser::BinaryExpressionContext::expression() {
  return getRuleContexts<KQueryParser::ExpressionContext>();
}

KQueryParser::ExpressionContext* KQueryParser::BinaryExpressionContext::expression(size_t i) {
  return getRuleContext<KQueryParser::ExpressionContext>(i);
}

tree::TerminalNode* KQueryParser::BinaryExpressionContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

tree::TerminalNode* KQueryParser::BinaryExpressionContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

KQueryParser::BinaryExpressionContext::BinaryExpressionContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::BinaryExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitBinaryExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExtractExpressionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::ExtractExpressionContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

tree::TerminalNode* KQueryParser::ExtractExpressionContext::EXTRACT() {
  return getToken(KQueryParser::EXTRACT, 0);
}

KQueryParser::ExpressionContext* KQueryParser::ExtractExpressionContext::expression() {
  return getRuleContext<KQueryParser::ExpressionContext>(0);
}

tree::TerminalNode* KQueryParser::ExtractExpressionContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

tree::TerminalNode* KQueryParser::ExtractExpressionContext::NUMBER() {
  return getToken(KQueryParser::NUMBER, 0);
}

tree::TerminalNode* KQueryParser::ExtractExpressionContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

KQueryParser::ExtractExpressionContext::ExtractExpressionContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::ExtractExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitExtractExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UnaryExpressionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::UnaryExpressionContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

KQueryParser::UnaryOpContext* KQueryParser::UnaryExpressionContext::unaryOp() {
  return getRuleContext<KQueryParser::UnaryOpContext>(0);
}

KQueryParser::ExpressionContext* KQueryParser::UnaryExpressionContext::expression() {
  return getRuleContext<KQueryParser::ExpressionContext>(0);
}

tree::TerminalNode* KQueryParser::UnaryExpressionContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

tree::TerminalNode* KQueryParser::UnaryExpressionContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

KQueryParser::UnaryExpressionContext::UnaryExpressionContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::UnaryExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitUnaryExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ConcatExpressionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::ConcatExpressionContext::LPAREN() {
  return getToken(KQueryParser::LPAREN, 0);
}

tree::TerminalNode* KQueryParser::ConcatExpressionContext::CONCAT() {
  return getToken(KQueryParser::CONCAT, 0);
}

tree::TerminalNode* KQueryParser::ConcatExpressionContext::RPAREN() {
  return getToken(KQueryParser::RPAREN, 0);
}

tree::TerminalNode* KQueryParser::ConcatExpressionContext::WIDTH() {
  return getToken(KQueryParser::WIDTH, 0);
}

std::vector<KQueryParser::ExpressionContext *> KQueryParser::ConcatExpressionContext::expression() {
  return getRuleContexts<KQueryParser::ExpressionContext>();
}

KQueryParser::ExpressionContext* KQueryParser::ConcatExpressionContext::expression(size_t i) {
  return getRuleContext<KQueryParser::ExpressionContext>(i);
}

KQueryParser::ConcatExpressionContext::ConcatExpressionContext(ParenExpressionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::ConcatExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitConcatExpression(this);
  else
    return visitor->visitChildren(this);
}
KQueryParser::ParenExpressionContext* KQueryParser::parenExpression() {
  ParenExpressionContext *_localctx = _tracker.createInstance<ParenExpressionContext>(_ctx, getState());
  enterRule(_localctx, 18, KQueryParser::RuleParenExpression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(194);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<KQueryParser::TypedConstantContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(132);
      match(KQueryParser::LPAREN);
      setState(133);
      match(KQueryParser::WIDTH);
      setState(134);
      number();
      setState(135);
      match(KQueryParser::RPAREN);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<KQueryParser::UnaryExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(137);
      match(KQueryParser::LPAREN);
      setState(138);
      unaryOp();
      setState(140);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::WIDTH) {
        setState(139);
        match(KQueryParser::WIDTH);
      }
      setState(142);
      expression();
      setState(143);
      match(KQueryParser::RPAREN);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<KQueryParser::BinaryExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(145);
      match(KQueryParser::LPAREN);
      setState(146);
      binaryOp();
      setState(148);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::WIDTH) {
        setState(147);
        match(KQueryParser::WIDTH);
      }
      setState(150);
      expression();
      setState(151);
      expression();
      setState(152);
      match(KQueryParser::RPAREN);
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<KQueryParser::TernaryExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 4);
      setState(154);
      match(KQueryParser::LPAREN);
      setState(155);
      ternaryOp();
      setState(157);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::WIDTH) {
        setState(156);
        match(KQueryParser::WIDTH);
      }
      setState(159);
      expression();
      setState(160);
      expression();
      setState(161);
      expression();
      setState(162);
      match(KQueryParser::RPAREN);
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<KQueryParser::ConcatExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 5);
      setState(164);
      match(KQueryParser::LPAREN);
      setState(165);
      match(KQueryParser::CONCAT);
      setState(167);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::WIDTH) {
        setState(166);
        match(KQueryParser::WIDTH);
      }
      setState(170); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(169);
        expression();
        setState(172); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & -16) != 0) || ((((_la - 66) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 66)) & 2071) != 0));
      setState(174);
      match(KQueryParser::RPAREN);
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<KQueryParser::ExtractExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 6);
      setState(176);
      match(KQueryParser::LPAREN);
      setState(177);
      match(KQueryParser::EXTRACT);
      setState(179);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::WIDTH) {
        setState(178);
        match(KQueryParser::WIDTH);
      }
      setState(181);
      antlrcpp::downCast<ExtractExpressionContext *>(_localctx)->offset = match(KQueryParser::NUMBER);
      setState(182);
      expression();
      setState(183);
      match(KQueryParser::RPAREN);
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<KQueryParser::ReadExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 7);
      setState(185);
      match(KQueryParser::LPAREN);
      setState(186);
      readOp();
      setState(188);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == KQueryParser::WIDTH) {
        setState(187);
        match(KQueryParser::WIDTH);
      }
      setState(190);
      expression();
      setState(191);
      version();
      setState(192);
      match(KQueryParser::RPAREN);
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

//----------------- VersionContext ------------------------------------------------------------------

KQueryParser::VersionContext::VersionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t KQueryParser::VersionContext::getRuleIndex() const {
  return KQueryParser::RuleVersion;
}

void KQueryParser::VersionContext::copyFrom(VersionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- UpdatedVersionContext ------------------------------------------------------------------

tree::TerminalNode* KQueryParser::UpdatedVersionContext::LSQUARE() {
  return getToken(KQueryParser::LSQUARE, 0);
}

tree::TerminalNode* KQueryParser::UpdatedVersionContext::RSQUARE() {
  return getToken(KQueryParser::RSQUARE, 0);
}

tree::TerminalNode* KQueryParser::UpdatedVersionContext::AT() {
  return getToken(KQueryParser::AT, 0);
}

KQueryParser::VersionContext* KQueryParser::UpdatedVersionContext::version() {
  return getRuleContext<KQueryParser::VersionContext>(0);
}

KQueryParser::NameContext* KQueryParser::UpdatedVersionContext::name() {
  return getRuleContext<KQueryParser::NameContext>(0);
}

tree::TerminalNode* KQueryParser::UpdatedVersionContext::COLON() {
  return getToken(KQueryParser::COLON, 0);
}

KQueryParser::UpdateListContext* KQueryParser::UpdatedVersionContext::updateList() {
  return getRuleContext<KQueryParser::UpdateListContext>(0);
}

KQueryParser::UpdatedVersionContext::UpdatedVersionContext(VersionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::UpdatedVersionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitUpdatedVersion(this);
  else
    return visitor->visitChildren(this);
}
//----------------- NamedVersionContext ------------------------------------------------------------------

KQueryParser::NameContext* KQueryParser::NamedVersionContext::name() {
  return getRuleContext<KQueryParser::NameContext>(0);
}

KQueryParser::NamedVersionContext::NamedVersionContext(VersionContext *ctx) { copyFrom(ctx); }


std::any KQueryParser::NamedVersionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitNamedVersion(this);
  else
    return visitor->visitChildren(this);
}
KQueryParser::VersionContext* KQueryParser::version() {
  VersionContext *_localctx = _tracker.createInstance<VersionContext>(_ctx, getState());
  enterRule(_localctx, 20, KQueryParser::RuleVersion);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(209);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<KQueryParser::NamedVersionContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(196);
      name();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<KQueryParser::UpdatedVersionContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(200);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & -64) != 0) || _la == KQueryParser::FLOAT_WORD

      || _la == KQueryParser::IDENTIFIER) {
        setState(197);
        name();
        setState(198);
        match(KQueryParser::COLON);
      }
      setState(202);
      match(KQueryParser::LSQUARE);
      setState(204);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & -16) != 0) || ((((_la - 66) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 66)) & 2071) != 0)) {
        setState(203);
        updateList();
      }
      setState(206);
      match(KQueryParser::RSQUARE);
      setState(207);
      match(KQueryParser::AT);
      setState(208);
      version();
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

//----------------- UpdateListContext ------------------------------------------------------------------

KQueryParser::UpdateListContext::UpdateListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<KQueryParser::UpdateContext *> KQueryParser::UpdateListContext::update() {
  return getRuleContexts<KQueryParser::UpdateContext>();
}

KQueryParser::UpdateContext* KQueryParser::UpdateListContext::update(size_t i) {
  return getRuleContext<KQueryParser::UpdateContext>(i);
}

std::vector<tree::TerminalNode *> KQueryParser::UpdateListContext::COMMA() {
  return getTokens(KQueryParser::COMMA);
}

tree::TerminalNode* KQueryParser::UpdateListContext::COMMA(size_t i) {
  return getToken(KQueryParser::COMMA, i);
}


size_t KQueryParser::UpdateListContext::getRuleIndex() const {
  return KQueryParser::RuleUpdateList;
}


std::any KQueryParser::UpdateListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitUpdateList(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::UpdateListContext* KQueryParser::updateList() {
  UpdateListContext *_localctx = _tracker.createInstance<UpdateListContext>(_ctx, getState());
  enterRule(_localctx, 22, KQueryParser::RuleUpdateList);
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
    setState(211);
    update();
    setState(216);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == KQueryParser::COMMA) {
      setState(212);
      match(KQueryParser::COMMA);
      setState(213);
      update();
      setState(218);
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

//----------------- UpdateContext ------------------------------------------------------------------

KQueryParser::UpdateContext::UpdateContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::UpdateContext::EQUALS() {
  return getToken(KQueryParser::EQUALS, 0);
}

std::vector<KQueryParser::ExpressionContext *> KQueryParser::UpdateContext::expression() {
  return getRuleContexts<KQueryParser::ExpressionContext>();
}

KQueryParser::ExpressionContext* KQueryParser::UpdateContext::expression(size_t i) {
  return getRuleContext<KQueryParser::ExpressionContext>(i);
}


size_t KQueryParser::UpdateContext::getRuleIndex() const {
  return KQueryParser::RuleUpdate;
}


std::any KQueryParser::UpdateContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitUpdate(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::UpdateContext* KQueryParser::update() {
  UpdateContext *_localctx = _tracker.createInstance<UpdateContext>(_ctx, getState());
  enterRule(_localctx, 24, KQueryParser::RuleUpdate);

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
    antlrcpp::downCast<UpdateContext *>(_localctx)->index = expression();
    setState(220);
    match(KQueryParser::EQUALS);
    setState(221);
    antlrcpp::downCast<UpdateContext *>(_localctx)->value = expression();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ConstantContext ------------------------------------------------------------------

KQueryParser::ConstantContext::ConstantContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

KQueryParser::NumberContext* KQueryParser::ConstantContext::number() {
  return getRuleContext<KQueryParser::NumberContext>(0);
}

tree::TerminalNode* KQueryParser::ConstantContext::TRUE() {
  return getToken(KQueryParser::TRUE, 0);
}

tree::TerminalNode* KQueryParser::ConstantContext::FALSE() {
  return getToken(KQueryParser::FALSE, 0);
}


size_t KQueryParser::ConstantContext::getRuleIndex() const {
  return KQueryParser::RuleConstant;
}


std::any KQueryParser::ConstantContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitConstant(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::ConstantContext* KQueryParser::constant() {
  ConstantContext *_localctx = _tracker.createInstance<ConstantContext>(_ctx, getState());
  enterRule(_localctx, 26, KQueryParser::RuleConstant);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(226);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case KQueryParser::NUMBER:
      case KQueryParser::FLOAT:
      case KQueryParser::FLOAT_WORD: {
        enterOuterAlt(_localctx, 1);
        setState(223);
        number();
        break;
      }

      case KQueryParser::TRUE: {
        enterOuterAlt(_localctx, 2);
        setState(224);
        match(KQueryParser::TRUE);
        break;
      }

      case KQueryParser::FALSE: {
        enterOuterAlt(_localctx, 3);
        setState(225);
        match(KQueryParser::FALSE);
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

//----------------- NumberContext ------------------------------------------------------------------

KQueryParser::NumberContext::NumberContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::NumberContext::NUMBER() {
  return getToken(KQueryParser::NUMBER, 0);
}

tree::TerminalNode* KQueryParser::NumberContext::FLOAT() {
  return getToken(KQueryParser::FLOAT, 0);
}

tree::TerminalNode* KQueryParser::NumberContext::FLOAT_WORD() {
  return getToken(KQueryParser::FLOAT_WORD, 0);
}


size_t KQueryParser::NumberContext::getRuleIndex() const {
  return KQueryParser::RuleNumber;
}


std::any KQueryParser::NumberContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitNumber(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::NumberContext* KQueryParser::number() {
  NumberContext *_localctx = _tracker.createInstance<NumberContext>(_ctx, getState());
  enterRule(_localctx, 28, KQueryParser::RuleNumber);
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
    setState(228);
    _la = _input->LA(1);
    if (!(((((_la - 66) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 66)) & 7) != 0))) {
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

//----------------- UnaryOpContext ------------------------------------------------------------------

KQueryParser::UnaryOpContext::UnaryOpContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::UnaryOpContext::NOT() {
  return getToken(KQueryParser::NOT, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::NEG() {
  return getToken(KQueryParser::NEG, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::NOT_OPTIMIZED() {
  return getToken(KQueryParser::NOT_OPTIMIZED, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::ZEXT() {
  return getToken(KQueryParser::ZEXT, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::SEXT() {
  return getToken(KQueryParser::SEXT, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::UITOFP() {
  return getToken(KQueryParser::UITOFP, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::SITOFP() {
  return getToken(KQueryParser::SITOFP, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FPTOUI() {
  return getToken(KQueryParser::FPTOUI, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FPTOSI() {
  return getToken(KQueryParser::FPTOSI, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FPEXT() {
  return getToken(KQueryParser::FPEXT, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FPTRUNC() {
  return getToken(KQueryParser::FPTRUNC, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FSQRT() {
  return getToken(KQueryParser::FSQRT, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FABS() {
  return getToken(KQueryParser::FABS, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::FORD1() {
  return getToken(KQueryParser::FORD1, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::IS_NAN() {
  return getToken(KQueryParser::IS_NAN, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::IS_INFINITE() {
  return getToken(KQueryParser::IS_INFINITE, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::IS_NORMAL() {
  return getToken(KQueryParser::IS_NORMAL, 0);
}

tree::TerminalNode* KQueryParser::UnaryOpContext::IS_SUBNORMAL() {
  return getToken(KQueryParser::IS_SUBNORMAL, 0);
}


size_t KQueryParser::UnaryOpContext::getRuleIndex() const {
  return KQueryParser::RuleUnaryOp;
}


std::any KQueryParser::UnaryOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitUnaryOp(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::UnaryOpContext* KQueryParser::unaryOp() {
  UnaryOpContext *_localctx = _tracker.createInstance<UnaryOpContext>(_ctx, getState());
  enterRule(_localctx, 30, KQueryParser::RuleUnaryOp);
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
    setState(230);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & -8901070612832256) != 0))) {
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

//----------------- BinaryOpContext ------------------------------------------------------------------

KQueryParser::BinaryOpContext::BinaryOpContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::BinaryOpContext::ADD() {
  return getToken(KQueryParser::ADD, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SUB() {
  return getToken(KQueryParser::SUB, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::MUL() {
  return getToken(KQueryParser::MUL, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::UDIV() {
  return getToken(KQueryParser::UDIV, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SDIV() {
  return getToken(KQueryParser::SDIV, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::UREM() {
  return getToken(KQueryParser::UREM, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SREM() {
  return getToken(KQueryParser::SREM, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::AND() {
  return getToken(KQueryParser::AND, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::OR() {
  return getToken(KQueryParser::OR, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::XOR() {
  return getToken(KQueryParser::XOR, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SHL() {
  return getToken(KQueryParser::SHL, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::LSHR() {
  return getToken(KQueryParser::LSHR, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::ASHR() {
  return getToken(KQueryParser::ASHR, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::EQ() {
  return getToken(KQueryParser::EQ, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::NE() {
  return getToken(KQueryParser::NE, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::ULT() {
  return getToken(KQueryParser::ULT, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::ULE() {
  return getToken(KQueryParser::ULE, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::UGT() {
  return getToken(KQueryParser::UGT, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::UGE() {
  return getToken(KQueryParser::UGE, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SLT() {
  return getToken(KQueryParser::SLT, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SLE() {
  return getToken(KQueryParser::SLE, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SGT() {
  return getToken(KQueryParser::SGT, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::SGE() {
  return getToken(KQueryParser::SGE, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FADD() {
  return getToken(KQueryParser::FADD, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FSUB() {
  return getToken(KQueryParser::FSUB, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FMUL() {
  return getToken(KQueryParser::FMUL, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FDIV() {
  return getToken(KQueryParser::FDIV, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FREM() {
  return getToken(KQueryParser::FREM, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FOEQ() {
  return getToken(KQueryParser::FOEQ, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FOLT() {
  return getToken(KQueryParser::FOLT, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FOLE() {
  return getToken(KQueryParser::FOLE, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FOGT() {
  return getToken(KQueryParser::FOGT, 0);
}

tree::TerminalNode* KQueryParser::BinaryOpContext::FOGE() {
  return getToken(KQueryParser::FOGE, 0);
}


size_t KQueryParser::BinaryOpContext::getRuleIndex() const {
  return KQueryParser::RuleBinaryOp;
}


std::any KQueryParser::BinaryOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitBinaryOp(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::BinaryOpContext* KQueryParser::binaryOp() {
  BinaryOpContext *_localctx = _tracker.createInstance<BinaryOpContext>(_ctx, getState());
  enterRule(_localctx, 32, KQueryParser::RuleBinaryOp);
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
    setState(232);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 8759811285950400) != 0))) {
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

//----------------- TernaryOpContext ------------------------------------------------------------------

KQueryParser::TernaryOpContext::TernaryOpContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::TernaryOpContext::SELECT() {
  return getToken(KQueryParser::SELECT, 0);
}

tree::TerminalNode* KQueryParser::TernaryOpContext::FCMP() {
  return getToken(KQueryParser::FCMP, 0);
}


size_t KQueryParser::TernaryOpContext::getRuleIndex() const {
  return KQueryParser::RuleTernaryOp;
}


std::any KQueryParser::TernaryOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitTernaryOp(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::TernaryOpContext* KQueryParser::ternaryOp() {
  TernaryOpContext *_localctx = _tracker.createInstance<TernaryOpContext>(_ctx, getState());
  enterRule(_localctx, 34, KQueryParser::RuleTernaryOp);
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
    setState(234);
    _la = _input->LA(1);
    if (!(_la == KQueryParser::SELECT

    || _la == KQueryParser::FCMP)) {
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

//----------------- ReadOpContext ------------------------------------------------------------------

KQueryParser::ReadOpContext::ReadOpContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::ReadOpContext::READ() {
  return getToken(KQueryParser::READ, 0);
}

tree::TerminalNode* KQueryParser::ReadOpContext::READ_LSB() {
  return getToken(KQueryParser::READ_LSB, 0);
}

tree::TerminalNode* KQueryParser::ReadOpContext::READ_MSB() {
  return getToken(KQueryParser::READ_MSB, 0);
}


size_t KQueryParser::ReadOpContext::getRuleIndex() const {
  return KQueryParser::RuleReadOp;
}


std::any KQueryParser::ReadOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitReadOp(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::ReadOpContext* KQueryParser::readOp() {
  ReadOpContext *_localctx = _tracker.createInstance<ReadOpContext>(_ctx, getState());
  enterRule(_localctx, 36, KQueryParser::RuleReadOp);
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
    setState(236);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 240518168576) != 0))) {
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

//----------------- NameContext ------------------------------------------------------------------

KQueryParser::NameContext::NameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* KQueryParser::NameContext::IDENTIFIER() {
  return getToken(KQueryParser::IDENTIFIER, 0);
}

KQueryParser::UnaryOpContext* KQueryParser::NameContext::unaryOp() {
  return getRuleContext<KQueryParser::UnaryOpContext>(0);
}

KQueryParser::BinaryOpContext* KQueryParser::NameContext::binaryOp() {
  return getRuleContext<KQueryParser::BinaryOpContext>(0);
}

KQueryParser::TernaryOpContext* KQueryParser::NameContext::ternaryOp() {
  return getRuleContext<KQueryParser::TernaryOpContext>(0);
}

KQueryParser::ReadOpContext* KQueryParser::NameContext::readOp() {
  return getRuleContext<KQueryParser::ReadOpContext>(0);
}

tree::TerminalNode* KQueryParser::NameContext::CONCAT() {
  return getToken(KQueryParser::CONCAT, 0);
}

tree::TerminalNode* KQueryParser::NameContext::EXTRACT() {
  return getToken(KQueryParser::EXTRACT, 0);
}

tree::TerminalNode* KQueryParser::NameContext::FLOAT_WORD() {
  return getToken(KQueryParser::FLOAT_WORD, 0);
}


size_t KQueryParser::NameContext::getRuleIndex() const {
  return KQueryParser::RuleName;
}


std::any KQueryParser::NameContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<KQueryVisitor*>(visitor))
    return parserVisitor->visitName(this);
  else
    return visitor->visitChildren(this);
}

KQueryParser::NameContext* KQueryParser::name() {
  NameContext *_localctx = _tracker.createInstance<NameContext>(_ctx, getState());
  enterRule(_localctx, 38, KQueryParser::RuleName);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(246);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case KQueryParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 1);
        setState(238);
        match(KQueryParser::IDENTIFIER);
        break;
      }

      case KQueryParser::NEG:
      case KQueryParser::NOT:
      case KQueryParser::ZEXT:
      case KQueryParser::SEXT:
      case KQueryParser::NOT_OPTIMIZED:
      case KQueryParser::FSQRT:
      case KQueryParser::FABS:
      case KQueryParser::FORD1:
      case KQueryParser::IS_NAN:
      case KQueryParser::IS_INFINITE:
      case KQueryParser::IS_NORMAL:
      case KQueryParser::IS_SUBNORMAL:
      case KQueryParser::UITOFP:
      case KQueryParser::SITOFP:
      case KQueryParser::FPTOUI:
      case KQueryParser::FPTOSI:
      case KQueryParser::FPEXT:
      case KQueryParser::FPTRUNC: {
        enterOuterAlt(_localctx, 2);
        setState(239);
        unaryOp();
        break;
      }

      case KQueryParser::ADD:
      case KQueryParser::SUB:
      case KQueryParser::MUL:
      case KQueryParser::UDIV:
      case KQueryParser::SDIV:
      case KQueryParser::UREM:
      case KQueryParser::SREM:
      case KQueryParser::AND:
      case KQueryParser::OR:
      case KQueryParser::XOR:
      case KQueryParser::SHL:
      case KQueryParser::LSHR:
      case KQueryParser::ASHR:
      case KQueryParser::EQ:
      case KQueryParser::NE:
      case KQueryParser::ULT:
      case KQueryParser::ULE:
      case KQueryParser::UGT:
      case KQueryParser::UGE:
      case KQueryParser::SLT:
      case KQueryParser::SLE:
      case KQueryParser::SGT:
      case KQueryParser::SGE:
      case KQueryParser::FADD:
      case KQueryParser::FSUB:
      case KQueryParser::FMUL:
      case KQueryParser::FDIV:
      case KQueryParser::FREM:
      case KQueryParser::FOEQ:
      case KQueryParser::FOLT:
      case KQueryParser::FOLE:
      case KQueryParser::FOGT:
      case KQueryParser::FOGE: {
        enterOuterAlt(_localctx, 3);
        setState(240);
        binaryOp();
        break;
      }

      case KQueryParser::SELECT:
      case KQueryParser::FCMP: {
        enterOuterAlt(_localctx, 4);
        setState(241);
        ternaryOp();
        break;
      }

      case KQueryParser::READ:
      case KQueryParser::READ_LSB:
      case KQueryParser::READ_MSB: {
        enterOuterAlt(_localctx, 5);
        setState(242);
        readOp();
        break;
      }

      case KQueryParser::CONCAT: {
        enterOuterAlt(_localctx, 6);
        setState(243);
        match(KQueryParser::CONCAT);
        break;
      }

      case KQueryParser::EXTRACT: {
        enterOuterAlt(_localctx, 7);
        setState(244);
        match(KQueryParser::EXTRACT);
        break;
      }

      case KQueryParser::FLOAT_WORD: {
        enterOuterAlt(_localctx, 8);
        setState(245);
        match(KQueryParser::FLOAT_WORD);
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

void KQueryParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  kqueryParserInitialize();
#else
  ::antlr4::internal::call_once(kqueryParserOnceFlag, kqueryParserInitialize);
#endif
}
