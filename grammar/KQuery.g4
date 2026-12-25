/*
 * ANTLR 4 grammar for KQuery, the textual constraint language of the KLEE
 * symbolic execution engine.
 *
 * Copyright (c) 2017-2026 iterate-daily. MIT licence, see LICENSE.
 *
 * The rules follow what KLEE's own parser (lib/Expr/Lexer.cpp and
 * lib/Expr/Parser.cpp) accepts, plus the floating-point expressions printed by
 * the KLEE-FP and KLEE-float forks. This is a syntax-only grammar: widths,
 * undefined labels and undeclared arrays are not checked.
 */
grammar KQuery;

// ---------------------------------------------------------------------------
// Declarations and commands
// ---------------------------------------------------------------------------

kquery
    : declaration* EOF
    ;

declaration
    : arrayDeclaration
    | queryCommand
    ;

// array a[4] : w32 -> w8 = symbolic
// array b[2] : w32 -> w8 = [ 1 2 ]
arrayDeclaration
    : ARRAY name '[' size=NUMBER? ']' ':' domain=WIDTH '->' range=WIDTH '=' arrayInitializer
    ;

arrayInitializer
    : SYMBOLIC
    | '[' (NUMBER (','? NUMBER)*)? ']'
    ;

// (query [constraints] expression [values to evaluate] [arrays to evaluate])
queryCommand
    : '(' QUERY constraintList expression (evalExprList evalArrayList?)? ')'
    ;

constraintList
    : '[' expression* ']'
    ;

evalExprList
    : '[' expression* ']'
    ;

evalArrayList
    : '[' name* ']'
    ;

// ---------------------------------------------------------------------------
// Expressions
// ---------------------------------------------------------------------------

expression
    : constant                          # ConstantExpression
    | name                              # ReferenceExpression
    | (name ':')? parenExpression       # CompoundExpression
    ;

// KQuery is fully parenthesised prefix notation, so there is no operator
// precedence to encode. The width may be omitted; KLEE then assumes w1.
parenExpression
    : '(' WIDTH number ')'                                          # TypedConstant
    | '(' unaryOp WIDTH? expression ')'                             # UnaryExpression
    | '(' binaryOp WIDTH? expression expression ')'                 # BinaryExpression
    | '(' ternaryOp WIDTH? expression expression expression ')'     # TernaryExpression
    | '(' CONCAT WIDTH? expression+ ')'                             # ConcatExpression
    | '(' EXTRACT WIDTH? offset=NUMBER expression ')'               # ExtractExpression
    | '(' readOp WIDTH? expression version ')'                      # ReadExpression
    ;

// An array, or an array with writes applied on top: [ 0 = 1, 4 = N0 ] @ arr
version
    : name                                          # NamedVersion
    | (name ':')? '[' updateList? ']' '@' version   # UpdatedVersion
    ;

updateList
    : update (',' update)*
    ;

update
    : index=expression '=' value=expression
    ;

constant
    : number
    | TRUE
    | FALSE
    ;

number
    : NUMBER
    | FLOAT
    | FLOAT_WORD
    ;

unaryOp
    : NOT | NEG | NOT_OPTIMIZED | ZEXT | SEXT
    | UITOFP | SITOFP | FPTOUI | FPTOSI | FPEXT | FPTRUNC
    | FSQRT | FABS | FORD1
    | IS_NAN | IS_INFINITE | IS_NORMAL | IS_SUBNORMAL
    ;

binaryOp
    : ADD | SUB | MUL | UDIV | SDIV | UREM | SREM
    | AND | OR | XOR | SHL | LSHR | ASHR
    | EQ | NE | ULT | ULE | UGT | UGE | SLT | SLE | SGT | SGE
    | FADD | FSUB | FMUL | FDIV | FREM
    | FOEQ | FOLT | FOLE | FOGT | FOGE
    ;

// FCmp takes two operands and a predicate.
ternaryOp
    : SELECT
    | FCMP
    ;

readOp
    : READ
    | READ_LSB
    | READ_MSB
    ;

// Operator names are not reserved in KQuery: "array Add[4] : ..." is legal.
name
    : IDENTIFIER
    | unaryOp
    | binaryOp
    | ternaryOp
    | readOp
    | CONCAT
    | EXTRACT
    | FLOAT_WORD
    ;

// ---------------------------------------------------------------------------
// Tokens
// ---------------------------------------------------------------------------

ARRAY    : 'array' ;
QUERY    : 'query' ;
SYMBOLIC : 'symbolic' ;
TRUE     : 'true' ;
FALSE    : 'false' ;

