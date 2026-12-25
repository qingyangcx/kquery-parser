
// Generated from KQuery.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "KQueryVisitor.h"


namespace kquery {

/**
 * This class provides an empty implementation of KQueryVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  KQueryBaseVisitor : public KQueryVisitor {
public:

  virtual std::any visitKquery(KQueryParser::KqueryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeclaration(KQueryParser::DeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArrayDeclaration(KQueryParser::ArrayDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArrayInitializer(KQueryParser::ArrayInitializerContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQueryCommand(KQueryParser::QueryCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConstraintList(KQueryParser::ConstraintListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEvalExprList(KQueryParser::EvalExprListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEvalArrayList(KQueryParser::EvalArrayListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConstantExpression(KQueryParser::ConstantExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReferenceExpression(KQueryParser::ReferenceExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCompoundExpression(KQueryParser::CompoundExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypedConstant(KQueryParser::TypedConstantContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnaryExpression(KQueryParser::UnaryExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBinaryExpression(KQueryParser::BinaryExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTernaryExpression(KQueryParser::TernaryExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConcatExpression(KQueryParser::ConcatExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExtractExpression(KQueryParser::ExtractExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReadExpression(KQueryParser::ReadExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNamedVersion(KQueryParser::NamedVersionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUpdatedVersion(KQueryParser::UpdatedVersionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUpdateList(KQueryParser::UpdateListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUpdate(KQueryParser::UpdateContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConstant(KQueryParser::ConstantContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNumber(KQueryParser::NumberContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnaryOp(KQueryParser::UnaryOpContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBinaryOp(KQueryParser::BinaryOpContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTernaryOp(KQueryParser::TernaryOpContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReadOp(KQueryParser::ReadOpContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitName(KQueryParser::NameContext *ctx) override {
    return visitChildren(ctx);
  }


};

}  // namespace kquery
