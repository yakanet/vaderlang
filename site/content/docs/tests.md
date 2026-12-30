# Tests

A test is a function marked `@test`, usually written at the end of the file it tests. `vader test` runs the tests of a project; a build neither checks nor compiles them, so they weigh nothing in the program.

## A first test

A test takes nothing and returns nothing. It passes when it reaches its end, and `assert_eq` stops it when the two values differ: the one the program gives first, the one expected second.

```vader test
# module "main"
import "std/testing"

double :: fn(n: i64) -> i64 = n * 2

@test
test_double :: fn() -> void {
    assert_eq(double(21), 42)
}
```

```text
main.vader
  ok test_double

1 test | 1 pass | 0 fail
```

`vader test` prints a line per test, with the time it took, left out on this page.

The library: [`std/testing`](/lib/std/testing/). The command: `vader test --help`.

## When a test fails

A failure shows both values, and the other tests still run. Two values longer than a word come one under the other, with a mark where they part.

```vader test
# module "main"
import "std/testing"

greeting :: fn(name: string) -> string = "Hello, ${name}!"

@test
test_greeting :: fn() -> void {
    assert_eq(greeting("Vader"), "Hello, Vader.")
}

@test
test_length :: fn() -> void {
    assert_eq(greeting("Vader").len(), 13)
}
```

```text
main.vader
  FAIL test_greeting
    panic: assert_eq failed (- expected, + got)
    - Hello, Vader.
    + Hello, Vader!
                  ^
  ok test_length

2 tests | 1 pass | 1 fail
```

Under each failure, `vader test` also lists the calls that led there, the line of the test among them. The command then exits with 1, which is what a CI looks at.

## Comparing structs

`assert_eq` needs to compare two values and to show them. `@auto(Equals, Display)` above a struct writes both ([Decorators](/tutorial/the-compiler-s-decorators/)). Here, `moved` goes the wrong way:

```vader test
# module "main"
import "std/testing"

@auto(Equals, Display)
Point :: struct { x: i64, y: i64 }

moved :: fn(p: Point, dx: i64) -> Point = Point { ...p, .x = p.x - dx }

@test
test_moved_goes_right :: fn() -> void {
    assert_eq(moved(Point { .x = 1, .y = 2 }, 3), Point { .x = 4, .y = 2 })
}
```

```text
main.vader
  FAIL test_moved_goes_right
    panic: assert_eq failed (- expected, + got)
    - Point { x: 4, y: 2 }
    + Point { x: -2, y: 2 }
                 ^

1 test | 0 pass | 1 fail
```

## Comparing arrays

Two arrays are compared element by element, and a failure shows those that differ, each with its index. This test expects a 5 among the even numbers:

```vader test
# module "main"
import "std/iter"
import "std/testing"

evens :: fn(limit: i64) -> i64[*] = [...(0..<limit).filter((n) -> n % 2 == 0)]

@test
test_evens :: fn() -> void {
    assert_eq(evens(8), [0, 2, 5, 6])
}
```

```text
main.vader
  FAIL test_evens
    panic: assert_eq failed: the arrays differ (- expected, + got)
    - [2] 5
    + [2] 4

1 test | 0 pass | 1 fail
```

## Testing what can fail

A function that can fail returns its result or an error ([Errors](/tutorial/errors-are-values/)). A test takes the result with `else`, and `fail` ends it with a message when there is none; `assert` takes a condition, and the message that says which case it was.

```vader test
# module "main"
import "std/string"
import "std/testing"

@test
test_a_number_reads :: fn() -> void {
    port :: parse_int("8080") else return fail("8080 is a number")
    assert_eq(port, 8080)
}

@test
test_a_word_is_no_number :: fn() -> void {
    assert(parse_int("http") is ParseError, "http is no number")
}
```

```text
main.vader
  ok test_a_number_reads
  ok test_a_word_is_no_number

2 tests | 2 pass | 0 fail
```

## Running some tests, and again

```sh
vader test                       # every test under the current folder
vader test shop/cart             # those of one folder
vader test --filter='*moved*'    # those a pattern matches
vader test --watch               # stay, and run again what a change touches
```

`--watch` runs the tests of a module again as soon as a source file it is compiled from is saved. A data file a test reads is not watched.
