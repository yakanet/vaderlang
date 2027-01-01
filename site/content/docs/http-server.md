# An HTTP server

This page writes a small service that keeps a list of songs: a program asks for the list, or adds a song to it. The module `http` is young, and its names may still change.

## A first answer

`listen` takes a port, and `serve` hands each request to a function, which returns the response.

```vader norun
# module "main"
import "http"
import "std/console"
import "std/net"

main :: fn() -> i32 {
    listener :: listen(loopback(8080)) else {
        eprintln("cannot listen: ${listener.message()}")
        return 1
    }
    println("http://localhost:8080")
    ended :: serve(listener, (request) -> new_response(STATUS_OK, "Hello from ${request.target}\n"))
    eprintln("stopped: ${ended.message()}")
    return 1
}
```

While it runs, in another terminal:

```console
$ curl http://localhost:8080/songs
Hello from /songs
```

`loopback` answers this machine alone; `all_interfaces(8080)` answers the network. `serve` returns only when it can accept no more connections, so the program stops with Ctrl+C.

## Choose the answer

The method and the target of a request say what it asks for. Here a response is JSON ([JSON](/docs/json/)), and a request for another target, or with another method, gets an error.

```vader test
# module "main"
import "http"
import "json"
# import "std/collections"
# import "std/io"
import "std/testing"

@auto(ToJson)
Song :: struct {
    title: string
    seconds: i64
}

json_response :: fn(status: Status, value: JsonValue) -> Response {
    response :: new_response(status, "${value}")
    response.headers.set("Content-Type", "application/json")
    return response
}

refusal :: fn(status: Status, reason: string) -> Response {
    entries :: Map<string, string> {}
    entries["error"] = reason
    return json_response(status, entries.to_json_value())
}

answer :: fn(songs: Song[], request: Request) -> Response {
    if request.target != "/songs" {
        return refusal(STATUS_NOT_FOUND, "nothing at ${request.target}")
    }
    if request.method != .Get {
        return refusal(STATUS_METHOD_NOT_ALLOWED, "GET only")
    }
    return json_response(STATUS_OK, songs.to_json_value())
}

// The text a response carries.
text_of :: fn(response: Response) -> string {
    bytes :: BufferedReader { .source = response.body }.read_to_end(1000) else return "unreadable"
    return bytes.bytes_to_string()
}

@test
test_the_list_is_json :: fn() -> void {
    response :: answer([Song { .title = "Blue", .seconds = 214 }], new_request(.Get, "/songs", ""))
    assert_eq(text_of(response), """[{"title":"Blue","seconds":214}]""")
}

@test
test_another_target_is_not_found :: fn() -> void {
    response :: answer([], new_request(.Get, "/albums", ""))
    assert_eq(response.status, STATUS_NOT_FOUND)
}
```

```text
main.vader
  ok test_the_list_is_json
  ok test_another_target_is_not_found

2 tests | 2 pass | 0 fail
```

`answer` takes a request and returns a response, so a test calls it without a network. The target holds the path and the query, so `/songs?sort=title` is not equal to `/songs`. `split_first("?")` parts them, and gives `null` when there is no query; `percent_decode` of [`std/uri`](/lib/std/uri/) decodes each part.

## Keep a value between two requests

Each connection runs in a task of its own, and several requests are answered at once. What they share goes behind `shared` ([Several things at once](/docs/several-things-at-once/)).

