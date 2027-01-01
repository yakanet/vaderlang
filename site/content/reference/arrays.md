# Arrays

```vader
xs: i32[*]: [10, 20, 30, 40]   // an array that grows
same :: xs                     // the same array: an array is a reference
same[0] = 11                   // xs is [11, 20, 30, 40]
copy :: xs.clone()             // a fresh array

h: Hour: 3
xs[h]                          // 40: any integer type indexes, a range too
xs[4]                          // stops the program: 4 is outside 0..<4

part :: xs[1..<3]              // [20, 30]: a view on xs
part[0] = 21                   // xs is [11, 21, 30, 40]
xs[2..<99]                     // [30, 40]: the bounds are clamped

view :: xs[0..<4]
xs.remove_last()               // xs is [11, 21, 30]
xs.push(0)                     // xs is [11, 21, 30, 0]
view[3]                        // still 40

pair :: [1, 2]                 // an i32[2]: a literal alone has its own length
```

An array has one of three kinds, written after its element type:

- `T[*]` is an array that grows: `push`, `push_all`, `remove_last`, `drop_last` and `clear` take one. A fresh array is one: `clone()`, `collect()`, `[x] * n`, `[...xs, x]`.
- `T[N]`, for an integer literal `N`, has `N` elements: `u8[256]`. A literal alone is one, of its own length, and `xs: i32[*]: [1, 2, 3]` makes it grow. A literal that initialises a `T[N]` holds `N` elements: `a: i32[3]: [1, 2]` is an error. A repetition with a literal count fills one: `buf: u8[256]: [0] * 256` (§*Repeat / preallocate: `[lhs] * n`*).
- A `T[N]` takes a name as any type does: `Date :: i32[3]` declares a distinct type over it, and `@alias` names the array itself. Written after a value, `xs[3]` stays an index.
- `T[]` is a slice, a view on the elements of an array: it reads and writes them, and never grows. `arr[r]`, for a range `r` of any integer type, is a slice of `arr`; its bounds, read as `i64`, are clamped at 0 and at the length.

The kinds mix in one direction:

- A `T[*]` or a `T[N]` goes where a `T[]` is expected, so a function that only reads an array, or writes its elements, takes a `T[]`. The other way is an error, as is a `T[N]` where another length is expected. Converting does not help: `i32[*](view)` is an error when `view` is an `i32[]`, and `view.clone()` gives the copy that grows.
- A trait at one kind of array goes where another is expected when its members do. An `Iterator<T[*]>` goes where an `Iterator<T[]>` is expected, since it only gives its elements back; a trait that only takes its argument goes the other way, and one that does both takes the same kind.
- The compiler warns about a parameter or a local written `T[*]` that nothing grows: no use puts it where a `T[*]` may be expected. The parameters of a function whose type is imposed are exempt: an impl member, and one named as a value.
- `clone()` gives an array of its own, which grows, from any kind.
- Two kinds of one array meet in the slice: the arms of an `if`, and a type parameter bound by both (`pick(xs, PAIR)`, with `xs: i32[*]` and `PAIR :: [1, 2]`, binds `T` to `i32[]`). The slot a call's result fills decides over its arguments.
- Each suffix applies to what stands on its left: `i32[2][*]` is a growing array of `i32[2]`, and `i32[][]` a view on `i32` arrays.
- An impl on an array is written on `T[]` and serves the three kinds; one on a `T[*]` or a `T[N]` is an error, and so is one on a type that holds such an array, as `Box<i32[*]>`, which `Box<i32[]>` covers.
- `Self` is then the slice: with `i32[] implements Dup` and `dup :: fn(self) -> Self`, `xs.dup()` is an `i32[]` whatever the kind of `xs`, and an `i32[*]` does not meet a bound `T: Dup`, which would promise an `i32[*]` back. `twice<i32[]>(xs)` binds the parameter to the slice.
- No run-time test tells the kinds apart. Where a value may hold an array of another kind, `x is i32[*]` and `x is Iterator<i32[*]>` are errors: test the slice, `x is i32[]`. An array of arrays has no such test, since `rows[0] = slice` would write a slice into an `i32[*][]`.

