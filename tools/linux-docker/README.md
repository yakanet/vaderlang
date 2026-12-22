# `tools/linux-docker`: a Linux shell on the checkout

For trying things by hand on Linux, from macOS. It needs Docker, nothing else:

```sh
tools/linux-docker/bin/vlinux                      # a shell in /vader, `vader` on the PATH
tools/linux-docker/bin/vlinux vader test lib/std   # one command, and its exit code
tools/linux-docker/bin/vlinux --amd64              # the same shell on x86_64
tools/linux-docker/bin/vlinux --reset              # drop the Linux build/
```

The first run builds the image (Ubuntu, the distribution of the CI's Linux job,
with `gcc`, `gdb`, `strace`), then the compiler from the seed, with
`bootstrap/build.sh`. Later runs start at once.

- **`/vader` is the checkout itself.** An edit on either side shows on the other,
  and a command that writes, such as the test runner's `--update`, writes your
  files.
- **`build/` is apart**, in a Docker volume of this checkout, so that the Linux
  compiler never replaces the host's `build/vader`. The compiler stays there from
  one run to the next; when the sources are newer, the shell opens on the command
  that rebuilds it.
- **`VADER_HOME` is `/vader`**: the compiler reads the library and the runtime of
  the checkout.
- You are `ubuntu`, not root; `sudo apt-get update && sudo apt-get install ...`
  adds a package until the shell closes.

The container has the architecture of the host: arm64 on Apple Silicon. `--amd64`,
written first, gives the x86_64 of the CI's job instead. It is emulated, so no
timing taken there means anything. Each architecture has its own `build/`:
`vlinux --amd64 --reset` drops that one.

On Apple Silicon, turn Rosetta on in Docker Desktop's settings: the first
bootstrap takes two or three minutes with it, and more than seven with QEMU. The
setting shows once the virtual machine manager is Apple's Virtualization
framework: Docker VMM has no Rosetta.
