# A command-line program

This page writes `find`, which prints the lines of a file that hold a word. It then does what a shell expects of a tool: it says what went wrong, reads its standard input and takes options.

## Arguments and a file

`main` may take the command line: the name of the program first, then its arguments. What it returns is the exit code.

```vader command
# module "main"
import "std/console"
import "std/fs"
import "std/string"

main :: fn(args: string[]) -> i32 {
    if args.len() != 3 {
        eprintln("usage: find <word> <file>")
        return 2
    }
    path :: args[2]
    text :: read_file_string(path) else {
        eprintln("find: ${path}: ${text.message()}")
        return 1
    }
    for line in text.lines() {
        if args[1] in line {
            println(line)
        }
    }
    return 0
}
```

`read_file_string` returns the text or an error. Inside the `else`, `text` is that error; after it, `text` is the string. With this file:

```sh
cat shopping.txt
```

```text
green tea
cups
black tea
mint tea
```

What follows the name of the program goes to it:

```sh
vader run find.vader tea shopping.txt
```

```text
green tea
black tea
mint tea
```

The library: [`std/fs`](/lib/std/fs/) also lists, copies and removes files, and [`std/path`](/lib/std/path/) takes a path apart.

## What the shell sees

The shell reads the exit code: 0 when all went well. The codes above 0 are yours to choose; here 1 is a failure, and 2 a command written wrong, as many tools do.

```sh
vader run find.vader tea missing.txt
echo $?
```

```text
find: missing.txt: file not found
1
```

`eprintln` writes to the standard error. In `find tea shopping.txt > teas.txt`, the message of a failure stays on the screen, and `teas.txt` receives the lines alone.

## The standard input

Without a file, `find` now reads its standard input, so that it takes the output of another program.

```vader command
# module "main"
# import "std/console"
# import "std/fs"
# import "std/string"
import "std/io"

// The text of the file `path`, or of the standard input for `-`.
read_input :: fn(path: string) -> string | IOError {
    if path == "-" {
        return read_stdin_to_end()
    }
    return read_file_string(path)
}

main :: fn(args: string[]) -> i32 {
    if args.len() < 2 || args.len() > 3 {
        eprintln("usage: find <word> [file]")
        return 2
    }
    path :: if args.len() == 3 { args[2] } else { "-" }
    text :: read_input(path) else {
        eprintln("find: ${path}: ${text.message()}")
        return 1
    }
#     for line in text.lines() {
#         if args[1] in line {
#             println(line)
#         }
#     }
#     return 0
# }
```

```sh
vader run find.vader mint < shopping.txt
```

```text
mint tea
```

This reads the whole input before it looks at the first line. For an input that is large or never ends, `read_line` of [`std/console`](/lib/std/console/) takes one line at a time.

## Options

The module `cli` reads the options from a list that describes them. The same list writes the help.

```vader command
# module "main"
# import "std/console"
# import "std/fs"
# import "std/io"
# import "std/string"
import "cli"
import "std/iter"

FLAGS: FlagSpec[]: [
    FlagSpec {
        .name = "count",
        .alias = "c",
        .kind = .Bool,
        .help = "Print how many lines match, and not the lines",
    },
    FlagSpec {
        .name = "max",
        .value_name = "N",
        .kind = .Int,
        .help = "Print the first N lines alone",
    },
    FlagSpec {
        .name = "help",
        .kind = .Bool,
        .help = "Print this help",
    },
]
USAGE   :: "[options] <word> [file]"
SUMMARY :: "print the lines that hold a word"

matching :: fn(text: string, word: string) -> string[] =
    text.lines().filter((line) -> word in line).collect()
#
# read_input :: fn(path: string) -> string | IOError {
#     if path == "-" {
#         return read_stdin_to_end()
#     }
#     return read_file_string(path)
# }

main :: fn(args: string[]) -> i32 {
    parsed :: parse(args[1..<args.len()], FLAGS)
    given :: parsed.positionals
    if parsed.bool_flag("help") {
        print(render_program_help("find", USAGE, SUMMARY, FLAGS))
        return 0
    }
    if parsed.errors.len() > 0 {
        eprintln("find: ${parsed.errors[0]}")
        return 2
    }
    if given.len() == 0 || given.len() > 2 {
        eprintln("usage: find ${USAGE}")
        return 2
    }
    path :: if given.len() == 2 { given[1] } else { "-" }
    text :: read_input(path) else {
        eprintln("find: ${path}: ${text.message()}")
        return 1
    }
    found :: matching(text, given[0])
    if parsed.bool_flag("count") {
        println(found.len())
        return 0
    }
    for line in found.take(parsed.int_flag("max", found.len())) {
        println(line)
    }
    return 0
}
```

```sh
vader run find.vader --max=2 tea shopping.txt
```

```text
green tea
black tea
```

An option the list does not have, or a value of the wrong kind, is one of the `errors`:

```sh
vader run find.vader --max=two tea shopping.txt
echo $?
```

```text
find: --max=two: expected an integer, got "two"
2
```

```sh
vader run find.vader --help
```

```text
find [options] <word> [file]: print the lines that hold a word

OPTIONS:
  -c, --count                 Print how many lines match, and not the lines
      --max=<N>               Print the first N lines alone
      --help                  Print this help
```

The options come before the word. After it, everything is an argument, even what starts with a dash.

The library: [`cli`](/lib/cli/).

## Test what it computes

`matching` stays out of `main` so that a test can call it without a file or a command line.

```vader test
# module "main"
# import "std/iter"
# import "std/string"
import "std/testing"

# matching :: fn(text: string, word: string) -> string[] =
#     text.lines().filter((line) -> word in line).collect()
#
@test
test_matching_keeps_the_order_of_the_lines :: fn() -> void {
    assert_eq(matching("green tea\ncups\nblack tea\n", "tea"), ["green tea", "black tea"])
}
```

```text
main.vader
  ok test_matching_keeps_the_order_of_the_lines

1 test | 1 pass | 0 fail
```

[Tests](/docs/tests/) shows the rest.

## Give it to someone

```sh
vader build --release find.vader
./find tea shopping.txt
```

`find` is one binary, which runs without `vader`. [The command line](/docs/command-line/) shows how to build it for another platform, and [A project](/docs/project/) how to split it into modules once it grows.
