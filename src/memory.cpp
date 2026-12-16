#include "armsim/memory.hpp"

namespace armsim {

uint8_t Memory::read8(uint64_t addr) const {
  auto it = bytes_.find(addr);
  return it == bytes_.end() ? 0 : it->second;
}

void Memory::write8(uint64_t addr, uint8_t value) { bytes_[addr] = value; }

uint32_t Memory::read32(uint64_t addr) const {
  uint32_t v = 0;
  for (int i = 3; i >= 0; --i) v = (v << 8) | read8(addr + i);
  return v;
}

void Memory::write32(uint64_t addr, uint32_t value) {
  for (int i = 0; i < 4; ++i) write8(addr + i, static_cast<uint8_t>(value >> (8 * i)));
}

uint64_t Memory::read64(uint64_t addr) const {
  uint64_t v = 0;
  for (int i = 7; i >= 0; --i) v = (v << 8) | read8(addr + i);
  return v;
}

void Memory::write64(uint64_t addr, uint64_t value) {
  for (int i = 0; i < 8; ++i) write8(addr + i, static_cast<uint8_t>(value >> (8 * i)));
}

}  // namespace armsim
