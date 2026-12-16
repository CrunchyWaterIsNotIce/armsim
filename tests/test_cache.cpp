#include <catch2/catch_test_macros.hpp>

#include "armsim/cache.hpp"

using namespace armsim;

TEST_CASE("cache counts accesses") {
  Cache c({});
  c.access(0x0, false);
  REQUIRE(c.stats().accesses == 1);
}

// Turns on once you implement LRU (issue #6). Remove [!mayfail] then.
TEST_CASE("second access to same block hits", "[!mayfail][issue-6]") {
  Cache c({});
  c.access(0x100, false);
  CHECK(c.access(0x108, false));  // same 64B block
}
