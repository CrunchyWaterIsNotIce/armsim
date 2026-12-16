# Simulator throughput profiling
labels: stretch,dsa

Measure simulated instructions per second, profile with `perf` or gprof, and remove the top bottleneck (for example, replace the hash-map memory with a paged flat array).

**Acceptance**
- [ ] Before/after MIPS numbers in the README
- [ ] All tests still pass
