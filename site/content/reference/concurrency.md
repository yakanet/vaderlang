# Concurrency

A program runs in tasks. A task runs a function on a stack of its own, beside the code that launched it, and parks where it waits (a `join`, a `sleep`, a full channel, a child process), however deep in its calls: another task runs meanwhile. Nothing marks a function as one that may park. `main` is the first task.

Tasks run on as many system threads as the processors the program may use, or as many as `VADER_THREADS` says: two of them may run at the same instant, and the rules below keep a program's meaning whatever their number.

## Tasks

`launch(entry)` (`std/task`) starts a task that runs `entry` and gives back a `Task<T>`, `T` being what `entry` returns. `t.join()` waits for the end of the task and gives back its result, or `Cancelled` (§*Cancellation*).

```vader
import "std/console"
import "std/task"
import "std/time"

fetch :: fn(n: i64) -> i64 {
    sleep(n.millis())
    return n * 10
}

main :: fn() -> i32 {
    a :: launch(() -> fetch(3))
    b :: launch(() -> fetch(1))
    println("${a.join()} ${b.join()}")    // 30 10
    rs :: join_all([launch(() -> fetch(2)), launch(() -> fetch(1))])
    println("${rs[0]} ${rs[1]}")          // 20 10: the order of the tasks
    return 0
}
```

- The code after `launch` goes on until it parks, then the task starts.
- A task can be joined several times, by several tasks: each `join` gives back the same value.
- `t.is_ready()` tells whether the task has ended, so that `join` would not wait. It never parks, so a loop can poll it.
- A task shows as `task #N`, its number in the order the program launched them. Two tasks are equal when they are the same task.
- `launch(...)` as a statement launches the task without waiting for it, as a bare call drops its value. The compiler warns when a `Task` is thrown away this way, since nothing can join it any more: `_ :: launch(...)` discards it on purpose, and `defer launch(...)` is exempt.
- When `main` returns, the tasks still running are cancelled, stderr names them in the order they were launched, and the exit code is not zero. A task cancelled before, or launched by one before its defers ran, is waited for without being named.
- When every task waits, and none on a sleep, a read of stdin or a child, nothing will wake one: the program stops on a deadlock and names the tasks.
- A debug build names a task in these reports after the place of its `launch`, which `launch` takes through `@call_site()` (§*The place of a call: `@call_site()`*): `task #3 (launched at src/main.vader:12:5, in `main`)`. A release build names it `task #3`.

## Several computations at once

`in_parallel(a, b)` (`std/task`) runs the functions `a` and `b` at the same time, and gives back the tuple of what each returned. `in_parallel(a, b, c)` runs three.

```vader
import "std/task"

sum :: fn(xs: i64[], lo: i64, hi: i64) -> i64 {
    if hi - lo <= 1000 {
        total: i64 = 0
        for i in lo..<hi {
            total += xs[i]
        }
        return total
    }
    middle :: lo + (hi - lo) / 2
    [left, right] :: in_parallel(() -> sum(xs, lo, middle), () -> sum(xs, middle, hi))
    return left + right
}
```

- The call returns once every function has returned: nothing it runs outlives it, and there is no task to join.
- The caller runs the first function itself. Each other one runs on a free core when there is one; otherwise the caller runs it once the first has returned, so a split nobody needed costs a call.
- A failure is a value: a function that returns `T | SomeError` gives it back as it is, and the others still run to their end.
- Cancelling the task that calls `in_parallel` cancels what it runs.
- A report names a function `in_parallel` runs beside the caller as a fork of the caller's task: `a fork of task #3`, `a fork of main`.

## The elements of an array, several at a time

`xs.in_parallel()` (`std/task`) runs the steps that follow on several elements of the array `xs` at a time, up to a terminal that gives back the result. A range of an integer type within `i64` works as an array does, and so does an iterator, a generator's included. A range of `u64` or `char` is an error.

```vader
import "std/task"

words: string[*]: ["pear", "fig", "kiwi"]
lengths :: words.in_parallel().map((w: string) -> w.byte_len()).collect()   // [4, 3, 4]
n: i64: 1000
total :: (1..=n).in_parallel().filter((k: i64) -> k % 7 == 0).sum()
```

