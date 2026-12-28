# 0262: The system wakes a watch, and the times of the files tell what changed

## Status

Accepted (2026-12-28).

## Context

`vader test --watch` waits for a source to change. Reading the times of the files of
`vader/` five times a second costs 4 % of a core for as long as the command is open.
Each system has its own way to report a change, and they agree neither on the detail
nor on the number of the events.

## Decision

- `std/fs/watch` watches a set of folders, not what is under them, and says only that
  something changed. A caller compares what it knows once woken. An event reported
  twice, merged with another or badly named is then no error.
- Linux uses `inotify`, Darwin `kqueue`, Windows `FindFirstChangeNotificationW`.
- Darwin reports on open files: the folder and its files are held open, and the limit
  of open files of the process is raised when it is reached. `follows` leaves out the
  files whose writes do not matter.
- Windows refuses to rename a folder while one under it is held open. A folder of the
  set is then watched with all it holds, and those under it are not opened: an
  editor or a branch change renames any folder under the project. It waits on 64
  folders at most: past that, the deepest give way to their parents, watched whole. A
  wait may end for nothing (a build that writes under the project), never miss:
  `vader test --watch` then pauses in proportion to the time a look takes.
- The wait parks the task, on the queue of the system for POSIX, through `@c_blocking`
  on Windows.
- `vader test --watch` opens the watch, then reads the times, then waits: a change
  between the two is seen. It tests in its own process, as the language server
  checks, and falls back on reading the times when the system refuses.

## Alternatives

- **FSEvents** on Darwin holds no file open, but calls back from a thread of its own,
  where no task runs.
- **`ReadDirectoryChangesW`** names the files, which nobody reads here, for a buffer
  and an overlapped read per folder.
- **A process per run** survives C code that crashes, but starts the compiler again
  each time and has to send back what it read.

## Consequences

- C code that crashes in a test ends `vader test --watch`.
- A file a compile reads otherwise than as a source (data read by `@comptime`, a
  `.wit` file) is not watched.
