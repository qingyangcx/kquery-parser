
// Generated from KQuery.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "KQueryParser.h"


namespace kquery {

/**
 * This class defines an abstract visitor for a parse tree
 * produced by KQueryParser.
 */
class  KQueryVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by KQueryParser.
   */
    virtual std::any visitKquery(KQueryParser::KqueryContext *context) = 0;

    virtual std::any visitDeclaration(KQueryParser::DeclarationContext *context) = 0;

    virtual std::any visitArrayDeclaration(KQueryParser::ArrayDeclarationContext *context) = 0;

    virtual std::any visitArrayInitializer(KQueryParser::ArrayInitializerContext *context) = 0;

    virtual std::any visitQueryCommand(KQueryParser::QueryCommandContext *context) = 0;

    virtual std::any visitConstraintList(KQueryParser::ConstraintListContext *context) = 0;

    virtual std::any visitEvalExprList(KQueryParser::EvalExprListContext *context) = 0;

    virtual std::any visitEvalArrayList(KQueryParser::EvalArrayListContext *context) = 0;

    virtual std::any visitConstantExpression(KQueryParser::ConstantExpressionContext *context) = 0;

    virtual std::any visitReferenceExpression(KQueryParser::ReferenceExpressionContext *context) = 0;

    virtual std::any visitCompoundExpression(KQueryParser::CompoundExpressionContext *context) = 0;

    virtual std::any visitTypedConstant(KQueryParser::TypedConstantContext *context) = 0;

    virtual std::any visitUnaryExpression(KQueryParser::UnaryExpressionContext *context) = 0;

    virtual std::any visitBinaryExpression(KQueryParser::BinaryExpressionContext *context) = 0;

    virtual std::any visitTernaryExpression(KQueryParser::TernaryExpressionContext *context) = 0;

    virtual std::any visitConcatExpression(KQueryParser::ConcatExpressionContext *context) = 0;

    virtual std::any visitExtractExpression(KQueryParser::ExtractExpressionContext *context) = 0;

    virtual std::any visitReadExpression(KQueryParser::ReadExpressionContext *context) = 0;

    virtual std::any visitNamedVersion(KQueryParser::NamedVersionContext *context) = 0;

    virtual std::any visitUpdatedVersion(KQueryParser::UpdatedVersionContext *context) = 0;

    virtual std::any visitUpdateList(KQueryParser::UpdateListContext *context) = 0;

    virtual std::any visitUpdate(KQueryParser::UpdateContext *context) = 0;

    virtual std::any visitConstant(KQueryParser::ConstantContext *context) = 0;

    virtual std::any visitNumber(KQueryParser::NumberContext *context) = 0;

    virtual std::any visitUnaryOp(KQueryParser::UnaryOpContext *context) = 0;

    virtual std::any visitBinaryOp(KQueryParser::BinaryOpContext *context) = 0;

    virtual std::any visitTernaryOp(KQueryParser::TernaryOpContext *context) = 0;

    virtual std::any visitReadOp(KQueryParser::ReadOpContext *context) = 0;

    virtual std::any visitName(KQueryParser::NameContext *context) = 0;


};

}  // namespace kquery
