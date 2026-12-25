# Changelog

## Unreleased

- Building the library, and code that links to it, now requires C++23 (was
  C++17) and CMake 3.28 (was 3.18).
- `Diagnostic` can be compared with `==`, and ignoring the result of `parse` or
  of a `ParseResult` accessor now gives a compiler warning.
- CI also builds on Ubuntu 24.04 and uses Java 25 to check `generated/`.
- ANTLR stays at 4.13.2, the latest release. The accepted language and the
  output are unchanged.
