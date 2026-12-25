#include <ostream>
#include <stdexcept>
#include <string_view>

#include "antlr4-runtime.h"
#include "kquery/kquery.h"

namespace kquery {
namespace {

using P = KQueryParser;

// Constants stay strings: they can be wider than any JSON number and the source
// radix is worth keeping. No KQuery token contains a character that needs
// escaping in JSON.
class JsonWriter {
public:
  explicit JsonWriter(std::ostream &out) : out_(out) {}

  void write(P::KqueryContext *root) {
    list(root->declaration(), "\n  ", [this](P::DeclarationContext *d) {
      if (auto *array = d->arrayDeclaration())
        writeArray(array);
      else
        writeQuery(d->queryCommand());
    });
    out_ << '\n';
  }

private:
  template <typename Items, typename Fn>
  void list(const Items &items, const char *separator, Fn writeItem) {
    out_ << '[';
    bool first = true;
    for (const auto &item : items) {
      if (!first)
        out_ << ',';
      first = false;
      out_ << separator;
      writeItem(item);
    }
    out_ << ']';
  }

  void quoted(std::string_view text) { out_ << '"' << text << '"'; }

  // "w32" -> 32
  static unsigned long width(const std::string &token) {
    return std::stoul(token.substr(1));
  }

  void optionalWidth(antlr4::tree::TerminalNode *node) {
    if (node)
      out_ << ",\"width\":" << width(node->getText());
  }

  void expressions(const std::vector<P::ExpressionContext *> &items) {
    list(items, "", [this](P::ExpressionContext *e) { writeExpression(e); });
  }

  void writeArray(P::ArrayDeclarationContext *array) {
    out_ << "{\"kind\":\"array\",\"name\":";
    quoted(array->name()->getText());
    if (array->size) {
      out_ << ",\"size\":";
      quoted(array->size->getText());
    }
    out_ << ",\"domain\":" << width(array->domain->getText())
         << ",\"range\":" << width(array->range->getText())
         << ",\"init\":";
    auto *init = array->arrayInitializer();
    if (init->SYMBOLIC())
      quoted("symbolic");
    else
      list(init->NUMBER(), "", [this](antlr4::tree::TerminalNode *n) {
        quoted(n->getText());
      });
    out_ << '}';
  }

  void writeQuery(P::QueryCommandContext *query) {
    out_ << "{\"kind\":\"query\",\"constraints\":";
    expressions(query->constraintList()->expression());
    out_ << ",\"expr\":";
    writeExpression(query->expression());
    if (auto *values = query->evalExprList()) {
      out_ << ",\"values\":";
      expressions(values->expression());
    }
    if (auto *arrays = query->evalArrayList()) {
      out_ << ",\"arrays\":";
      list(arrays->name(), "",
           [this](P::NameContext *n) { quoted(n->getText()); });
    }
    out_ << '}';
  }

  void writeExpression(P::ExpressionContext *e) {
    if (auto *constant = dynamic_cast<P::ConstantExpressionContext *>(e)) {
      out_ << "{\"const\":";
      quoted(constant->getText());
      out_ << '}';
    } else if (auto *ref = dynamic_cast<P::ReferenceExpressionContext *>(e)) {
      out_ << "{\"ref\":";
      quoted(ref->getText());
      out_ << '}';
    } else {
      auto *compound = dynamic_cast<P::CompoundExpressionContext *>(e);
      out_ << '{';
      writeLabel(compound->name());
      writeParen(compound->parenExpression());
      out_ << '}';
    }
  }

  void writeLabel(P::NameContext *label) {
    if (!label)
      return;
    out_ << "\"label\":";
    quoted(label->getText());
    out_ << ',';
  }

  void op(std::string_view name, antlr4::tree::TerminalNode *widthNode) {
    out_ << "\"op\":";
    quoted(name);
    optionalWidth(widthNode);
  }

  void args(const std::vector<P::ExpressionContext *> &items) {
    out_ << ",\"args\":";
    expressions(items);
  }

  void writeParen(P::ParenExpressionContext *e) {
    if (auto *c = dynamic_cast<P::TypedConstantContext *>(e)) {
      out_ << "\"const\":";
      quoted(c->number()->getText());
      optionalWidth(c->WIDTH());
    } else if (auto *u = dynamic_cast<P::UnaryExpressionContext *>(e)) {
      op(u->unaryOp()->getText(), u->WIDTH());
      args({u->expression()});
    } else if (auto *b = dynamic_cast<P::BinaryExpressionContext *>(e)) {
      op(b->binaryOp()->getText(), b->WIDTH());
      args(b->expression());
    } else if (auto *t = dynamic_cast<P::TernaryExpressionContext *>(e)) {
      op(t->ternaryOp()->getText(), t->WIDTH());
      args(t->expression());
    } else if (auto *k = dynamic_cast<P::ConcatExpressionContext *>(e)) {
      op(k->CONCAT()->getText(), k->WIDTH());
      args(k->expression());
    } else if (auto *x = dynamic_cast<P::ExtractExpressionContext *>(e)) {
      op(x->EXTRACT()->getText(), x->WIDTH());
      out_ << ",\"offset\":";
      quoted(x->offset->getText());
      args({x->expression()});
    } else {
      auto *r = dynamic_cast<P::ReadExpressionContext *>(e);
      op(r->readOp()->getText(), r->WIDTH());
      out_ << ",\"index\":";
      writeExpression(r->expression());
      out_ << ",\"array\":";
      writeVersion(r->version());
    }
  }

  void writeVersion(P::VersionContext *v) {
    if (auto *named = dynamic_cast<P::NamedVersionContext *>(v)) {
      out_ << "{\"ref\":";
      quoted(named->getText());
      out_ << '}';
      return;
    }
    auto *updated = dynamic_cast<P::UpdatedVersionContext *>(v);
    out_ << '{';
    writeLabel(updated->name());
    out_ << "\"updates\":";
    auto *updates = updated->updateList();
    list(updates ? updates->update() : std::vector<P::UpdateContext *>{}, "",
         [this](P::UpdateContext *u) {
           out_ << "{\"index\":";
           writeExpression(u->index);
           out_ << ",\"value\":";
           writeExpression(u->value);
           out_ << '}';
         });
    out_ << ",\"base\":";
    writeVersion(updated->version());
    out_ << '}';
  }

  std::ostream &out_;
};

}  // namespace

void writeJson(std::ostream &out, const ParseResult &result) {
  if (!result.ok())
    throw std::invalid_argument("writeJson: input has syntax errors");
  JsonWriter(out).write(result.tree());
}

}  // namespace kquery
