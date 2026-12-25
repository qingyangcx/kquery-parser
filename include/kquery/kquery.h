// Parse KQuery, the constraint language of the KLEE symbolic execution engine.
#pragma once

#include <cstddef>
#include <iosfwd>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

#include "KQueryParser.h"

namespace kquery {

struct Diagnostic {
  std::size_t line;    // 1-based
  std::size_t column;  // 1-based
  std::string message;

  bool operator==(const Diagnostic &) const = default;
};

// Owns the parse tree together with the token stream it points into.
class ParseResult {
public:
  explicit ParseResult(std::string_view source);
  ~ParseResult();
  ParseResult(ParseResult &&) noexcept;
  ParseResult &operator=(ParseResult &&) noexcept;

  [[nodiscard]] bool ok() const { return diagnostics().empty(); }
  [[nodiscard]] const std::vector<Diagnostic> &diagnostics() const;

  // Root of the parse tree; walk it with a KQueryBaseVisitor subclass. Never
  // null, but incomplete if !ok(). Valid for the lifetime of this object.
  [[nodiscard]] KQueryParser::KqueryContext *tree() const;

private:
  struct Impl;
  std::unique_ptr<Impl> impl_;
};

// Syntax errors are reported through ParseResult::diagnostics(). Input that is
// not valid UTF-8 throws std::exception.
[[nodiscard]] ParseResult parse(std::string_view source);

// Print the parse tree, one node per line.
void writeTree(std::ostream &out, const ParseResult &result);

// Print the declarations as JSON. Requires result.ok(), otherwise throws
// std::invalid_argument.
void writeJson(std::ostream &out, const ParseResult &result);

}  // namespace kquery
