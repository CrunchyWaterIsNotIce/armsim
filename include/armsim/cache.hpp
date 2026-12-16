#pragma once
#include <cstdint>

namespace armsim {

struct CacheConfig {
  uint64_t size_bytes = 4096;
  uint32_t block_bytes = 64;
  uint32_t associativity = 4;
  uint32_t hit_latency = 1;
  uint32_t miss_penalty = 20;
};

struct CacheStats {
  uint64_t accesses = 0;
  uint64_t hits = 0;
  uint64_t misses = 0;
  double hit_rate() const { return accesses ? double(hits) / double(accesses) : 0.0; }
};

// Set-associative cache with LRU replacement.
//
// LORENZO-OWNS: implement this yourself (hash map + doubly linked list per set, or
// your own design). The agent may write tests and review, not implement.
class Cache {
 public:
  explicit Cache(const CacheConfig& cfg);

  // Returns true on hit. Updates LRU state and stats; allocates on miss.
  bool access(uint64_t addr, bool is_write);

  const CacheStats& stats() const { return stats_; }
  const CacheConfig& config() const { return cfg_; }

 private:
  CacheConfig cfg_;
  CacheStats stats_;
  // TODO(Lorenzo): your data structures here.
};

}  // namespace armsim
