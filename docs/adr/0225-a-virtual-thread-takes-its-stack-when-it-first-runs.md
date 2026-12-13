# 0225: A virtual thread takes its stack when it first runs

## Status

Accepted (2026-12-14). Amends [0224](0224-a-virtual-thread-has-a-stack-of-1-mib-carved-side-by-side.md):
a record no longer keeps its stack for good.

## Context

A launch took a record and gave it a stack at once: a stack carved and its guard
zone made when no free record had one, and the frame its first switch pops
written at the top, which faults a page in. A thread that has not started holds
nothing on its stack: its entry is rooted by a frame of its record. A program
that launches 10 000 tasks before it joins them paid 10 000 stacks, though at
most one per worker runs at a time.

## Decision

- **On Darwin and Linux a stack is given at the first switch to a thread.** A
  launch takes a record, with a stack or without; the first switch to the thread
  gives it the stack of a free record when its own has none, the calling
  worker's spare records first, then the pool's; a stack is carved only when no
  free record has one. The frame the switch pops is written then.
- **A stack moves from record to record.** Its place stays carved, as 0224 has
  it; a free record that gave its stack waits in a list of its own, and a launch
  takes it after those that have one.
- **A region makes the guard zones of its 8 stacks and writes their top pages
  when it is reserved**, under the pool's lock. A first switch runs on whichever
  worker starts the thread, so with several workers stacks are carved at the
  same time on several of them, and the kernel serialises those changes to the
  mapping at great cost: 10 000 guard zones and top pages take 20 ms on one
  system thread, 134 ms on eight at once. Carved one at a time on the workers,
  `tasks_many_waiting` went from 323 to 562 ms at four workers and from 344 to
  505 ms at eight; carved a region at a time, 349 and 347.
- **Carving takes a lock of its own**, not the pool's. Preparing a region takes
  some 40 us, and a launch takes the pool's lock for a record: under one lock,
  the launching thread waited on the workers that carved, and its threads
  started late. The first placement of `tasks_shifting_load`'s 64 servers,
  which no thread leaves once started, went from 34/30 to as bad as 0/64, and
  two workers took 260 ms instead of 184.
- Windows keeps creating a fiber at the launch: a fiber runs the record it was
  created for.

Weighed and dropped:

- A pool of stacks apart from the records, which a thread takes at its first
  switch and gives back at its end. It removes the list of records without a
  stack, at the cost of a second set of free lists, warm and cold, per worker
  and shared, and of a Windows side that would still bind a fiber to its
  record. Kept for when the stacks change shape again.

## Consequences

- A burst of 10 000 tiny tasks launched then joined, 20 times, at one worker:
  360 -> 40 ms, Go's time, and 231 -> 75 MB resident. At two workers 490 ->
  80 ms. At four and eight the time is the wakes from worker to worker, which
  this does not change. `task_switch` at one worker 87 -> 73 ms, `tasks_divide`
  103 -> 87.
- `tasks_many_waiting` loses at four and eight workers: 314 -> 532 ms and
  318 -> 536. A launch was slow while it carved, so the first worker to take
  threads kept up alone and started some 9 200 of the 10 000. Launches now come
  fast, the threads no worker started pile up, and the other workers are roused
  to take them (0218): the 10 000 spread over every worker, and a message
  becomes a wake from one worker to another, the cost Vader still pays where Go
  does not.
- A thread not yet started has no stack range for the collector to scan: its
  roots are its record's frame alone.
