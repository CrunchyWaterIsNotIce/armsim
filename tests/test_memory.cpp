#include <catch2/catch_test_macros.hpp>

#include "armsim/memory.hpp"

using armsim::Memory;

TEST_CASE("unwritten memory reads as zero") {
  Memory m;
  REQUIRE(m.read64(0x1000) == 0);
}

TEST_CASE("64-bit round trip is little-endian") {
  Memory m;
  m.write64(0x10, 0x0123456789ABCDEFull);
  REQUIRE(m.read64(0x10) == 0x0123456789ABCDEFull);
  REQUIRE(m.read8(0x10) == 0xEF);
  REQUIRE(m.read32(0x14) == 0x01234567u);
}
