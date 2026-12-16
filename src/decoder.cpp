#include "armsim/decoder.hpp"

namespace armsim {

std::string to_string(Opcode op) {
  switch (op) {
    case Opcode::ADD:
      return "ADD";
    case Opcode::SUB:
      return "SUB";
    case Opcode::AND:
      return "AND";
    case Opcode::ORR:
      return "ORR";
    case Opcode::LDUR:
      return "LDUR";
    case Opcode::STUR:
      return "STUR";
    case Opcode::CBZ:
      return "CBZ";
    case Opcode::B:
      return "B";
    case Opcode::MOVZ:
      return "MOVZ";
    default:
      return "INVALID";
  }
}

Instruction decode(uint32_t word) {
  Instruction inst;
  inst.raw = word;
  // TODO(issue #2): decode all formats in docs/ISA.md.
  return inst;
}

}  // namespace armsim
