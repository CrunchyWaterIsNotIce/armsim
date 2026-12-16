# Supported ISA (LEGv8 subset)

> Lorenzo: edit this table to match exactly what your ECEN 350 Verilog core supports.
> This file is the reference the simulator and the agent work from.

| Instr | Format | Opcode (bits 31..21, binary pattern) | Semantics |
|-------|--------|--------------------------------------|-----------|
| ADD   | R  | 10001011000 | X[Rd] = X[Rn] + X[Rm] |
| SUB   | R  | 11001011000 | X[Rd] = X[Rn] - X[Rm] |
| AND   | R  | 10001010000 | X[Rd] = X[Rn] & X[Rm] |
| ORR   | R  | 10101010000 | X[Rd] = X[Rn] \| X[Rm] |
| LDUR  | D  | 11111000010 | X[Rt] = Mem64[X[Rn] + DT_address] |
| STUR  | D  | 11111000000 | Mem64[X[Rn] + DT_address] = X[Rt] |
| CBZ   | CB | 10110100xxx | if X[Rt] == 0: PC += SignExt(addr19) << 2 |
| B     | B  | 000101xxxxx | PC += SignExt(addr26) << 2 |
| MOVZ  | IM | 110100101xx | X[Rd] = imm16 << (hw * 16) |

## Field layouts
- **R:**  opcode[31:21] Rm[20:16] shamt[15:10] Rn[9:5] Rd[4:0]
- **D:**  opcode[31:21] DT_address[20:12] op[11:10] Rn[9:5] Rt[4:0]
- **CB:** opcode[31:24] addr19[23:5] Rt[4:0]
- **B:**  opcode[31:26] addr26[25:0]
- **IM:** opcode[31:23] hw[22:21] imm16[20:5] Rd[4:0]

X31 is XZR (reads as 0, writes ignored).
Halting convention: TODO (e.g. `B 0` self-loop, or a fixed instruction count) — match the Verilog testbench.