A slice and the array it views see each other's writes. When that array shrinks (`remove_last`, `clear`), the slice keeps every element it was made over, and the array's next push writes elements of its own.

```vader
a: i32 | string[*]: 5             // an i32, or an array of strings
b: (i32 | string)[*]: [1, "a"]    // an array of i32 | string
```

An array suffix binds tighter than `|`, and parentheses group. An array type may be any member of a union (`A | T[] | B`).

## Variance

An array's element type is **invariant** wherever the array is bound, stored or returned: an `i32[]` into a `(i32 | string)[]` local is an error, at the declaration as at a reassignment.

Passed as an argument, an array may widen its element, at any depth: a `Circle[]` passes for a `(Circle | null)[]` parameter, or for a `Shape[]` one when `Circle implements Shape`. The callee's body decides, with no annotation: it may read the array, remove elements, and keep or return an element, but not replace an element, grow the array, keep it past the call, return it, or hand it to a function value. Through a method, a trait or a bound, every function the call may run is checked. Otherwise the argument is an error naming what the callee does:

```vader
total :: fn(shapes: Shape[]) -> f64 { ... }      // reads only
add_square :: fn(shapes: Shape[*]) -> void {     // grows the array
    shapes.push(Square { .side = 1.0 })
}

total(circles)        // OK: a `Circle[]` is read as a `Shape[]`
add_square(circles)   // error: `add_square` may grow `shapes`
```

The parameter's element must also take the argument's elements as they are stored, by group:

- **scalars**: integers, floats, `bool`, `char`, ranges, enums and type parameters;
- **references**: structs, arrays, tuples, functions, traits, and unions of structs, arrays, tuples, functions and `null`;
- **mixed** types: `string`, and every other union (one that holds a scalar, a `string` or a trait).

A distinct type is in the group of its backing. A reference element takes a reference or a mixed argument element, a mixed element only a mixed one, and a scalar element only its own type: `string[]` passes for `(string | null)[]`, but `i32[]` for `(i32 | string)[]` and `Circle[]` for `(Circle | string)[]` are errors.

A fresh literal is built with the slot's element type, so `xs: (i32 | string)[*] = [1, 2, 3]` compiles.

## Array constants

A module constant is frozen (§*Frozen values*): nothing can write it. A module keeps its state in a `@singleton` function (§*`@singleton`*).

```vader
DIGITS :: ["0", "1", "2"]           // a string[3], frozen, built at compile time
LIMITS: i32[]: [10, 20, 30]         // `i32[*]` is an error: a frozen array never grows

@singleton
counts :: fn() -> i32[*] = [0, 0, 0] // state: one instance, built on first call

bump :: fn(i: i64) -> void { counts()[i] += 1 }   // persists across calls
```

A constant written `T[*]` is an error, and one whose type is left out reads a growing value as a `T[]`. A growing array it holds deeper, in a field, is frozen with it.

`DIGITS.clone()` is a fresh array that can be written, and grows.

A type is printed as written (`i32[]`, `Box<Cfg>`), and `@type_name` gives the same text.

## Spread: `[a, ...xs, b]`

`...x` in an array literal gives, in its place, the elements a `for` over `x` yields (§*`for` (universal loop)*): those of an array, a string, a range or an `Iterator`, and the values of a type that can be walked.

```vader
xs: i32[*]: [1, 2, 3]

[0, ...xs, 4]                              // [0, 1, 2, 3, 4]
[...xs, ...xs.filter(x -> x > 1)]          // [1, 2, 3, 2, 3]
[...0..<3, 9]                              // [0, 1, 2, 9]

Level :: enum { Low, High }
LEVELS :: [...Level]                       // Low, then High

args :: ["build", ...(if verbose { ["-v"] } else { [] }), path]
```

