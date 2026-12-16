#pragma once
#include <cstdint>
#include <unordered_map>

namespace armsim {

// Sparse, byte-addressed, little-endian memory. Unwritten bytes read as 0.
class Memory {
 public:
  uint8_t read8(uint64_t addr) const;
  void write8(uint64_t addr, uint8_t value);

  uint32_t read32(uint64_t addr) const;
  void write32(uint64_t addr, uint32_t value);

  uint64_t read64(uint64_t addr) const;
  void write64(uint64_t addr, uint64_t value);

 private:
  std::unordered_map<uint64_t, uint8_t> bytes_;
};

}  // namespace armsim
