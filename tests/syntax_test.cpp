// Targeted accept/reject cases for the grammar.
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "KQueryLexer.h"
#include "antlr4-runtime.h"
#include "kquery/kquery.h"

namespace {

int failures = 0;

void accept(const std::string &source) {
  const auto result = kquery::parse(source);
  if (result.ok())
    return;
  ++failures;
  std::cout << "should parse: " << source << "\n  "
            << result.diagnostics().front().message << '\n';
}

void reject(const std::string &source) {
  if (!kquery::parse(source).ok())
    return;
  ++failures;
  std::cout << "should be rejected: " << source << '\n';
}

// Wrap an expression in a query.
std::string q(const std::string &expression) {
  return "(query [] false [" + expression + "])";
}

void json(const std::string &expression, const std::string &expected) {
  const auto result = kquery::parse(q(expression));
  std::ostringstream out;
  if (result.ok())
    kquery::writeJson(out, result);
  if (out.str().find("\"values\":[" + expected + "]}") != std::string::npos)
    return;
  ++failures;
  std::cout << "wrong JSON for " << expression << "\n  expected " << expected
            << "\n  in " << out.str() << '\n';
}

void token(const std::string &text, std::size_t type) {
  antlr4::ANTLRInputStream input(text);
  kquery::KQueryLexer lexer(&input);
  lexer.removeErrorListeners();
  const auto tokens = lexer.getAllTokens();
  if (tokens.size() == 1 && tokens[0]->getType() == type &&
      tokens[0]->getText() == text)
    return;
  ++failures;
  std::cout << "wrong token for " << text << '\n';
}

void documents() {
  accept("");
  accept("# only a comment");
  accept("(query [] false)\r\n# comment without a newline at the end");
  accept("(query [] false [] [])");
  accept("(query [true false] true [N0:(w8 1) N0] [a b])");
  reject("(query false)");
  reject("(query [] false [] [] [])");
  reject("(query [] false");
  reject("(query [] false))");
  reject("(query [] false) trailing");
}

void arrays() {
  accept("array a[4] : w32 -> w8 = symbolic");
  accept("array a[3] : w32 -> w8 = [1 0x2 -3]");
  accept("array a[] : w32 -> w8 = [1, 2, 3]");
  accept("array Add[4] : w32 -> w8 = symbolic (query [] (Read w1 0 Add))");
  accept("array _a.b-c[4] : w32 -> w8 = symbolic");
  reject("array a[4] : w32 -> w8");
  reject("array a[4] : w32 -> w8 = [true]");
  reject("array i32[4] : w32 -> w8 = symbolic");
  reject("array query[4] : w32 -> w8 = symbolic");

  accept(q("(Read w8 0 [1 = 2] @ a)"));
  accept(q("(ReadLSB w32 N0 U0:[(w32 1) = N1, 2 = (w8 3)] @ [4 = 5] @ a)"));
  accept(q("(ReadMSB w16 0 [] @ a)"));
  reject(q("(Read w8 0)"));
  reject(q("(Read w8 0 [1] @ a)"));
  reject(q("(Read w8 0 [1 = 2])"));
  json("(Read w8 0 U0:[1 = 2] @ a)",
       R"({"op":"Read","width":8,"index":{"const":"0"},"array":{"label":"U0",)"
       R"("updates":[{"index":{"const":"1"},"value":{"const":"2"}}],)"
       R"("base":{"ref":"a"}}})");
}

void bitvectors() {
  for (const char *op : {"Add", "Sub", "Mul", "UDiv", "SDiv", "URem", "SRem",
                         "And", "Or", "Xor", "Shl", "LShr", "AShr", "Eq", "Ne",
                         "Ult", "Ule", "Ugt", "Uge", "Slt", "Sle", "Sgt",
                         "Sge"}) {
    const std::string name = op;
    accept(q("(" + name + " w8 1 N0)"));
    accept(q("(" + name + " N0 (w8 1))"));
    reject(q("(" + name + " w8 1)"));
    reject(q("(" + name + " w8 1 2 3)"));
  }
  for (const char *op : {"Not", "Neg", "ZExt", "SExt", "NotOptimized"}) {
    const std::string name = op;
    accept(q("(" + name + " w8 N0)"));
    reject(q("(" + name + " w8 N0 N1)"));
  }
  accept(q("(Select w8 (Eq 0 N0) 1 2)"));
  reject(q("(Select w8 true 1)"));
  accept(q("(Concat w24 (w8 1) (w8 2) (w8 3))"));
  reject(q("(Concat w24)"));
  json("(Extract w1 7 N0)",
       R"({"op":"Extract","width":1,"offset":"7","args":[{"ref":"N0"}]})");
  reject(q("(Extract w1 N1 N0)"));
  reject(q("(Frobnicate w8 1 2)"));
  reject(q("(w8 N0)"));
  reject(q("N0:5"));
}

void floatingPoint() {
  for (const char *op : {"FAdd", "FSub", "FMul", "FDiv", "FRem", "FOEq", "FOLt",
                         "FOLe", "FOGt", "FOGe"})
    accept(q("(" + std::string(op) + " w64 N0 1.5E+0)"));
  for (const char *op : {"UIToFP", "SIToFP", "FPToUI", "FPToSI", "FPExt",
                         "FPTrunc", "FSqrt", "FAbs", "FOrd1", "IsNaN",
                         "IsInfinite", "IsNormal", "IsSubnormal"})
    accept(q("(" + std::string(op) + " w32 N0)"));
  accept(q("(FCmp N0 N1 (w4 1))"));
  // Printed by KLEE-float; quoted in its unittests/Expr/ExprTest.cpp.
  accept(q("(Eq false (Slt 0 (ZExt w32 (Slt 0 (SExt w32 (Extract w8 0 "
           "(FAdd w32 (ReadLSB w32 0 f) 1.0E+0)))))))"));
  reject(q("(FCmp N0 N1)"));
  reject(q("(FAdd w64 N0)"));
  for (const char *constant : {"0.0E+0", "-1.0000000149011612E-1", "2.5",
                               "0x1.8p+0", "-0x1p-3", "+Inf", "-Inf", "NaN",
                               "nan", "infinity", "-infinity"})
    json("(w32 " + std::string(constant) + ")",
         "{\"const\":\"" + std::string(constant) + "\",\"width\":32}");
}

// The numbers, names and keywords in KLEE's kleaver/Lexer/Numbers.kquery,
// and malformed numbers.
void tokens() {
  using L = kquery::KQueryLexer;
  for (const char *text : {"0b0101_0110", "0o0703", "0xABC0_0024", "-0x10",
                           "+10"})
    token(text, L::NUMBER);
  for (const char *text : {"declare", "def", "define", "var", "i32", "fp10.3"})
    token(text, L::RESERVED);
  token("_hello_world", L::IDENTIFIER);
  token("array", L::ARRAY);
  token("query", L::QUERY);
  token("true", L::TRUE);
  token("false", L::FALSE);
  token("->", L::ARROW);
  token(";", L::SEMICOLON);
  token("{", L::LBRACE);
  token("}", L::RBRACE);
  for (const char *text : {"12abc", "0b12", "0o8", "0x", "0xfg"})
    token(text, L::BAD_NUMBER);
}

void diagnostic(const std::string &source, std::size_t line, std::size_t column,
                const std::string &message) {
  const auto result = kquery::parse(source);
  const auto &d = result.diagnostics();
  if (d.size() == 1 && d[0].line == line && d[0].column == column &&
      d[0].message == message)
    return;
  ++failures;
  std::cout << "wrong diagnostics for: " << source << '\n';
  for (const auto &found : d)
    std::cout << "  " << found.line << ':' << found.column << ": "
              << found.message << '\n';
}

void diagnostics() {
  diagnostic("(query [] false)\n  oops", 2, 3,
             "extraneous input 'oops' expecting {<EOF>, 'array', '('}");
  diagnostic("(query [] (Eq 0))", 1, 16,
             "mismatched input ')' expecting an expression");
  diagnostic("(query [] false [] [5])", 1, 21,
             "extraneous input '5' expecting a name or ']'");
}

}  // namespace

int main() {
  documents();
  arrays();
  bitvectors();
  floatingPoint();
  tokens();
  diagnostics();
  if (failures)
    std::cout << failures << " failure(s)\n";
  return failures ? 1 : 0;
}
