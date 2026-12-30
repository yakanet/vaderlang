# Unions

```vader
Result :: string | i32 | null

show :: fn(r: Result) -> string {
    match r {
        is string -> r
        is i32    -> r.to_string()
        is null   -> "(none)"
    }
}
```

A union is written `A | B | C`, in place or named by an alias. A value that may be absent is typed `T | null` (§*Nullability*), and an operation that may fail with nothing to return `void | E` (§*Nothing to return*).

A union value, like a trait value, carries the run-time type of what it holds (`docs/RUNTIME.md` *Boxes and tags*): an enum its own, and so does a distinct type over a primitive, an integer range type or an enum; an integer range type the integer that stores it; a distinct type over an object its backing; an array or a tuple the type its elements are stored as. A union of two variants that carry the same run-time type is an error: `Hour | u8` (a range type and its integer), `Bits | u8[]` (a distinct type over an array and its backing), `Code[] | i32[]` with `Code :: i32`. So is one the source does not write, given by the branches of an `if` or by the arguments of a generic (`Pair<Hour, u8>` with a field of type `A | B`). An enum or a scalar distinct type is told apart from its representation and from another of its kind: `Direction | u8`, `Fruit | Direction`, `Path | string` and `Meters | Seconds` are unions like any other.

The instances of a generic struct that differ only in reference-type arguments carry one type (`Box<Foo>` and `Box<Bar>` look alike), but may share a union (§*Type tests*).

A union implements a trait exactly when each of its variants does.

## Common-field access

A field common to every variant of a union of structs can be read on the union directly:

```vader
Cat :: struct { name: string, age: i32 }
Dog :: struct { name: string, age: i32 }
Animal :: Cat | Dog

animal_name :: fn(a: Animal) -> string = a.name
```

A field is common when it, and every field before it, has the same position and the same type in every variant. The names of the earlier fields may differ:

```vader
Badge  :: struct { id: i32, label: string }
Ticket :: struct { rank: i32, label: string }
label_of :: fn(x: Badge | Ticket) -> string = x.label   // OK

Kitten :: struct { name: string, age: i32 }
Puppy  :: struct { name: string, age: i64 }
age_of :: fn(a: Kitten | Puppy) = a.age     // error: `age` is `i32` in one, `i64` in the other
```

Reading any other field on the union is an error, which names the first disagreement. This holds for an alias too.

## Flow-narrowing on `T | null`

A comparison with `null`, on either side, narrows as an `is` test does (§*Type tests and narrowing*): where `x != null` holds, or `x == null` fails, `x` has its type without `null`:

```vader
must_greet :: fn(a: Animal | null) -> string {
    if a == null {
        return "missing"
    }
    return a.name                  // `a` is an `Animal` for the rest of the block
}
```

Comparing with `null` a value that can never be `null` is an error, as `n is null` would be.

## Fallback `else`

`left else fallback` evaluates `left` once. When `left` is a failure, it gives the fallback; otherwise it gives the value of `left`. A failure is `null`, or a value whose type implements `Error` (§*`Error` trait*). `void` is not one (§*Nothing to return*). The result has the type of `left` without its failures.

The fallback is one of:

- a value, assignable to the type of the result; a written `null` adds `null` back to the result;
- a divergent statement: `return`, `return <expr>`, `break` or `continue`;
- a block `{ ... }`, whose trailing expression or divergence gives the value.

```vader
port :: settings["port"] else 8080
node :: resolve(sym) else return null
text :: read_file_string(path) else ""
v    :: cache[k] else {
    log("miss ${k}")
    continue
}
```

`else is T { ... }` handles the type `T` alone, and its braces are required. Clauses chain: each one tests the value of `left`, in order, and handles what the clauses before it left. A bare `else` after an `else is` chain takes the failures that remain.

```vader
config :: load(path) else is NotFound { defaults() } else {
    return null
}
```

On a declaration `x :: left else ...`, the clauses see the failure under the declared name, narrowed to what each one handles:

```vader
count :: parse_int(text) else return count    // returns the `ParseError`
```

The rules:

- A bare `else` handles `null` and the members of `left`'s type known to implement `Error`. A type parameter or a trait value may hold an error or not: write `else is Error` to handle it.
- A clause with nothing left to handle is an error, a bare `else` on a `left` that holds no failure included.
- When every value of `left` goes to a clause that leaves, the fallback has no value: an error.
- `a else b else c` is an error, since the first `else` handled every failure of `a`. A fallback on `b` is written `a else (b else c)` or `a else { b else c }`.
- A clause gives a value or leaves: `f() else count += 1` is an error.
- A block after a value fallback, `x else null { ... }`, is an error, as two statements on one line are: to handle one type, write `x else is T { ... }`.

`else` can appear wherever a value can. It binds looser than arithmetic and ranges, and tighter than comparisons, `&&` and `||` (§*Operator precedence*): `a else b + c` is `a else (b + c)`, and `m[k] else false && ready` is `(m[k] else false) && ready`. A `return` takes all that follows it: `(x else return 1) > 0` needs its parentheses.

## Nullability

There is no implicit `null`. A value that may be absent has a union type:

```vader
find_user :: fn(id: u32) -> User | null {
    // ...
}

u :: find_user(42)
match u {
    is User -> println("found ${u.name}")
    is null -> println("not found")
}
```

## Nothing to return

`void` has one value, which carries nothing. A function declared `-> void` returns nothing; where a slot holds a value whatever its type, a member of a union or a type argument, `void` is that value.

An operation that has nothing to return but may fail answers `void | E`:

```vader
save :: fn(path: string, text: string) -> void | IOError {
    written :: write_file(path, text) else return written
    println("saved ${path}")
}
```

- `void` is not a failure: on `void | IOError`, a bare `else` takes the error alone. `null` and `void` are two members of a union, `null` a value that is absent, `void` an operation that succeeded with none to give.
- In a function whose result admits `void`, a bare `return`, or a body that ends without a trailing expression, gives `void`.
- A call of a function that returns nothing gives `void` where a value is expected: `results.push(work())`, with `work` returning nothing and `results` a `void[]`, stores it.
- `r is void` tests for it.
- The compiler warns when a value that may be an error, a member of its type implementing `Error`, is thrown away: a statement nothing reads, the last expression of a loop or of a body that returns nothing, a branch of either. `_ :: f()` discards it on purpose; `defer f()` is exempt, since it can neither return nor handle the error.
