#include "armsim/loader.hpp"

#include <fstream>
#include <stdexcept>

namespace armsim {

size_t load_hex(const std::string& path, Memory& mem, uint64_t base) {
  std::ifstream in(path);
  if (!in) throw std::runtime_error("cannot open " + path);
  std::string line;
  size_t count = 0;
  while (std::getline(in, line)) {
    if (auto pos = line.find("//"); pos != std::string::npos) line.erase(pos);
    auto first = line.find_first_not_of(" \t\r");
    if (first == std::string::npos) continue;
    auto last = line.find_last_not_of(" \t\r");
    std::string tok = line.substr(first, last - first + 1);
    mem.write32(base + 4 * count, static_cast<uint32_t>(std::stoul(tok, nullptr, 16)));
    ++count;
  }
  return count;
}

}  // namespace armsim
