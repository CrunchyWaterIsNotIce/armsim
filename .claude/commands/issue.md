---
description: Work a GitHub issue end to end (branch, failing test, implement, verify, PR)
argument-hint: <issue-number>
---
Work on GitHub issue #$ARGUMENTS.

1. Run `gh issue view $ARGUMENTS` and restate the acceptance criteria in your own words.
   If anything is ambiguous, ask me before writing code.
2. Check CLAUDE.md. If the issue touches `LORENZO-OWNS` code, stop and tell me which
   parts are mine — offer to write tests and a plan only.
3. Create branch `feat/$ARGUMENTS-<short-name>` from main.
4. Write or update tests first and show me they fail.
5. Implement the smallest change that makes them pass.
6. Build, run the full test suite, and confirm no warnings.
7. Commit with a clear message referencing #$ARGUMENTS, then open a PR with
   `gh pr create` summarizing what changed and how it was tested. Don't merge.