// Integer arithmetic
ADD  : 'Add' ;
SUB  : 'Sub' ;
MUL  : 'Mul' ;
UDIV : 'UDiv' ;
SDIV : 'SDiv' ;
UREM : 'URem' ;
SREM : 'SRem' ;
NEG  : 'Neg' ;      // accepted by older KLEE releases only

// Bitwise
NOT  : 'Not' ;
AND  : 'And' ;
OR   : 'Or' ;
XOR  : 'Xor' ;
SHL  : 'Shl' ;
LSHR : 'LShr' ;
ASHR : 'AShr' ;

// Comparison
EQ  : 'Eq' ;
NE  : 'Ne' ;
ULT : 'Ult' ;
ULE : 'Ule' ;
UGT : 'Ugt' ;
UGE : 'Uge' ;
SLT : 'Slt' ;
SLE : 'Sle' ;
SGT : 'Sgt' ;
SGE : 'Sge' ;

// Bitvector manipulation, arrays and the rest
CONCAT        : 'Concat' ;
EXTRACT       : 'Extract' ;
ZEXT          : 'ZExt' ;
SEXT          : 'SExt' ;
READ          : 'Read' ;
READ_LSB      : 'ReadLSB' ;
READ_MSB      : 'ReadMSB' ;
SELECT        : 'Select' ;
NOT_OPTIMIZED : 'NotOptimized' ;    // printed by KLEE, not read back by it

// Floating point (KLEE-FP and KLEE-float)
FADD         : 'FAdd' ;
FSUB         : 'FSub' ;
FMUL         : 'FMul' ;
FDIV         : 'FDiv' ;
FREM         : 'FRem' ;
FSQRT        : 'FSqrt' ;
FABS         : 'FAbs' ;
FCMP         : 'FCmp' ;
FOEQ         : 'FOEq' ;
FOLT         : 'FOLt' ;
FOLE         : 'FOLe' ;
FOGT         : 'FOGt' ;
FOGE         : 'FOGe' ;
FORD1        : 'FOrd1' ;
IS_NAN       : 'IsNaN' ;
IS_INFINITE  : 'IsInfinite' ;
IS_NORMAL    : 'IsNormal' ;
IS_SUBNORMAL : 'IsSubnormal' ;
UITOFP       : 'UIToFP' ;
SITOFP       : 'SIToFP' ;
FPTOUI       : 'FPToUI' ;
FPTOSI       : 'FPToSI' ;
FPEXT        : 'FPExt' ;
FPTRUNC      : 'FPTrunc' ;

// Words KLEE's lexer sets aside for future use; they are not identifiers.
RESERVED
    : 'def' | 'var' | 'define' | 'declare'
    | 'i' DIGIT+
    | 'fp' DIGIT+ ('.' IDENTIFIER_CHAR*)?
    ;

WIDTH : 'w' DIGIT+ ;

NUMBER
    : SIGN?
      ( DIGIT [0-9_]*
      | '0b' [01_]+
      | '0o' [0-7_]+
      | '0x' [0-9a-fA-F_]+
      )
    ;

// As printed by LLVM's APFloat: 1.5E+0, 0x1.8p+0, +Inf, -nan
FLOAT
    : SIGN? DIGIT+ '.' DIGIT+ ([eE] SIGN? DIGIT+)?
    | SIGN? '0x' HEX_DIGIT+ ('.' HEX_DIGIT*)? 'p' SIGN? DIGIT+
    | SIGN ('Inf' | 'infinity' | 'NaN' | 'nan')
    ;

// Unsigned spellings are also valid identifiers, see "name".
FLOAT_WORD : 'NaN' | 'nan' | 'infinity' ;

// Without this, "12abc" would silently split into a number and an identifier.
BAD_NUMBER : SIGN? DIGIT [0-9a-zA-Z_]* ;

IDENTIFIER : [a-zA-Z_] IDENTIFIER_CHAR* ;

ARROW     : '->' ;
COLON     : ':' ;
COMMA     : ',' ;
SEMICOLON : ';' ;   // KLEE lexes ";", "{" and "}" but no rule uses them
EQUALS    : '=' ;
AT        : '@' ;
LPAREN    : '(' ;
RPAREN    : ')' ;
LSQUARE   : '[' ;
RSQUARE   : ']' ;
LBRACE    : '{' ;
RBRACE    : '}' ;

COMMENT    : '#' ~[\r\n]* -> skip ;
WHITESPACE : [ \t\r\n\f\u000B]+ -> skip ;

fragment SIGN            : [+-] ;
fragment DIGIT           : [0-9] ;
fragment HEX_DIGIT       : [0-9a-fA-F] ;
fragment IDENTIFIER_CHAR : [a-zA-Z0-9_.-] ;
