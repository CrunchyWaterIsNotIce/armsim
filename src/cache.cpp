#include "armsim/cache.hpp"

namespace armsim {

// LORENZO-OWNS
Cache::Cache(const CacheConfig& cfg) : cfg_(cfg) {}

// LORENZO-OWNS
bool Cache::access(uint64_t addr, bool is_write) {
  (void)addr;
  (void)is_write;
  ++stats_.accesses;
  ++stats_.misses;  // placeholder: always miss
  return false;
}

}  // namespace armsim