```vader norun
# module "main"
# import "http"
# import "json"
# import "std/collections"
# import "std/console"
# import "std/io"
# import "std/net"
import "std/task"
#
# @auto(ToJson)
# Song :: struct {
#     title: string
#     seconds: i64
# }
#
# json_response :: fn(status: Status, value: JsonValue) -> Response {
#     response :: new_response(status, "${value}")
#     response.headers.set("Content-Type", "application/json")
#     return response
# }
#
# refusal :: fn(status: Status, reason: string) -> Response {
#     entries :: Map<string, string> {}
#     entries["error"] = reason
#     return json_response(status, entries.to_json_value())
# }

BadSong :: struct { reason: string }

BadSong implements Error -> self.reason

// The song a request carries, in 10,000 bytes at most.
read_song :: fn(request: Request) -> Song | BadSong {
    bytes :: BufferedReader { .source = request.body }.read_to_end(10_000)
        else return BadSong { .reason = bytes.message() }
    value :: parse(bytes.bytes_to_string()) else return BadSong { .reason = value.message() }
    title :: value.string_member("title") else return BadSong { .reason = "no title" }
    seconds :: value.number_member("seconds") else return BadSong { .reason = "no seconds" }
    return Song { .title, .seconds = i64(seconds) }
}

add_song :: fn(songs: Shared<Song[*]>, request: Request) -> Response {
    song :: read_song(request) else return refusal(STATUS_BAD_REQUEST, song.message())
    songs.locked((list) -> list.push(song.deep_copy()))
    return json_response(STATUS_CREATED, song.to_json_value())
}

answer :: fn(songs: Shared<Song[*]>, request: Request) -> Response {
    if request.target != "/songs" {
        return refusal(STATUS_NOT_FOUND, "nothing at ${request.target}")
    }
    if request.method == .Post {
        return add_song(songs, request)
    }
    if request.method != .Get {
        return refusal(STATUS_METHOD_NOT_ALLOWED, "GET or POST")
    }
    all :: songs.locked((list) -> list.deep_copy())
    return json_response(STATUS_OK, all.to_json_value())
}

main :: fn() -> i32 {
    none: Song[*]: []
    songs :: shared(none)
#     listener :: listen(loopback(8080)) else {
#         eprintln("cannot listen: ${listener.message()}")
#         return 1
#     }
    ended :: serve(listener, (request) -> answer(songs, request))
#     eprintln("stopped: ${ended.message()}")
#     return 1
# }
```

```console
$ curl -d '{"title": "Blue", "seconds": 214}' http://localhost:8080/songs
{"title":"Blue","seconds":214}
$ curl -d '{"title": "Rain"}' http://localhost:8080/songs
{"error":"no seconds"}
$ curl http://localhost:8080/songs
[{"title":"Blue","seconds":214}]
```

A body can be read only once, and `read_to_end` refuses one longer than the limit you give. A copy goes in and out of the lock: the list must not be read or changed outside it.

## Around every request

A `Middleware` runs around the handler: it sees the request first, and the response last. This one writes a line on the standard error for each request the handler answers:

```vader norun
# module "main"
import "http"
import "std/console"
import "std/net"
import "std/time"

Hello :: struct {}

Hello implements Handler {
    handle :: fn(self, request: Request) -> Response | Error = new_response(STATUS_OK, "Hello\n")
}

Log :: struct {}

Log implements Middleware {
    around :: fn(self, request: Request, next: Handler) -> Response | Error {
        response :: next.handle(request) else is Error { return response }
        eprintln("${request.method} ${request.target} ${u16(response.status)}")
        return response
    }
}

main :: fn() -> i32 {
#     listener :: listen(loopback(8080)) else {
#         eprintln("cannot listen: ${listener.message()}")
#         return 1
#     }
    ended :: serve(
        listener,
        with_middlewares(Hello {}, [Log {}]),
        ServeOptions {
            .timeouts = Timeouts { .idle = 20.seconds() },
            .connections = 100,
        },
    )
#     eprintln("stopped: ${ended.message()}")
#     return 1
# }
```

A handler in a struct, as `Hello`, may hold what the answers need: the songs, the address of another service. An error a handler returns gives the client a bare `500`, and goes to the standard error, unless a middleware answers in its place. A panic, such as an index out of bounds, is no such error: it stops the whole server.

`ServeOptions` sets how long a client may take and how many are served at a time. Its defaults close the connection of a client that is too slow, so a server needs none of them to start with.

`http` speaks HTTP/1.1 without encryption. For `https`, put the service behind a proxy that holds the certificate.

The library: [`http`](/lib/http/), which also sends requests with `HttpClient`, and [`std/net`](/lib/std/net/).
