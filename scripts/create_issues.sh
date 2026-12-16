#!/usr/bin/env bash
# Publish docs/issues/*.md as GitHub issues (in filename order, so numbers line up).
# Each file: line 1 "# Title", line 2 "labels: a,b", rest is the body.
# Requires: gh auth login, and run from the repo root.
set -euo pipefail

for l in agent lorenzo-owns spec week-1 week-2 week-3 week-4 dsa arch verification stretch; do
  gh label create "$l" --force >/dev/null
done

for f in docs/issues/*.md; do
  title=$(sed -n '1s/^# //p' "$f")
  labels=$(sed -n '2s/^labels: //p' "$f")
  body=$(tail -n +3 "$f")
  echo "creating: $title"
  gh issue create --title "$title" --label "$labels" --body "$body"
done
