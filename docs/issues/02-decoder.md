# Decoder for all instruction formats
labels: agent,week-1

Implement `decode()` in `src/decoder.cpp` for the R, D, CB, B and IM formats in `docs/ISA.md`.

**Acceptance**
- [ ] One test per instruction in `tests/test_decoder.cpp`, with hand-encoded words
- [ ] Sign extension is correct for DT_address, addr19 and addr26 (test negative offsets)
- [ ] MOVZ `imm` holds `imm16 << (hw*16)`
- [ ] Unknown words decode as `INVALID`
- [ ] The `[!mayfail]` tag is removed from the ADD decode test
