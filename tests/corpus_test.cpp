// Parse every KLEE test input under the given directory.
#include <filesystem>
#include <fstream>
#include <iostream>
#include <iterator>
#include <set>
#include <sstream>
#include <string>

#include "kquery/kquery.h"

namespace fs = std::filesystem;

int main(int argc, char **argv) {
  if (argc != 2) {
    std::cerr << "usage: corpus_test <directory>\n";
    return 2;
  }
  const fs::path root = argv[1];

  // A list of tokens for KLEE's lexer test, not a KQuery document. KLEE's own
  // parser is never run on it. syntax_test covers the tokens.
  const std::set<std::string> notKQuery = {"kleaver/Lexer/Numbers.kquery"};

  std::set<std::string> rejected;
  std::size_t total = 0;
  for (const auto &entry : fs::recursive_directory_iterator(root)) {
    if (entry.path().filename().string().find(".kquery") == std::string::npos)
      continue;
    ++total;
    const std::string name =
        entry.path().lexically_relative(root).generic_string();
    std::ifstream in(entry.path(), std::ios::binary);
    const std::string source{std::istreambuf_iterator<char>(in), {}};
    const auto result = kquery::parse(source);
    if (!result.ok()) {
      const auto &d = result.diagnostics().front();
      std::cout << "rejected " << name << ':' << d.line << ':' << d.column
                << ": " << d.message << '\n';
      rejected.insert(name);
      continue;
    }
    std::ostringstream json;
    kquery::writeJson(json, result);
  }

  std::cout << "parsed " << total - rejected.size() << " of " << total
            << " files\n";
  if (total != 27) {
    std::cout << "expected 27 files in the corpus\n";
    return 1;
  }
  return rejected == notKQuery ? 0 : 1;
}
