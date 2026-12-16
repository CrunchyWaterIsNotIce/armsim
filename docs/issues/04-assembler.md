# Mini assembler (.s to .hex)
labels: agent,week-1,dsa

Add a two-pass assembler, `armsim-asm`, so test programs can be written in assembly instead of hex.

**Acceptance**
- [ ] Pass 1 builds a label → address symbol table (`std::unordered_map`); pass 2 encodes
- [ ] Clear errors that include the line number (unknown mnemonic, bad register, undefined label)
- [ ] Round-trip test: assemble, then decode, and the fields match
- [ ] README notes the time complexity of both passes
