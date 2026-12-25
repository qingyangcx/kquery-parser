#include <ostream>
#include <span>

#include "antlr4-runtime.h"
#include "kquery/kquery.h"

namespace kquery {
namespace {

void write(std::ostream &out, antlr4::tree::ParseTree *node,
           std::span<const std::string> ruleNames, std::size_t depth) {
  out << std::string(2 * depth, ' ');
  if (auto *rule = dynamic_cast<antlr4::ParserRuleContext *>(node)) {
    out << ruleNames[rule->getRuleIndex()];
    // Put rules that only wrap one token, such as names, on a single line.
    if (rule->children.size() == 1 &&
        dynamic_cast<antlr4::tree::TerminalNode *>(rule->children[0])) {
      out << ' ' << rule->children[0]->getText() << '\n';
      return;
    }
    out << '\n';
    for (auto *child : rule->children)
      write(out, child, ruleNames, depth + 1);
  } else {
    out << '\'' << node->getText() << "'\n";
  }
}

}  // namespace

void writeTree(std::ostream &out, const ParseResult &result) {
  // The rule names live in the parser, which the root context does not expose.
  antlr4::CommonTokenStream *noTokens = nullptr;
  static const std::vector<std::string> ruleNames =
      KQueryParser(noTokens).getRuleNames();
  write(out, result.tree(), ruleNames, 0);
}

}  // namespace kquery
