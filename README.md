# armsim

A cycle-accurate C++ simulator for the ARMv8 (LEGv8) subset of my ECEN 350 single-cycle Verilog CPU. It includes a
5-stage pipeline model, pluggable caches and branch predictors, and a co-simulation tool that diffs the Verilog
core against the simulator one instruction at a time.

> Status: work in progress (Winter 2026–27). See the issues for the roadmap.

## Build
```bash
cmake -S . -B build && cmake --build build -j 4
ctest --test-dir build --output-on-failure
./build/armsim programs/example.hex --trace
```

## Roadmap
| Week | Milestone |
|------|-----------|
| 1 | Decoder, functional execution, assembler |
| 2 | 5-stage pipeline with hazards and forwarding |
| 3 | LRU caches and branch predictors |
| 4 | Verilog co-simulation and benchmark results |

## Results
_Coming in week 4._

## How this repo is developed
Built with Claude Code as the coding agent. `CLAUDE.md` holds the project rules, `.claude/commands/` has the
workflow commands (`/issue`, `/test`, `/cosim`), and `.claude/agents/` defines the test-writer and reviewer
subagents. I write the core data structures (cache, predictors, hazard logic) myself; the agent handles
scaffolding, tooling and tests, and every change goes through issue → branch → PR → CI → review.
