# Vader in a C program

`vader build --emit=library` writes a static library and its header. A C or C++ program links them, and calls the functions the module publishes.

## Publish the functions

`@published` marks what C may call. The rest of the program stays hidden.

```vader norun
module "main"

Point :: struct {
    x: f64
    y: f64
}

@published
greet :: fn(name: string) -> string = "Hello, ${name}!"

@published("middle_of")
middle :: fn(a: Point, b: Point) -> Point = Point { .x = (a.x + b.x) / 2.0, .y = (a.y + b.y) / 2.0 }
```

```sh
vader build --release --emit=library --out=dist/app app.vader
```

This writes `dist/libapp.a` and `dist/app.h`:

```c
typedef struct Point {
    double x;
    double y;
} Point;

int app_start(void);
void app_free(const void* memory);

const char* greet(const char* name);
Point middle_of(Point a, Point b);
```

## Call them

```c
#include "app.h"
#include <stdio.h>

int main(void) {
    if (app_start() != 0) return 1;

    const char* text = greet("Vader");
    puts(text);                       // Hello, Vader!
    app_free(text);

    Point p = middle_of((Point) { 0, 0 }, (Point) { 4, 2 });
    printf("%g %g\n", p.x, p.y);      // 2 1
    return 0;
}
```

```sh
cc -Idist main.c dist/libapp.a -lm -o main
```

`vader build` ends with what else the link takes, when the program uses other C libraries.

`app_start` and `app_free` take the name of the library:

- `app_start()` comes first, once. It runs `main` when the module has one, and returns its exit code. The library then keeps its state: a `@singleton` holds its value from one call to the next.
- `app_free()` frees a string or an array of bytes a function returned, those inside a struct included. The header says which results need it.

## The values that cross

| Vader | C |
|---|---|
| `i8` to `u64` | `int8_t` to `uint64_t` |
| `f32`, `f64` | `float`, `double` |
| `bool` | `bool` |
| `char` | `uint32_t`, a Unicode code point |
| `string` | `const char*`, in UTF-8 and closed by a NUL |
| `u8[]` | `app_bytes`: `data` and `len` |
| an enum | `Color`, whose variants are `Color_Red`, `Color_Green` |
| a struct | a struct of the same name, passed by value |
| `string \| null` | `const char*`, or `NULL` |
| `T \| null` | `app_optional_int32`, `app_optional_Point`: `present` and `value` |

A tuple and an array of anything but `u8` do not cross yet: the build names the function and stops.

Every value is copied. C may free or change what it gave as soon as the call returns, and a string that holds a NUL is cut there on the C side.

A field or a parameter whose name is a word of C or C++ takes a `_`: `class` becomes `class_`. A function cannot, and takes another name in `@published("...")`. Avoid the name of a function of the C library too, such as `read`: the program would hold two.

## Threads, stops and links

- Every call comes from the thread that called `app_start`. A call from another one stops the program.
- A call that waits, for a `sleep` or the network, returns when it ends: the C thread is blocked meanwhile.
- A task may outlive the call that launched it. It goes on while C does something else, on the other cores; what is left on the core of the C thread waits for the next call.
- A `panic` ends the process, as in any native program. So does a value C may not give: ``C called `greet` with a `name` that is NULL``.
- The library leaves the signals and the standard streams of the process as C set them. A Vader executable catches `SIGPIPE`; here that is up to C.
- It links into an executable, and not into a shared library. Several libraries fit in one executable, each with its own memory.
- On Windows, the C program is built with MinGW, as the library is: Visual Studio cannot link it. With the gcc of MinGW, everything above holds. With clang, the names of the runtime stay visible, and an executable holds one library.