- The result is a fresh array that grows, a `T[]` in a module constant. The array is fresh, its elements are not copied: a struct is held by both arrays.
- The entries are evaluated left to right, and each spread is copied before the next entry runs: with `xs` as above, `[...xs, xs.remove_last()]` holds 1, 2, 3 and 3.
- Without an annotation, the first spread gives the element type, wherever it is written, and the other entries must fit it: `[1, ...longs]` is an `i64[*]` when `longs` is an `i64[]`, and `[.Low, ...Level]` a `Level[*]`. An entry of another type is an error, and an annotation that names a wider element accepts it: `mixed: (i32 | string)[] = [...xs, "end"]`.
- An array literal that is spread, alone or in the branches of an `if` or a `match`, takes the element type of the literal around it. It gives that type only when no other entry does.
- A value that may be `null` is an error: `[...(maybe else []), 1]`.
- A literal that spreads has no length known at compile time. It is an error where a tuple or a `T[N]` is expected, on the right of a destructuring assignment, and on the left of `* n`.

## Repeat / preallocate: `[lhs] * n`

`[lhs] * n` builds a fresh array that repeats the elements of the array literal `lhs` `n` times, the array always on the left. The result has `len(lhs) * n` elements, a count below 0 counting as 0.

```vader
zeros :: [0] * 3          // [0, 0, 0]
pair  :: [7, 9] * 2       // [7, 9, 7, 9]
```

The result grows, except in the place of a `T[N]`, which it fills when `n` is an integer literal and the result has `N` elements. Any other count there is an error.

```vader
cells: u8[4]: [0] * 4        // a u8[4]
grid: i32[6]: [1, 2] * 3     // [1, 2, 1, 2, 1, 2]
```

`[] * n` is an empty array with room reserved for `n` elements, the way to preallocate (there is no `with_capacity`).

```vader
buf: i32[*]: [] * 1024   // capacity 1024
for x in src { buf.push(x) }   // no reallocation up to 1024 elements
```

- `[] * n` where a `T[]` is expected is an error: a slice never grows, so the array would stay empty. `row: i32[]: [0] * n` holds `n` elements.
- `([] * n)[0]` stops the program: the reserved room becomes readable only as `push` and `push_all` grow the length. `[v] * n` gives `n` readable elements.
- The element type comes from the left side, or from the slot when the left side is empty or a free literal (`[] * n` or `[0] * n` into an annotated `T[*]`).
- The left side is evaluated once, so a reference element is shared by every slot: after `rows :: [[]] * 3`, `rows[0].push(x)` grows all three. The compiler warns when that element is freshly allocated (an array or struct literal, a constructor call). `filled(n, make)` (`std/core`, in the prelude) calls `make` once per slot, in order, and `filled_indexed(n, make)` passes it each slot's index:

```vader
rows: i32[*][*]: filled(3, () -> [])            // 3 distinct arrays
seen :: filled(n, new_visited_set)             // `make` may be any `fn() -> T`
squares :: filled_indexed(n, (i) -> i32(i * i))   // per-slot index
grid :: 3.filled(() -> [])                     // UFCS on the count reads fine too
```

## Mutation methods

```vader
dst: i32[*]: [1, 2]
dst.push_all([3, 4])              // [1, 2, 3, 4]
[7, 8, 9].copy_to(0, dst, 1, 2)   // [1, 7, 8, 4]: 2 elements, from index 0 to index 1
dst.copy_to(0, dst, 1, 2)         // [1, 1, 7, 4]: the two ranges may overlap
dst.remove_last()                 // 4, and dst is [1, 1, 7]
dst.clear()                       // []
dst.remove_last()                 // null: dst is empty
[9].copy_to(0, dst, 0, 1)         // stops the program: dst is too short

buf: u8[*]: []
buf.push_all("hé".bytes())        // [104, 195, 169]: a string's bytes may be read
"hé".bytes()[0] = 72              // error: a string's bytes cannot be written
```

Besides `push(v)`, an array that grows has `push_all`, `remove_last`, `drop_last` and `clear`; `copy_to` writes into any kind:

| Method | Effect |
|---|---|
| `dst.push_all(src)` | Appends the elements of `src`, which it only reads. |
| `src.copy_to(src_start, dst, dst_start, len)` | Copies `len` elements from `src_start` in `src` to `dst_start` in `dst`. |
| `arr.remove_last()` | Removes and returns the last element. |
| `arr.drop_last()` | Removes the last element and returns nothing, so it takes elements that can be `null`. |
| `arr.clear()` | Sets the length to 0 and keeps the reserved room. |
