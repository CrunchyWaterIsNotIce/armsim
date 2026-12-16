# Branch predictors and BTB
labels: week-3,lorenzo-owns,dsa,arch

Implement 2-bit bimodal and gshare predictors behind the `BranchPredictor` interface, plus a small BTB, and connect them to the pipeline (mispredicts cause flushes).

**Acceptance**
- [ ] Tests for the saturating-counter state transitions and gshare's history indexing
- [ ] `--predictor {static-not-taken,bimodal,gshare}` flag
- [ ] Prints prediction accuracy and flush count