- The steps are `map`, `filter` and `flat_map`. They run nothing: the terminal runs every element through them.
- The terminals are `collect`, `sum`, `count`, `min`, `max`, `min_by`, `max_by`, `any_match`, `all_match`, `find` and `each`.
- The result keeps the order of the elements: `collect` lists them in the order of `xs`, and `min` gives back the first of equal ones. `each` runs in no order, and `find` gives back an element that holds, not always the first.
- The elements are split in a few parts per core. An element that waits, on a channel, a socket or a sleep, lets the other elements of its part run meanwhile.
- An element must not wait for what another element of the same chain does: the elements of a part start in turn, so the one it waits for may never start, and the program stops on a deadlock.
- `xs.in_parallel(at_most = n)` never runs more than `n` elements at once: a bound on the requests a loop of fetches makes.
- `any_match`, `all_match` and `find` stop looking once they know their answer.
- An iterator gives its elements one at a time: what it runs to give one, and the steps written before `.in_parallel()`, run for one element at a time, beside the steps that follow.

## Values shared between tasks

A value passes from one task to another through a gate:

- the captures of the lambda passed to `launch`;
- the result of a `join`;
- a message sent and received on a `Channel<T>`;
- the value of a `Shared<T>`, inside `locked`;
- a `@singleton` a task calls;
- a function value a task runs;
- the functions `in_parallel` runs, against one another;
- the functions the steps and the terminal of `.in_parallel()` run, against one another and against themselves on other elements.

At each gate, the compiler compares what the task does with the value and what the code beside it does while the task runs. A task runs until the `join` that follows its launch: the call itself, or a loop over the array or the literal that holds the tasks.

| The task | The code beside, while the task runs | Verdict |
|---|---|---|
| reads it | reads it, or no longer touches it | accepted |
| reads it | writes it | an error |
| writes it | no longer touches it | accepted: the task owns it |
| writes it | reads or writes it | an error |

```vader
level :: Level {}
ai :: launch(() -> think(level))
update(level)                      // error: `update` writes `level.bots` while the task reads it
ai.join()
view :: level.deep_copy()
launch(() -> think(view)).join()   // ok: the task reads its own copy
```

- A value two tasks write is an error, and so is a captured variable reassigned while a task holds it.
- A loop variable is bound afresh at each turn (§*`for` (universal loop)*): `for f in files { launch(() -> scan(f)) }` gives each task its own `f`.
- The comparison follows aliases through fields and calls: after `bots :: level.bots`, `bots.push(b)` writes `level`. A function that hands its parameter to a task hands it for its callers too.
- It follows a value into what keeps it: after `all.push(boxes[0])` or `all :: boxes.clone()`, `all[0].n = 1` writes the element of `boxes`. `clone()` copies the array, `deep_copy()` its elements too.
- Growing an array or replacing one of its elements leaves the objects it held alone: a task may read `one :: boxes[0]`, or a clone of `boxes`, while `boxes.push(b)` runs beside it.
- A function that runs a parameter at the same time as something else, before it returns, says so to its callers too: a parameter run in a task and called beside it, two parameters run at once, or a parameter run while the function writes another. What a caller hands such a function is compared as the code of two tasks is, a lambda run twice at once included.
- The steps of `.in_parallel()` count as running from the step to the terminal that follows. A stage bound to a name, `stage :: xs.in_parallel().map(f)`, therefore runs until `stage.sum()`, and a write in between to what `f` reads is an error.
- A task that runs a function value whose body the compiler cannot see, one read from a field or given back by a call, is an error. A parameter, a lambda of the body and a named function are seen.
- A value of a trait that several tasks run at once, as the tasks a loop launches do, may be any of its implementations. Each implementation answers for its own members: what one writes below its `self` must go through a `Shared`, an `AtomicInt` or an `AtomicBool`, or through a field of another trait, whose implementations answer in turn. A write that does not is an error at the write, even in an implementation whose values never reach those tasks.

```vader
Handler :: trait {
    handle :: fn(self, request: Request) -> Response
}
Counter :: struct { hits: i32 }
Counter implements Handler {
    handle :: fn(self, request: Request) -> Response {
        self.hits += 1                 // error: a `Handler` several tasks run at once
        return ok()
    }
}
Tally :: struct { hits: AtomicInt }
Tally implements Handler {
    handle :: fn(self, request: Request) -> Response {
        self.hits.fetch_add(1)         // ok
        return ok()
    }
}
serve :: fn(handler: Handler) -> void {
    for connection in connections() {
        launch(() -> answer(connection, handler.handle(read(connection))))
    }
}
```
- The error proposes a way out that fits the case: move the access after the `join`, let each task give back its own value, or copy the value with `deep_copy` (`std/core`), which keeps the sharing and the cycles inside the value and refuses a function value.

## Synchronised types

The types of `std/task` that several tasks reach at once, each through its own operations: `Task`, `Channel`, `Shared`, `AtomicInt` and `AtomicBool`. `deep_copy` shares them instead of copying them.

