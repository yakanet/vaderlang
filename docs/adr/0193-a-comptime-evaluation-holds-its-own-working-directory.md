# 0193: A comptime evaluation holds its own working directory

## Status

Accepted (2026-11-29).

## Context

A `@comptime` value reads a file beside its source: `read_file_string("ops.md")`
in `vader/front/virt/op_docs.vader` reads the `ops.md` of that folder (SPEC §14
*Sandbox*). The compiler did it by changing the working directory of its process
around each evaluation, then changing it back; `vader doc --site` did the same to
launch a process in another folder.

The working directory of a process is one value for every task. The compiler runs
tasks: the loader reads files from several, the language server and the build
server analyse while they serve. A task that read a relative path during an
evaluation read it in the folder of that evaluation, and nothing could see it.
Under WASI, where `std` keeps the working directory as a value of the program,
the effect analysis did see it: joining a path to that directory in `std/fs`
raised T3128 a hundred times on the compiler built for WASI, and was reverted.

Three ways out were weighed: refuse `set_current_working_directory` under WASI
and keep the native race; make the folder explicit with an intrinsic
(`read_file_string("${@source_folder()}/ops.md")`), which changes every reader;
keep the rule and the way it is written, and stop moving the process.

## Decision

- **A relative path resolves against the working directory of the program.** In
  a `@comptime` evaluation the program is the evaluation, and its working
  directory is the folder of the file that declares the value. The VM holds it
  (`VmState.comptime_working_directory`), set around each evaluation, and serves
  it through two services of `Runtime`; a native or WASM program runs no
  evaluation.
- **`std` resolves at one place.** `current_working_directory()` answers the
  evaluation's first. `std/fs` hands every platform body a path joined to the
  working directory where the platform would not join it: in an evaluation, and
  always under WASI, which has no directory of the process
  (`in_working_directory`). A native body names its OS for the join: `std/path`
  asks for the running OS, which an evaluation may not.
- **`set_current_working_directory` in an evaluation moves the evaluation alone.**
  The VM joins the path to the evaluation's directory, which only it can do
  without asking for the OS.
- **The compiler never moves its working directory.** `vader doc --site` hands
  the folder to the child (`run_attached(argv, cwd)`).

## Consequences

- The rule of SPEC and every reader stay as they were; the compiler built for WASI
  no longer raises T3128, and `std/fs` joins paths to the working directory
  under WASI again.
- A program that moves its working directory while tasks read relative paths
  still races natively without a word, where WASI reports it: modelling the
  working directory as a value of the program on every target is a later step.
- An evaluation cannot join or normalize a `Path`: those operations ask for the
  running OS, which the sandbox refuses. `join_on` is exported for a caller that
  knows its OS.
