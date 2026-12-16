---
description: Diff the simulator trace against a Verilog testbench trace
argument-hint: <program.hex> <verilog_trace.txt>
---
Arguments: $ARGUMENTS (program hex, then Verilog trace file).

1. Run `./build/armsim <program.hex> --trace > /tmp/sim_trace.txt`.
2. Run the cosim diff tool (`scripts/cosim_diff.py` once issue #8 exists) on the two traces.
3. Report the FIRST mismatching instruction: PC, raw word, decoded instruction, expected vs. actual.
4. Explain the most likely cause — simulator bug or Verilog bug — using docs/ISA.md as the
   reference, and say how to confirm it. Don't edit code unless I ask.
