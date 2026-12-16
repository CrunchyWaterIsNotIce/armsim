#include <catch2/catch_test_macros.hpp>

#include "armsim/decoder.hpp"

using namespace armsim;

TEST_CASE("garbage word decodes as INVALID") { REQUIRE(decode(0x00000000).op == Opcode::INVALID); }

// Issue #2 adds one test per instruction in docs/ISA.md, e.g.:
//   ADD X3, X1, X2 = 0x8B020023 -> op ADD, rd 3, rn 1, rm 2
TEST_CASE("ADD decodes fields", "[!mayfail][issue-2]") {
  auto i = decode(0x8B020023);
  CHECK(i.op == Opcode::ADD);
  CHECK(i.rd == 3);
  CHECK(i.rn == 1);
  CHECK(i.rm == 2);
}
