#include <iostream>
#include <string>

#include "armsim/cpu.hpp"
#include "armsim/loader.hpp"

namespace {

void usage() { std::cerr << "usage: armsim <program.hex> [--trace] [--max-steps N]\n"; }

}  // namespace

int main(int argc, char** argv) {
  if (argc < 2) {
    usage();
    return 1;
  }
  std::string path = argv[1];
  bool trace = false;
  uint64_t max_steps = 1000;
  for (int i = 2; i < argc; ++i) {
    std::string a = argv[i];
    if (a == "--trace")
      trace = true;
    else if (a == "--max-steps" && i + 1 < argc)
      max_steps = std::stoull(argv[++i]);
    else {
      usage();
      return 1;
    }
  }

  armsim::Memory mem;
  size_t n = 0;
  try {
    n = armsim::load_hex(path, mem);
  } catch (const std::exception& e) {
    std::cerr << "error: " << e.what() << "\n";
    return 1;
  }

  armsim::Cpu cpu(mem);
  // TODO(issue #3): stop on the halt convention from docs/ISA.md instead of running off the end.
  for (uint64_t s = 0; s < max_steps && cpu.pc() < 4 * n; ++s) {
    auto t = cpu.step();
    if (trace) std::cout << t << "\n";
  }
  std::cerr << "retired " << cpu.instructions_retired() << " instructions\n";
  return 0;
}
