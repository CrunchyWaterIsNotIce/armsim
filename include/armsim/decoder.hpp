#pragma once
#include "armsim/types.hpp"

namespace armsim {

// Decode one 32-bit instruction word per docs/ISA.md.
// Returns an Instruction with op == Opcode::INVALID for unsupported encodings.
Instruction decode(uint32_t word);

}  // namespace armsim