- `Channel<T> { .capacity = n }` is a queue of messages. `send` parks while it is full and `receive` while it is empty; a message sent belongs to its receiver. After `close`, the receivers take the messages it holds, then get `Closed`. A `for` over a channel receives until it is closed and drained, and a capacity of `UNBOUNDED` never makes a sender wait. `poll` and `offer` never park: `poll` gives `Empty` when the channel holds no message, and `offer` gives the message back when the channel is full or closed, `Sent` otherwise.
- `shared(value)` gives a `Shared<T>`, and `cell.locked(body)` runs `body` on its value, holding its lock. Each `Shared<T>` has a lock of its own: bodies over two values run at once, and a task waiting for a lock parks while the others run. `body` must not park (no `send`, `receive`, `join` or other `locked`, even on the same value), and nothing it reaches of the value may outlive it.
- `AtomicInt` (`load`, `store`, `fetch_add`, `compare_and_set`) and `AtomicBool` (`load`, `store`) hold a value several tasks read and write at once.

A task that may reach an `@extern` function marked `@main_thread` is an error (§*`@main_thread`: a C function bound to the main thread*).

## Waiting

- `sleep(d)` (`std/task`) parks the task for at least `d` while the others run. A task alone waits on the system clock.
- With `VADER_VIRTUAL_CLOCK` set, the clock counts the sleeps alone: with no task ready, it jumps to the end of the nearest one, so what a program prints depends on the order of its deadlines, never on how long its work took. Of two sleeps that end together, the one that began first ends first.
- Under the virtual clock, a task that waits on the system (stdin, a child, a pipe, a socket) holds the clock: that wait counts as work. A deadline given to the wait itself, as `poll_stdin(d)` or the deadline of a socket read, runs on the system's clock. The sleep of another task does not end meanwhile: a `timeout` around such a wait does not expire before it ends, and a program that needs a sleep to end while it waits on the system waits for ever.
- A read of stdin (`std/console`) may park, and so may `poll_stdin(d)`, which waits at most `d` for stdin to have something to read: a block that holds a lock can make neither. Both park the task while the others run. A read or a write of a file, and a write to stdout or stderr, block the program: no other task runs meanwhile. In WebAssembly they may park instead, and a block that holds a lock can make none of them, `println` included. A write to the stdin of a child (`std/process`) parks the task while the pipe is full, except on Windows, where it blocks the program.
- `spawn` (`std/process`) parks the calling task while its child runs, and a task cancelled meanwhile kills its child.
- A task gives way to the others only where it parks. A loop that computes without parking calls `give_way_now_and_then()` (`std/task`), which lets the other tasks run every so many calls; a read, a write and an `accept` of a TCP socket (`std/net`) already do, so a connection that never has to wait keeps no other task from running.

## Combinators

`std/task` waits for several tasks at once. A combinator returns once every task it was given has ended: one it cancels has run its defers. Those that cancel, `try_join_all`, `race`, `join_any` and `timeout`, also cancel their tasks when the task waiting in them is cancelled.

- `join_all(ts)` gives every result, in the order of `ts`.
- `try_join_all(ts)` gives every result, unless one fails: the first task to end with an error, `Cancelled` included, cancels the others, and its error is given back.
- `race(ts)` gives the result of the first task to end and cancels the others. Of two that had ended before the call, the first in `ts` wins.
- `join_any(ts)` gives the first success and cancels the others; when every task fails, the error of the last to end.
- `timeout(t, d)` gives the result of `t` when it ends within `d`; otherwise it cancels `t` and gives a `TimeoutError`.

## Cancellation

`t.cancel()` cancels a task: it runs its pending defers in reverse order and ends without finishing its body. Its `join` then gives back `Cancelled`, an `Error` of `std/core`.

- The cancel does not wait for the defers; `join` does.
- A task that has ended stays as it was, one that has not started runs nothing, and a task that cancels itself does not come back from the call.
- Cancelling a task cancels the tasks it launched that are still running, and its own defers run once theirs have. A task that returns leaves the tasks it launched running, and what the defers of a cancelled task launch runs on.
- A defer that parks while its task is cancelled parks that task, not the one that cancelled it.
- A stop (a `panic`, a failed run-time check) runs the pending defers of the task that stops, not those of the other tasks (§*`defer`*).
- Once a task stops, it is the only one left to run: the other tasks never run again, on any core. Its defers may still sleep or wait for input and output; one that waits for another task, a channel or a lock another task holds ends the program at once.
