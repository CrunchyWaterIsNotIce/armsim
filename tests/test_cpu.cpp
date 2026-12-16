#include <catch2/catch_test_macros.hpp>

#include "armsim/cpu.hpp"

using namespace armsim;

TEST_CASE("XZR always reads zero") {
  Memory m;
  Cpu cpu(m);
  cpu.set_reg(kZeroReg, 42);
  REQUIRE(cpu.reg(kZeroReg) == 0);
}

TEST_CASE("step advances PC by 4 for non-branches") {
  Memory m;
  Cpu cpu(m);
  cpu.step();
  REQUIRE(cpu.pc() == 4);
}
