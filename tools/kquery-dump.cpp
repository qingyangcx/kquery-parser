// Parse a KQuery file and print its parse tree or a JSON form of it.
#include <exception>
#include <format>
#include <fstream>
#include <iostream>
#include <iterator>
#include <ranges>
#include <span>
#include <string>
#include <string_view>

#include "kquery/kquery.h"

namespace {

enum class Mode { Tree, Json, Check };

const char usage[] =
    "usage: kquery-dump [--tree | --json | --check] <file>\n"
    "\n"
    "  --tree   print the parse tree (default)\n"
    "  --json   print arrays and queries as JSON\n"
    "  --check  print nothing, only report syntax errors\n"
    "\n"
    "Use - to read standard input. Exit status: 0 if the input parses, 1 if it\n"
    "has syntax errors, 2 if it cannot be read or the arguments are wrong.\n";

int run(Mode mode, const std::string &path) {
  std::ifstream file;
  if (path != "-") {
    file.open(path, std::ios::binary);
    // Reading a directory only fails once a character is requested.
    if (!file || (file.peek(), file.bad())) {
      std::cerr << "kquery-dump: cannot read " << path << '\n';
      return 2;
    }
  }
  std::istream &in = path == "-" ? std::cin : file;
  const std::string source{std::istreambuf_iterator<char>(in), {}};

  const kquery::ParseResult result = kquery::parse(source);
  for (const auto &d : result.diagnostics())
    std::cerr << std::format("{}:{}:{}: error: {}\n",
                             path == "-" ? "<stdin>" : path, d.line, d.column,
                             d.message);
  if (!result.ok())
    return 1;

  if (mode == Mode::Tree)
    kquery::writeTree(std::cout, result);
  else if (mode == Mode::Json)
    kquery::writeJson(std::cout, result);
  return std::cout.flush() ? 0 : 2;
}

}  // namespace

int main(int argc, char **argv) {
  Mode mode = Mode::Tree;
  std::string path;
  for (const std::string_view arg :
       std::span(argv, argc) | std::views::drop(1)) {
    if (arg == "--help" || arg == "-h") {
      std::cout << usage;
      return 0;
    } else if (arg == "--tree") {
      mode = Mode::Tree;
    } else if (arg == "--json") {
      mode = Mode::Json;
    } else if (arg == "--check") {
      mode = Mode::Check;
    } else if (path.empty() && (arg == "-" || !arg.starts_with('-'))) {
      path = arg;
    } else {
      std::cerr << usage;
      return 2;
    }
  }
  if (path.empty()) {
    std::cerr << usage;
    return 2;
  }

  try {
    return run(mode, path);
  } catch (const std::exception &e) {
    std::cerr << "kquery-dump: " << path << ": " << e.what() << '\n';
    return 2;
  }
}
