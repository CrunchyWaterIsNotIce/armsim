#include "armsim/cpu.hpp"

#include <iomanip>

#include "armsim/decoder.hpp"

namespace armsim {

std::ostream& operator<<(std::ostream& os, const TraceEntry& t) {
  os << std::hex << std::setfill('0') << "pc=" << std::setw(16) << t.pc << " inst=" << std::setw(8)
     << t.raw;
  if (t.reg_written)
    os << " X" << std::dec << int(*t.reg_written) << "=" << std::hex << std::setw(16)
       << t.reg_value;
  if (t.mem_addr)
    os << " M[" << std::setw(16) << *t.mem_addr << "]=" << std::setw(16) << t.mem_value;
  return os << std::dec;
}

TraceEntry Cpu::step() {
  TraceEntry t;
  t.pc = pc_;
  t.raw = mem_.read32(pc_);
  Instruction inst = decode(t.raw);
  (void)inst;
  // TODO(issue #3): execute `inst`, fill in the trace entry, update pc_.
  pc_ += 4;
  ++retired_;
  return t;
}

}  // namespace armsim
