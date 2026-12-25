# kquery-parser

An ANTLR 4 grammar, C++23 library and command-line tool for parsing KQuery.

[KQuery](https://klee-se.org/docs/kquery/) is the textual constraint language
of the [KLEE](https://klee-se.org/) symbolic execution engine. KLEE can write
the path constraints and solver queries of a run as `.kquery` files, and its
`kleaver` tool reads them back. This repository parses the same files without
needing KLEE or LLVM.

- [`grammar/KQuery.g4`](grammar/KQuery.g4): the grammar, with no embedded
  target-language code
- `kquery`: a static library that returns a parse tree and syntax errors, and
  can write the result as JSON
- `kquery-dump`: a command-line front end to the library

## Build

You need CMake 3.28 or newer and a C++23 compiler. CI covers GCC 13 and 15 on
Linux and Apple Clang 21 on macOS.

```sh
cmake -B build
cmake --build build --parallel 4
ctest --test-dir build
```

The first configure step downloads the ANTLR 4.13.2 C++ runtime (3 MB, checked
against a pinned hash). Java is not needed, because the generated parser is
committed in `generated/`.

## Usage

[`examples/overflow.kquery`](examples/overflow.kquery):

```
# Assuming x > 100 (unsigned), is x + 1 == 0?
array x[4] : w32 -> w8 = symbolic
(query [(Ult 100 N0:(ReadLSB w32 0 x))]
       (Eq 0 (Add w32 1 N0)))
```

`build/kquery-dump examples/overflow.kquery` prints the parse tree, which
begins:

```
kquery
  declaration
    arrayDeclaration
      'array'
      name x
      '['
      '4'
      ']'
```

`build/kquery-dump --json examples/overflow.kquery` prints a more compact form
(output wrapped here for reading):

```
[
  {"kind":"array","name":"x","size":"4","domain":32,"range":8,"init":"symbolic"},
  {"kind":"query",
   "constraints":[
     {"op":"Ult","args":[
       {"const":"100"},
       {"label":"N0","op":"ReadLSB","width":32,"index":{"const":"0"},"array":{"ref":"x"}}]}],
   "expr":
     {"op":"Eq","args":[
       {"const":"0"},
       {"op":"Add","width":32,"args":[{"const":"1"},{"ref":"N0"}]}]}}]
```

Constants are strings because they can be wider than 64 bits. `--check` prints
only errors, and `-` reads standard input. Syntax errors go to standard error
with exit status 1:

```
$ build/kquery-dump tests/malformed.kquery
tests/malformed.kquery:3:16: error: mismatched input ')' expecting an expression
```

### From C++

```cpp
#include <iostream>
#include <kquery/kquery.h>

int main() {
  auto result = kquery::parse("(query [] (Eq (w8 1) 1))");
  for (const auto &d : result.diagnostics())
    std::cerr << d.line << ':' << d.column << ": " << d.message << '\n';
  if (result.ok())
    kquery::writeJson(std::cout, result);
}
```

With `add_subdirectory` or `FetchContent`, link against the `kquery` target,
which also makes your target compile as C++23 or newer.
To walk the tree yourself, subclass `kquery::KQueryBaseVisitor` and visit
`result.tree()`.

## Coverage

The parser accepts 26 of the 27 `.kquery` and `.kquery.inc` files in KLEE's
test tree ([commit `a01dff0`](https://github.com/klee/klee/tree/a01dff0132caf705de7678c97af2721a734efdc1/test)).
The remaining one, `kleaver/Lexer/Numbers.kquery`, is a bare list of tokens for
testing KLEE's lexer and is not a KQuery document. The files are vendored in
[`tests/corpus`](tests/corpus) and checked in CI.

Only syntax is checked. Mismatched widths, undefined labels and undeclared
arrays are accepted, so one corpus file that `kleaver` rejects for type errors
(`kleaver/Parser/TypeChecking.kquery`) parses here.

The grammar also accepts the floating-point expressions printed by
[KLEE-FP](https://github.com/srg-imperial/klee-fp) and Imperial's
[KLEE-float](https://github.com/srg-imperial/klee-float): arithmetic (`FAdd`,
`FSqrt`, ...), ordered comparisons (`FOEq`, `FOLt`, ...), `FCmp`,
classification (`IsNaN`, ...), conversions (`SIToFP`, `FPExt`, ...) and
constants such as `1.5E+0`, `0x1.8p+0` and `NaN`. This part was written from
the printing code of those projects. Neither ships `.kquery` files that use it,
so its tests are hand-written, apart from one expression quoted in KLEE-float's
unit tests. The separate
[COMSYS KLEE-float](https://github.com/COMSYS/klee-float) fork uses different
operator names and is not supported.

## Changing the grammar

Edit `grammar/KQuery.g4`, then run `scripts/generate.sh`, which needs Java 11
or newer. CI fails if `generated/` is out of date.

## Related work

- KLEE's own parser
  ([`lib/Expr/Parser.cpp`](https://github.com/klee/klee/blob/master/lib/Expr/Parser.cpp))
  is the reference implementation. It also type-checks and builds KLEE
  expressions, and it is part of KLEE's LLVM-based code base.
- [antlr/grammars-v4](https://github.com/antlr/grammars-v4/tree/master/kquery)
  has had a KQuery grammar since 2022. It is a grammar with examples, usable from
  any ANTLR target. This repository adds a C++
  library and command-line tool, tests against KLEE's own test files, and
  accepts the floating-point expressions above.

## Background

The grammar was written in 2017 for research on floating-point symbolic
execution, where it connected KLEE-float to numeric solvers. In 2026 it was
revised against KLEE's parser and test files, moved to ANTLR 4.13.2, and given
the library, tool and tests.

## Licence

[MIT](LICENSE). The KLEE test files in `tests/corpus` are under the
UIUC/NCSA licence and ANTLR is under the BSD 3-clause licence; see
[NOTICE](NOTICE).
