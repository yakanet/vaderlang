# 0208: A type is a value the target chooses

## Status

Accepted (2026-12-06). Amends [0013](0013-what-the-ffi-boundary-cannot-express.md).
**Amended by [0221](0221-a-comptime-value-reads-the-types-of-its-machine.md)
(2026-12-13)**: at comptime, a chosen type follows the bodies, not the constants.

## Context

The target already chooses two things: code, through `@target`, which picks a
function body by operating system; and values, through the baked constants
`VADER_OS` and `VADER_ARCH` (`EAGAIN :: if VADER_OS == .Darwin { 35 } else { 11 }`).
It cannot choose a type. A dozen places work around that:

- opaque buffers sized high (`TERMIOS_BYTES`, `SPAWN_ACTIONS_BYTES`,
  `WSADATA_BYTES`);
- `sockaddr_in` encoded byte by byte;
- `mode_t` and `nfds_t` declared at one width for every system;
- `struct stat` and `struct dirent` read through accessors in `runtime/c`;
- `RawState` carrying the fields of every system.

Bindings generated per target ([0207](0207-trust-in-c-lives-in-the-declaration.md))
need whole types chosen by operating system and architecture: `struct stat`
does not even keep its field order between linux-x86_64 and linux-arm64.

Four shapes were weighed against the state of the art (Go build constraints,
Rust `cfg`, Zig types as comptime values, Odin and Nim `when`, C3 `@if`, Swift
`#if`, D `version`):

- `@target` on every declaration with an architecture axis;
- a `when` block over declarations;
- selection by file or module;
- a type chosen by an expression, as a value.

The first contradicts the rule that the architecture selects no code, and
leaves the other targets' mirrors unchecked from the host. The second adds a
third mechanism beside bodies and values, and breaks the one-declaration
contract `@target` was built on. The third gives up checking that the files
provide the same names, and reopens a choice the target model rejected.

## Decision

- **A type is a value the target can choose.** A top-level alias may have, as
  its right-hand side, an `if` or a `match` over the target's constants
  (`VADER_OS`, `VADER_ARCH`, and a new `VADER_TARGET` that names the pair),
  folded when declarations are collected:

  ```vader
  @alias mode_t :: if VADER_OS == .Darwin { u16 } else { u32 }
  @alias struct_stat :: match VADER_TARGET {
      .DarwinArm64 -> struct_stat_darwin_arm64
      .LinuxX86_64 -> struct_stat_linux_x86_64
      .LinuxArm64  -> struct_stat_linux_arm64
  }
  ```

- **Every alternative is declared and checked on every host**: they are data.
  A binding for linux-arm64 is type-checked from a Mac.
- **`@target` does not change**: it chooses code, by operating system. The
  architecture still chooses no code, only values, types included.
- A local stays "a type written out"; only a top-level alias over the target's
  constants may choose.
- A mirror emits its shim and its assertions only when it is reached, so only
  the chosen one reaches C.

## Consequences

- `struct stat` becomes expressible: one complete mirror per target, in C's
  order. 0013 held that no mirror could express it, which is true of one partial
  mirror shared by every target, the only kind there was.
- The workarounds listed above become chosen types; the accessors
  `vader_stat`, `vader_fstat` and `vader_dirent_*` can go.
- A cross build evaluates comptime with the host's bodies and the target's
  constants; a chosen type follows the constants, hence the target. An
  `@extern` called at comptime with a mirror whose layout differs between host
  and target has to be checked against that.
- Unions by operating system (0129) stay an API choice and are unaffected.
