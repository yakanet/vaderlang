#!/usr/bin/env bash
# The entry point of the container `bin/vlinux` starts: makes sure build/ holds a
# compiler, then runs the command it is given, or opens a shell.
set -euo pipefail

compiler_sources_changed() {
    [ -n "$(find vader lib runtime/c \( -name '*.vader' -o -name '*.[ch]' \) \
        -newer build/vader -print -quit)" ]
}

# Two bootstraps in one build/ write over each other: the second shell waits for
# the compiler of the first.
exec 9> build/vlinux.lock
if ! flock --nonblock 9; then
    echo "vlinux: another shell is bootstrapping the compiler, waiting for it" >&2
    flock 9
fi
if [ ! -x build/vader ]; then
    echo "vlinux: no Linux compiler yet, bootstrapping it (a few minutes)" >&2
    bootstrap/build.sh >&2
fi
exec 9>&-

if [ "$#" -gt 0 ]; then
    exec "$@"
fi

if compiler_sources_changed; then
    cat >&2 <<'MESSAGE'
vlinux: the sources are newer than this container's compiler. To rebuild it:

  vader build --release --emit=executable --out=build/vader.next vader/tools/cli/main.vader \
    && mv build/vader.next build/vader

or, when that fails, `bootstrap/build.sh`.

MESSAGE
fi
exec bash
