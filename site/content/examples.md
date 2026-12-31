## hello

The first program: it prints a greeting.

## fizzbuzz

The numbers from 1 to 100, with Fizz, Buzz and FizzBuzz for the multiples of 3, of 5 and of both.

## fibonacci

The 50th Fibonacci number, in a `u64`.

## primes

The sieve of Eratosthenes, up to 100.

## mandelbrot

The Mandelbrot set, drawn in characters.

## rule110

Rule 110, a one-dimensional cellular automaton, one row per generation.

## mowitnow

Lawn mowers driven across a grid: enums, a trait, an exhaustive `match`, and an input file that `@comptime` reads during the build.

## brainfuck

A Brainfuck compiler: it turns a program into the bytecode of the Vader VM and runs it, in memory.

## echo_server

A TCP echo server on the loopback address, one task per connection, and three clients that talk to it at the same time, with `std/net`.

## word_census

Word counts over three texts, worked out several at a time: `.in_parallel()` to read and split the texts at once from the list of their names, and on the lines of a file as they are read, and `in_parallel(a, b)` for two summaries at once. The output is the same on any number of cores.

## http_hello

An HTTP server on the loopback address and a client that asks it four things, with `http`: the handler takes a request and returns a response, and counts its visits across connections.

## raycaster

A first-person walk through a hangar full of zombies. The engine draws every frame in Vader, pixel by pixel; raylib opens the window. It also builds for a web page, where it is played with the keyboard and the mouse, or with a pad and buttons on a touch screen; [its folder](https://github.com/yakanet/vaderlang/tree/main/examples/raycaster) holds the page. Its output is that of the `frames` entry, which draws the game's views in characters.

## raylib_sprite

A window and a sprite that the arrow keys move, through raylib.

## sqlite_query

An in-memory SQLite database: a table, three rows inserted through a prepared statement, and a query whose rows a `for` loop reads.

## wasm_browser

A program that runs in a web page: it waits for clicks in a loop, beside a task that counts the seconds. [Its folder](https://github.com/yakanet/vaderlang/tree/main/examples/wasm_browser) holds the page and the `.wit` that says what the page gives the program ([Vader in a web page](/docs/web-page/)).
