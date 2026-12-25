#!/usr/bin/env bash
# Regenerate generated/ from grammar/KQuery.g4. Needs Java 11+ and curl.
# Only required after editing the grammar.
set -euo pipefail

version=4.13.2
sha256=eae2dfa119a64327444672aff63e9ec35a20180dc5b8090b7a6ab85125df4d76

root=$(cd "$(dirname "$0")/.." && pwd)
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT

jar=${ANTLR_JAR:-$work/antlr.jar}
if [ ! -f "$jar" ]; then
  curl -fsSL -o "$jar" \
    "https://repo1.maven.org/maven2/org/antlr/antlr4/$version/antlr4-$version-complete.jar"
fi
if command -v sha256sum >/dev/null; then
  actual=$(sha256sum "$jar" | cut -d' ' -f1)
else
  actual=$(shasum -a 256 "$jar" | cut -d' ' -f1)
fi
if [ "$actual" != "$sha256" ]; then
  echo "error: $jar is not the ANTLR $version tool (sha256 $actual)" >&2
  exit 1
fi

# Run from grammar/ so the "Generated from" header has no local path in it.
cd "$root/grammar"
"${JAVA:-java}" -jar "$jar" -Dlanguage=Cpp -visitor -no-listener -package kquery \
  -Werror -o "$work/out" KQuery.g4
mkdir -p "$root/generated"
cp "$work"/out/*.h "$work"/out/*.cpp "$root/generated/"
