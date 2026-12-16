#pragma once
#include <cstdint>
#include <string>

namespace armsim {

constexpr int kNumRegs = 32;
constexpr int kZeroReg = 31;  // XZR

enum class Opcode { ADD, SUB, AND, ORR, LDUR, STUR, CBZ, B, MOVZ, INVALID };
enum class Format { R, D, CB, B, IM, UNKNOWN };

// A decoded instruction. Fields not used by a format are left at 0.
struct Instruction {
  uint32_t raw = 0;
  Opcode op = Opcode::INVALID;
  Format fmt = Format::UNKNOWN;
  uint8_t rd = 0;  // also Rt for D/CB formats
  uint8_t rn = 0;
  uint8_t rm = 0;
  int64_t imm = 0;  // sign-extended offset / immediate (already shifted for MOVZ)
};

std::string to_string(Opcode op);

}  // namespace armsim
