# The ISE 211 Linux environment: the exact toolchain students will use.
# gcc/g++, make, gdb, valgrind, cmake, clangd (editor diagnostics), git, python3, eza (a friendlier ls), fzf (fuzzy finder; Ctrl-R history, Ctrl-T files), tmux (split one terminal into panes), ping (network check), zip (to hand in a lab from Codespaces).
# Used by .devcontainer/devcontainer.json (VS Code "Reopen in Container")
# and by GitHub Codespaces. Build once; it is cached afterwards.
FROM ubuntu:24.04
# The slim image drops /usr/share/doc; keep fzf's, which holds its key-binding script.
RUN echo 'path-include=/usr/share/doc/fzf/*' > /etc/dpkg/dpkg.cfg.d/zz-fzf-docs
RUN apt-get update && DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends \
        build-essential gdb valgrind cmake make git vim less \
        clangd clang-format python3 python3-matplotlib ca-certificates eza fzf tmux iputils-ping zip unzip \
    && rm -rf /var/lib/apt/lists/*
# gdb refuses to run as a non-owner on some mounts; make it quiet and useful.
RUN printf 'set confirm off\nset pagination off\nset print pretty on\n' > /root/.gdbinit
# fzf key bindings in bash: Ctrl-R searches history, Ctrl-T inserts a file path.
RUN echo 'source /usr/share/doc/fzf/examples/key-bindings.bash' >> /root/.bashrc
# tmux: let the mouse pick panes and scroll output.
RUN echo 'set -g mouse on' > /root/.tmux.conf
# Set-up check that runs when the container is created (see ise211-postcreate.sh).
COPY ise211-postcreate.sh /usr/local/bin/ise211-postcreate
RUN chmod +x /usr/local/bin/ise211-postcreate
# In Codespaces, open new terminals in /work (the course folder), as on a laptop.
RUN echo 'case "$PWD" in /workspaces/*) [ -d /work ] && cd /work ;; esac' >> /root/.bashrc
WORKDIR /work
CMD ["/bin/bash"]
