# Several things at once

This page checks the links of a site. Each check waits for the network, so doing them one after the other wastes most of the time.

## The elements of a list

`.in_parallel()` in a chain runs the steps after it on several elements at a time.

```vader
# module "main"
# import "std/console"
# import "std/iter"
import "std/task"
import "std/time"

LINKS: string[]: ["/start", "/old", "/tutorial", "/play"]

NoAnswer :: struct { link: string }

NoAnswer implements Error -> "${self.link} does not answer"

// The size of the page `link` leads to. The sleep stands for the network.
fetch :: fn(link: string) -> i64 | NoAnswer {
    sleep(100.millis())
    if link == "/old" {
        return NoAnswer { .link }
    }
    return link.byte_len() * 100
}

main :: fn() -> i32 {
    pages :: LINKS.in_parallel().map(fetch).collect()
    for [link, page] in LINKS.zip(pages) {
        if page is NoAnswer {
            println(page.message())
        } else {
            println("${link}: ${page} bytes")
        }
    }
    return 0
}
```

```text
/start: 600 bytes
/old does not answer
/tutorial: 900 bytes
/play: 500 bytes
```

The results come in the order of the list, whichever check ends first. An error is a result like another: one dead link stops nothing, and the loop reports it.

Hundreds of requests at once would upset a server. `.in_parallel(at_most = 8)` never runs more than eight.

The same chain shares a long computation between the cores. For two or three different things, `in_parallel(a, b)` runs the functions `a` and `b` and gives back both results.

## A result they share

Adding to a variable from several tasks loses additions, and the compiler refuses it:

```vader norun
total: i64 = 0
LINKS.in_parallel().each(fn(link: string) {
    total += fetch(link) else 0
})
```

The error proposes the two ways out: let each task return its part, or share the value.

Most often, returning the part is enough:

```vader
# module "main"
# import "std/console"
# import "std/task"
# import "std/time"
#
# LINKS: string[]: ["/start", "/old", "/tutorial", "/play"]
#
# NoAnswer :: struct { link: string }
#
# NoAnswer implements Error -> "${self.link} does not answer"
#
# // The size of the page `link` leads to. The sleep stands for the network.
# fetch :: fn(link: string) -> i64 | NoAnswer {
#     sleep(100.millis())
#     if link == "/old" {
#         return NoAnswer { .link }
#     }
#     return link.byte_len() * 100
# }
#
# main :: fn() -> i32 {
total :: LINKS
    .in_parallel()
    .map((link: string) -> fetch(link) else 0)
    .sum()
println("${total} bytes")
#     return 0
# }
```

```text
2000 bytes
```

When the tasks fill one value together, here a total and the list of the dead links, `shared` puts it behind a lock:

```vader
# module "main"
# import "std/console"
# import "std/string"
# import "std/task"
# import "std/time"
#
# LINKS: string[]: ["/start", "/old", "/tutorial", "/play"]
#
# NoAnswer :: struct { link: string }
#
# NoAnswer implements Error -> "${self.link} does not answer"
#
# // The size of the page `link` leads to. The sleep stands for the network.
# fetch :: fn(link: string) -> i64 | NoAnswer {
#     sleep(100.millis())
#     if link == "/old" {
#         return NoAnswer { .link }
#     }
#     return link.byte_len() * 100
# }
#
Report :: struct {
    bytes: i64 = 0
    dead: string[*] = []
}

main :: fn() -> i32 {
    report :: shared(Report {})
    LINKS.in_parallel().each(fn(link: string) {
        page :: fetch(link)
        report.locked(fn(r) {
            if page is NoAnswer {
                r.dead.push(link)
            } else {
                r.bytes += page
            }
        })
    })
    println(report.locked((r) -> "${r.bytes} bytes, dead: ${r.dead.join(", ")}"))
    return 0
}
```

```text
2000 bytes, dead: /old
```

`locked` runs its function while no other task has the value. That function must not wait: `fetch` stays outside, and so does `println`, which waits in a browser. It must not keep a part of the value for later either. For a lone integer, `AtomicInt` and its `fetch_add` do without a lock.

## A limit on the wait

`launch` starts a task. `join` waits for its end and gives back its result, or `Cancelled` if something cancelled it. `timeout` waits for a given time at most.

```vader
# module "main"
# import "std/console"
# import "std/string"
# import "std/task"
# import "std/time"
#
fetch :: fn(link: string) -> i64 {
    defer println("${link}: closed")
    sleep(if link == "/archive" { 5.seconds() } else { 100.millis() })
    return link.byte_len() * 100
}

main :: fn() -> i32 {
    for link in ["/start", "/archive"] {
        page :: launch(() -> fetch(link)).timeout(500.millis())
        if page is i64 {
            println("${link}: ${page} bytes")
        } else {
            println("${link}: ${page.message()}")
        }
    }
    return 0
}
```

```text
/start: closed
/start: 600 bytes
/archive: closed
/archive: timed out after 500 ms
```

A task out of time is cancelled where it waits. Its `defer`s run before `timeout` returns, so the file or the connection it held is closed.

A task that computes never waits, and the cancel has no hold on it: `timeout` comes back once it ends. In such a loop, `give_way_now_and_then()` gives the cancel a place to act.

## Work that goes on beside

The links are now found while others are checked, with the first `fetch` again. One task finds them and sends them on a `Channel`; `main` receives and checks them.

```vader
# module "main"
# import "std/console"
# import "std/string"
# import "std/task"
# import "std/time"
#
# LINKS: string[]: ["/start", "/old", "/tutorial", "/play"]
#
# NoAnswer :: struct { link: string }
#
# NoAnswer implements Error -> "${self.link} does not answer"
#
# // The size of the page `link` leads to. The sleep stands for the network.
# fetch :: fn(link: string) -> i64 | NoAnswer {
#     sleep(100.millis())
#     if link == "/old" {
#         return NoAnswer { .link }
#     }
#     return link.byte_len() * 100
# }
#
find_links :: fn(links: Channel<string>) -> void {
    defer links.close()
    for link in LINKS {
        sleep(20.millis())
        println("found ${link}")
        links.send(link)
    }
}

main :: fn() -> i32 {
    links :: Channel<string> { .capacity = 1 }
    finder :: launch(() -> find_links(links))
    for link in links {
        page :: fetch(link)
        println("${link}: ${if page is NoAnswer { "dead" } else { "fine" }}")
    }
    _ :: finder.join()
    return 0
}
```

```text
found /start
found /old
found /tutorial
/start: fine
found /play
/old: dead
/tutorial: fine
/play: fine
```

The `for` ends once the channel is closed and empty; without the `close`, `main` would wait for ever. With a capacity of 1, `find_links` waits when a link is already in the channel: it never runs far ahead of the checks. Several tasks may receive from the same channel, and each message goes to one of them.

`main` waits for `finder` before it returns. A task still running when `main` returns is cancelled, and the program says so and exits with an error.

## Which one to take

| You have | Take |
|---|---|
| a list, the same work on each element | `xs.in_parallel()` and a chain |
| two or three different computations | `in_parallel(a, b)` |
| a task to wait for, cancel or limit in time | `launch`, then `join`, `cancel` or `timeout` |
| several sources for one answer | `join_any` for the first to succeed, `race` for the first to end, error or not |
| one side that produces, another that consumes | a `Channel` |
| a counter several tasks change | `AtomicInt` |
| another value several tasks change | `shared` and `locked` |

The library: [`std/task`](/lib/std/task/). The rules: §*Concurrency*.
