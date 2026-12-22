# 0200: The mark of a major marks the atoms of the objects it scans

## Status

Accepted (2026-12-05).

Amended by [0252](0252-the-workers-free-the-bytes-of-dead-atoms.md): the workers free the
bytes of dead atoms.
Amended by [0253](0253-the-stopped-workers-mark-and-sweep-with-the-major.md): the stopped
workers mark and sweep the atoms with the major.

## Context

A string is an atom id, plain data to the collector, so the atoms a heap object
names are found by reading its string fields, its boxes and, for a borrowed byte
view, the owner it records. The atom collection that ends every major did that
in a walk of its own over the heap: every object of the young generation, then
every live slot of the old one. The mark of the same major had just scanned each
of those objects.

On a `vader check` of the compiler, the atom collection was about 60 ms in a
run of 1.6 s, nearly all of it in that second walk.

## Decision

The mark of a major marks the atoms of every object it scans, as it scans it.
The atom collection then marks only the roots no object holds (frame boxes,
string locals, pending defers, a conservative pass over the C stack) and sweeps.
Its own walk of the objects a frame allocated on the C stack goes too: the mark
scans them as roots.

This holds because the mark visits every object that survives the major, once:

- every object left in the young generation, which the major drains whole after
  its preliminary minor;
- every old object it marks, each pushed on the gray worklist and scanned, the
  objects marked from a conservative root and those born under the monitor
  included;
- every object a frame allocated on the C stack, scanned in place as a root of
  the threads the atom roots walk too.

An old object the mark does not reach is freed by the sweep, so its atoms need
no mark. The mark runs on one thread, so the atom flags take no atomic write.

Set aside: marking atoms during minors too. A minor sees only the young
generation, and the atom sweep needs the whole live set.

## Consequences

- A new path of the major that marks an old object without scanning it would
  free the atoms that object names: the comment in `vader_gc_scan_object` says
  so.
- On a `vader check` of the compiler, the time drops by about 2 % for the same
  resident memory. Programs dominated by interning new strings do not move.
