# 0202: An accessor of the runtime returns the member, not its meaning

## Status

Accepted (2026-12-05). Amends [0013](0013-what-the-ffi-boundary-cannot-express.md):
what an accessor hands back, and which structs need one.

## Context

0013 sends a member whose offset moves to a named accessor in `runtime/c/`, and
says the accessor resolves the member while the policy stays in Vader. The
accessors had drifted from that. `vader_path_kind`, `vader_fd_kind` and
`vader_dirent_kind` turned `st_mode` and `d_type` into ordinals of their own
(`PATH_DIRECTORY`...), `vader_fd_size` answered -1 for anything but a regular
file, and each new question about `struct stat` cost an accessor: five of them
read the same struct.

On Windows, `vader_find_data_name` and `vader_find_data_attributes` read a
`WIN32_FIND_DATAW`, and `vader_input_pipe` called `CreatePipe` and
`SetHandleInformation`. Neither needed C: the Windows ABI lays its structs out
alike on every architecture, and the calls are plain functions.

## Decision

An accessor reads members and returns them as they are. The type bits of
`st_mode` (`S_IFMT`, `S_IFDIR`...) and the `DT_*` values of `d_type` are the
same on every POSIX system Vader targets, so `std/fs` tests them:

- `vader_stat` and `vader_fstat` fill three cells, `st_mode`, the size and the
  modification time, for a path and for a descriptor;
- `vader_dirent_type` returns `d_type`, as `vader_dirent_name` returns `d_name`.

A struct whose layout the platform ABI fixes takes no accessor: Vader reads it at
its offsets, in a buffer it lends. `WIN32_FIND_DATAW` is read so
(`system/windows::find_data_name`).

A function the runtime needs for itself stays in C, and does only the
mechanism: `vader_overlapped_pipe` makes the pipe the scheduler's bell and a
child's output both use, with neither end inheritable; `std/process` makes
inheritable the end it hands a child.

## Consequences

- A new question about `struct stat` costs a cell, not an accessor.
- The constants that name the type bits live in `system/posix`, next to the
  calls, and nothing in the runtime has to match them.
- The accessors left are those 0013 names, plus what shares state with the
  runtime: the stdin reader of Windows, the sockets the scheduler follows, the
  resolver, which waits on a thread of the runtime (0170).
