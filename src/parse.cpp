#include "kquery/kquery.h"

#include <format>

#include "KQueryLexer.h"
#include "antlr4-runtime.h"

namespace kquery {
namespace {

// Where an expression or a name may start, ANTLR lists every operator, which is
// around sixty tokens. Say what is meant instead.
std::string shorten(const std::string &message) {
  const auto start = message.find(" expecting {");
  if (start == std::string::npos)
    return message;
  const std::string_view problem = std::string_view(message).substr(0, start);
  const std::string_view expected = std::string_view(message).substr(start);
  if (!expected.contains("IDENTIFIER"))
    return message;
  std::string result =
      std::format("{} expecting {}", problem,
                  expected.contains("'true'") ? "an expression" : "a name");
  for (std::string_view closing : {"')'", "']'"})
    if (expected.contains(closing))
      result += std::format(" or {}", closing);
  return result;
}

class DiagnosticCollector : public antlr4::BaseErrorListener {
public:
  void syntaxError(antlr4::Recognizer *, antlr4::Token *, std::size_t line,
                   std::size_t column, const std::string &message,
                   std::exception_ptr) override {
    diagnostics.push_back(
        {.line = line, .column = column + 1, .message = shorten(message)});
  }

  std::vector<Diagnostic> diagnostics;
};

}  // namespace

struct ParseResult::Impl {
  explicit Impl(std::string_view source)
      : input(source), lexer(&input), tokens(&lexer), parser(&tokens) {
    lexer.removeErrorListeners();
    lexer.addErrorListener(&collector);
    parser.removeErrorListeners();
    parser.addErrorListener(&collector);
    tree = parser.kquery();
  }

  DiagnosticCollector collector;
  antlr4::ANTLRInputStream input;
  KQueryLexer lexer;
  antlr4::CommonTokenStream tokens;
  KQueryParser parser;
  KQueryParser::KqueryContext *tree = nullptr;
};

ParseResult::ParseResult(std::string_view source)
    : impl_(std::make_unique<Impl>(source)) {}
ParseResult::~ParseResult() = default;
ParseResult::ParseResult(ParseResult &&) noexcept = default;
ParseResult &ParseResult::operator=(ParseResult &&) noexcept = default;

const std::vector<Diagnostic> &ParseResult::diagnostics() const {
  return impl_->collector.diagnostics;
}

KQueryParser::KqueryContext *ParseResult::tree() const { return impl_->tree; }

ParseResult parse(std::string_view source) { return ParseResult(source); }

}  // namespace kquery
