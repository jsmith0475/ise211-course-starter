#!/usr/bin/env bash
# check-setup.sh: confirms the ISE 211 container has every tool the course uses.
# Run it from anywhere inside the container:  bash tools/check-setup.sh
ok=0; bad=0
check() {  # check "<label>" <command...>
  if out="$("${@:2}" 2>&1 | head -1)"; then echo "  ok    $1: $out"; ok=$((ok+1))
  else echo "  MISSING  $1"; bad=$((bad+1)); fi
}
echo "ISE 211 setup check"
check "C compiler (gcc)"        gcc --version
check "C++ compiler (g++)"      g++ --version
check "make"                    make --version
check "debugger (gdb)"          gdb --version
check "memory checker (valgrind)" valgrind --version
check "git"                     git --version
tmp="$(mktemp -d)"
printf '#include <stdio.h>\nint main(void){int a[2]={0};printf("%%d\\n",a[0]);return 0;}\n' > "$tmp/t.c"
if gcc -std=c17 -Wall -Werror -fsanitize=address,undefined -o "$tmp/t" "$tmp/t.c" 2>/dev/null && "$tmp/t" >/dev/null; then
  echo "  ok    sanitizers: AddressSanitizer and UndefinedBehaviorSanitizer work"; ok=$((ok+1))
else echo "  MISSING  sanitizers (AddressSanitizer did not build or run)"; bad=$((bad+1)); fi
rm -rf "$tmp"
if [ -d /work ]; then echo "  ok    /work exists (your files live here)"; ok=$((ok+1))
else echo "  NOTE  /work not found: are you inside the container?"; fi
echo
if [ $bad -eq 0 ]; then echo "All set: $ok checks passed. Paste this output into Lab 00's ANSWERS.md."
else echo "$bad missing. Post this output in the Canvas Q&A discussion or bring it to class."; exit 1; fi
