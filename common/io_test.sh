#!/usr/bin/env bash
# io_test.sh PROGRAM DIR
# For every DIR/<name>.in, run PROGRAM with that file as its keyboard input
# and compare what it prints with DIR/<name>.out. Shows a diff when they differ.
prog="$1"; dir="$2"; status=0; n=0; bad=0
for in in "$dir"/*.in; do
  [ -e "$in" ] || continue
  n=$((n+1)); want="${in%.in}.out"; got="$(mktemp)"
  "$prog" < "$in" > "$got" 2>&1
  if ! diff -u "$want" "$got" > /dev/null; then
    bad=$((bad+1)); status=1
    echo "  FAIL $(basename "$in"): output differs (- expected, + yours)"
    diff -u "$want" "$got" | tail -n +3 | head -20
  fi
  rm -f "$got"
done
if [ $bad -eq 0 ]; then echo "$dir: $n transcripts, 0 failures  OK"
else echo "$dir: $n transcripts, $bad failures  <-- FIX ME"; fi
exit $status
