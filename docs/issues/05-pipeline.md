# 5-stage pipeline timing model
labels: week-2,lorenzo-owns,arch

Add a `PipelineCpu` (IF/ID/EX/MEM/WB) that produces the same architectural results as `Cpu` and also counts cycles.

**Split**
- Agent: stage latch structs, the cycle loop, stats (cycles, CPI, stalls, flushes) and the `--pipeline` CLI flag
- Lorenzo: hazard detection, forwarding and load-use stalls (dependency checks between in-flight instructions)

**Acceptance**
- [ ] For every program, final registers and memory match the functional `Cpu` (a test enforces this)
- [ ] A load-use hazard costs exactly 1 stall cycle; forwarding removes the stalls for back-to-back ALU ops
- [ ] Prints CPI at the end of a run
