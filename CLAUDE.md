# armsim — project context for Claude Code

A cycle-accurate C++ simulator for the ARMv8 (LEGv8-style) subset used in Lorenzo's
ECEN 350 single-cycle Verilog CPU, plus a co-simulation diff tool that checks the
Verilog core against this simulator.

## Goals (in order)
1. Functional simulator: correct architectural state for every supported instruction.
2. 5-stage pipeline model: hazards, forwarding, stalls, cycle-accurate stats (CPI).
3. Pluggable caches and branch predictors, with benchmark comparisons.
4. Co-simulation: diff per-instruction traces from the Verilog testbench vs. this simulator.

## Build and test
```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build -j 4
ctest --test-dir build --output-on-failure
./build/armsim programs/example.hex --trace
```
Sanitizer build: `cmake -S . -B build-asan -DARMSIM_SANITIZE=ON`.

## Layout
- `include/armsim/` public headers, `src/` implementation, `tests/` Catch2 tests
- `programs/` test programs as hex (one 32-bit word per line, same format as the Verilog `$readmemh`)
- `docs/ISA.md` is the source of truth for supported instructions and encodings
- `docs/issues/` drafted GitHub issues (`scripts/create_issues.sh` publishes them)

## Rules for the agent
- **Do NOT implement the code marked `// LORENZO-OWNS`** (LRU cache, branch predictors,
  hazard/dependency logic). Lorenzo writes these himself for DSA practice. You may write
  tests for them, review them, and explain tradeoffs — but leave the implementation to him
  unless he explicitly says "implement it".
- Never change `docs/ISA.md` or instruction encodings without asking first.
- Every feature or fix comes with tests. Write or update the failing test first, then the code.
- Keep the build warning-free (`-Wall -Wextra -Wpedantic`). Run the tests before saying a task is done.
- One issue per branch: `feat/<issue-number>-short-name`. Small, reviewable commits.
- Prefer the standard library over new dependencies; ask before adding one.
- When unsure about intended hardware behavior, ask rather than guess — the Verilog core is the reference.

## Style
- C++20, `snake_case` for functions/variables, `PascalCase` for types, `k` prefix for constants.
- `clang-format` (config in `.clang-format`) runs automatically after edits via a hook.
- Fixed-width types (`uint64_t`, `uint32_t`) for anything architectural.
