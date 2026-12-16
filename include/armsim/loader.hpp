#pragma once
#include <string>

#include "armsim/memory.hpp"

namespace armsim {

// Load a $readmemh-style hex file (one 32-bit word per line, '//' comments allowed)
// into memory starting at base. Returns the number of words loaded; throws on bad input.
size_t load_hex(const std::string& path, Memory& mem, uint64_t base = 0);

}  // namespace armsim
