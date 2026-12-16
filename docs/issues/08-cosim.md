# Verilog co-simulation diff
labels: week-4,agent,verification

Make the Verilog testbench print one trace line per retired instruction in the same format as `TraceEntry`, and add `scripts/cosim_diff.py` to compare the two traces.

**Acceptance**
- [ ] The testbench change is documented, with the exact `$display` format
- [ ] The diff tool reports the first mismatch (PC, instruction, expected vs. actual) and exits nonzero
- [ ] Every program in `programs/` matches with zero differences, or the mismatches are logged as bugs with their root cause
- [ ] The `/cosim` slash command works end to end
