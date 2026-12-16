# Set-associative LRU data cache
labels: week-3,lorenzo-owns,dsa

Implement `Cache` in `src/cache.cpp`, then use it for LDUR/STUR in the pipeline model (misses add `miss_penalty` cycles).

**Acceptance**
- [ ] `access()` runs in O(1) (hash map plus doubly linked list per set, or justify another design)
- [ ] Tests cover the set/tag/offset split, LRU eviction order and a conflict-miss case
- [ ] The `[!mayfail]` tag is removed from the cache tests
- [ ] Size, block size and associativity can be set from the CLI
