## One source, every target

Linux, Windows, macOS, WebAssembly: the same source builds for each. Name the target, and build it from the machine you are on, with a C compiler for that target; WebAssembly needs none. While you write, the VM starts the program at once, and it even runs [in this site](/play/).

```sh
vader run .
vader build --target=linux-arm64 --cc=...
vader build --target=wasi-wasm32
```

[Build for another platform](/docs/command-line/#build-for-another-platform)

| Target | What you get |
|---|---|
| `linux-x86_64`, `linux-arm64` | a native binary |
| `darwin-arm64` | a native binary for Apple Silicon |
| `windows-x86_64` | a native `.exe` |
| `wasi-wasm32` | a WebAssembly component, no C compiler needed; partial so far, with no network and one core |
| `browser-wasm32` | a program for a [web page](/docs/web-page/), with the JavaScript that starts it; partial in the same way |
| the VM | the program at once, in a terminal, a debugger or a page |

## Teach the compiler your own rules

Your project has rules the language does not know. Write them as a plugin, in Vader: it reads the declarations of your program, reports its own errors on the right line, and writes the code you would rather not, such as a router out of your `@Route` decorators. No macro language, no second build tool.

```text
[app/main.vader:3:1] error[H6004] build driver reported a problem: `point` needs a capital
```

[Write a build plugin](/docs/build-plugins/)

```vader norun
// Struct names start with a capital, or nothing builds.
Capitalised implements BuildPlugin {
    on_module :: fn(self, ctx: BuildContext, msg: TypecheckedMessage) -> void {
        for d in msg.declarations.filter_is<AST.StructDecl>() {
            if d.name[0..<1].to_upper() != d.name[0..<1] {
                ctx.report(d.name_span, "`${d.name}` needs a capital")
            }
        }
    }
}

build :: fn(args: string[]) -> i32 {
    ctx :: new_build_context(args)
    ctx.add_entry("app", "app/main.vader")
    ctx.use(Capitalised {})
    return ctx.emit_native()
}
```

## Do two things at once

`in_parallel` runs functions at the same time and hands back their results. They are ordinary functions: there is no `async` or `await` to write. A native program uses every core of the machine, and if two tasks change the same value, [the compiler stops you](/tutorial/tasks/).

```vader
# module "main"
# import "std/console"
# import "std/task"
# import "std/time"
load :: fn(page: string) -> string {
    sleep(1.seconds())      // a slow download
    return "${page} loaded"
}

main :: fn() -> i32 {
    // Both at once: one second, not two.
    [a, b] :: in_parallel(() -> load("home"), () -> load("news"))
    println("${a}, ${b}")
    return 0
}
```

```text
home loaded, news loaded
```

## Numbers that know their limits

Give a number its bounds, and the compiler follows them through the arithmetic. An hour cannot be 24, and no test has to say so.

```vader norun
Hour :: Int in 0..=23

next :: fn(h: Hour) -> Hour = (h + 1) % 24

late :: fn(h: Hour) -> Hour = h + 1
// error: expected Hour, got 1..=24
```

## Leave the boilerplate to decorators

`@auto` writes the JSON, the comparison and the display of a type from its fields. [Declare your own](/tutorial/declaring-a-decorator/), and a trait or a plugin reads them.

```vader
# module "main"
# import "std/console"
# import "json"
@auto(ToJson, Equals, Display)
User :: struct {
    @json_name("user_id")
    id: i64
    name: string
    @json_skip
    password: string
}
#
# main :: fn() -> i32 {
#     println(User { .id = 7, .name = "Vader", .password = "secret" }.to_json())
#     return 0
# }
```

```text
{"user_id":7,"name":"Vader"}
```

## Do the work before the program starts

`@comptime` runs ordinary Vader during the build and keeps the result: a table, a parsed file, a check. What fails there fails the build, not your users.

```vader
# module "main"
# import "std/console"
# import "std/iter"
primes_below :: fn(limit: i64) -> i64[] {
    found: i64[*]: []
    for n in 2..<limit {
        if found.all_match(p -> n % p != 0) {
            found.push(n)
        }
    }
    return found
}

PRIMES :: @comptime primes_below(30)
#
# main :: fn() -> i32 {
#     println("${PRIMES}")
#     return 0
# }
```

```text
[2, 3, 5, 7, 11, 13, 17, 19, 23, 29]
```

## Forget a case, and it does not compile

A shape, a missing user, a failed read: one tool says them all, the union. The compiler knows which cases are left, so neither a null nor an error slips through.

```vader norun
load :: fn(path: string) -> Config | IOError | null { ... }

match c :: load("app.json") {
    is Config  -> start(c)
    is IOError -> println(c.msg)
}
// error: variant null is not covered
```

## Use the libraries written in C

Databases, graphics, compression: much of what a program needs exists in C. Say which function you want, and call it like one of yours. The [SQLite](/docs/samples/sqlite_query/) and [raylib](/docs/samples/raylib_sprite/) samples do just that.

```vader
# module "main"
# import "std/console"
// The math library of C, and its `hypot` function.
MATH: CLibrary: CLibrary { .headers = ["<math.h>"] }

@extern(MATH, "hypot")
distance :: fn(x: f64, y: f64) -> f64

main :: fn() -> i32 {
    println("${distance(3.0, 4.0)}")    // C computes it
    return 0
}
```

```text
5.0
```
