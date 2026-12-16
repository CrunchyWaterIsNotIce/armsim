# Functional execution, halting and trace output
labels: agent,week-1

Implement `Cpu::step()` so every instruction updates registers, memory and PC correctly, and fills in the `TraceEntry`.

**Acceptance**
- [ ] Unit tests for each instruction, including XZR as both source and destination
- [ ] Taken and not-taken CBZ, plus forward and backward B
- [ ] `main.cpp` stops on the halt convention from issue #1
- [ ] `programs/example.hex` ends with X3 = 12, and an integration test checks it
- [ ] INVALID instructions stop the simulation with a clear error
