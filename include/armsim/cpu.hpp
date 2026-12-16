#pragma once
#include <array>
#include <cstdint>
#include <optional>
#include <ostream>

#include "armsim/memory.hpp"
#include "armsim/types.hpp"

namespace armsim {

// One line of the execution trace. This is the unit compared during co-simulation,
// so its text format must match what the Verilog testbench prints.
struct TraceEntry {
  uint64_t pc = 0;
  uint32_t raw = 0;
  std::optional<uint8_t> reg_written;
  uint64_t reg_value = 0;
  std::optional<uint64_t> mem_addr;  // set for stores
  uint64_t mem_value = 0;
};

std::ostream& operator<<(std::ostream& os, const TraceEntry& t);

// Functional (one instruction per step) CPU model.
class Cpu {
 public:
  explicit Cpu(Memory& mem, uint64_t start_pc = 0) : mem_(mem), pc_(start_pc) {}

  // Execute one instruction. Returns the trace entry for that instruction.
  TraceEntry step();

  uint64_t reg(int i) const { return i == kZeroReg ? 0 : regs_[i]; }
  void set_reg(int i, uint64_t v) {
    if (i != kZeroReg) regs_[i] = v;
  }
  uint64_t pc() const { return pc_; }
  uint64_t instructions_retired() const { return retired_; }

 private:
  Memory& mem_;
  std::array<uint64_t, kNumRegs> regs_{};
  uint64_t pc_ = 0;
  uint64_t retired_ = 0;
};

}  // namespace armsim
