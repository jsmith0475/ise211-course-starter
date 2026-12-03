#!/usr/bin/env bash
# ise211-postcreate: runs once when the container is created, on your laptop or in GitHub Codespaces.
# On a laptop, VS Code puts the course folder at /work. Codespaces puts it at /workspaces/<repo>,
# so this makes /work point there. Every course command then works the same in both places.
if [ ! -f /work/tools/check-setup.sh ]; then
  found="$(ls -d /workspaces/*/tools/check-setup.sh 2>/dev/null | head -1)"
  if [ -n "$found" ]; then
    rmdir /work 2>/dev/null || true
    [ -e /work ] || ln -s "${found%/tools/check-setup.sh}" /work
  fi
fi
cd /work && bash tools/check-setup.sh
