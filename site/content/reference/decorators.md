# Decorators

Decorators are written with `@`. The compiler's own, in the table below, are instructions that act at compile time, never at run time; a program declares others (§*Declaring a decorator*). The compiler's are declared in `std/core`, like a program's: each may be written only where its declaration allows, elsewhere it is an error. `@comptime` is written before the value it computes (§*Compile-time execution*).

| Decorator | Target | Purpose |
|-----------|--------|---------|
| `@alias` | constant naming a type | Declares a transparent alias of it (§*Distinct types*) |
| `@comptime` | before the value of a constant, a `for` | Evaluates at compile time (§*Compile-time execution*) |
| `@extern(LIBRARY)`, `@extern(LIBRARY, "symbol")` | fn without body | Declares a foreign function (§*`@extern`*) |
| `@c(.Writes, length = n, free_with = f, type = "t")` | parameter or result of an `@extern` fn | What C does with the value: reads or writes it by address, fills an output, takes back a resource, how long an array is, who frees what C hands out, its C spelling, the address that means no resource (§*`@c`*) |
| `@c_refused("reason")` | `@extern` fn | Keeps the declaration and refuses every use of it (§*`@c_refused`*) |
| `@c_struct(LIBRARY)`, `@c_struct(LIBRARY, "struct name")` | struct | Mirrors a C struct (§*`@c_struct`*) that the library declares, under an optional C type name |
| `@c_pad` | field of a `@c_struct` | Holds the place of a C padding member, whatever C names it (§*`@c_struct`*) |
| `@main_thread` | `@extern` fn | The C function runs on the main thread only, out of reach of every task (§*`@main_thread`*) |
| `@c_blocking` | `@extern` fn | The C function may wait on the world outside; its task parks during the call (§*`@c_blocking`*) |
| `@published`, `@published("name")` | top-level fn | The host of the program may call the function (§*`@published`*) |
| `@test` | top-level fn | Marks a test, run by `vader test` and left out by every other command (`docs/TOOLING.md` *Tests*) |
| `@deprecated("reason")` | any declaration but an import, a field or a variant | Warns at every use; the code still compiles |
| `@assert(cond)`, `@assert(cond, "message")` | top level | Fails the build unless `cond` is true at compile time |
| `@partial` | `match` | Lifts the exhaustiveness check (below) |
| `@unreachable` | `match` | Lifts the exhaustiveness check and traps on the missing cases (below) |
| `@no_return` | fn | The function never returns (below) |
| `@internal` | struct field | The field is visible only in its module (below) |
| `@target`, `@target(.Os, ...)` | top-level fn | Selects the body for the target OS (§*Target selection*) |
| `@auto(Trait, ...)` | struct, enum | Writes the impl of each trait named (§*`@auto`*) |
| `@singleton` | top-level fn without parameters | Runs the body once and returns the same instance to every call (below) |
| `@interceptor(around = f)` | decorator declaration | Routes every call of a function the decorator marks through `f` (§*Interceptors*) |
| `@returns(cond)` | top-level fn returning `bool` | The function returns the value of `cond` (§*Declared guards*) |
| `@ensures(cond)` | top-level fn | `cond` holds when the function returns (§*Declared postconditions*) |
| `@debug_view(count = f, value = g)`, `@debug_view(text = f)` | struct | Says how a debugger shows a value (§*`@debug_view`*) |
| `@allow_unused` | any top-level declaration, an import | Exempts the declaration from the dead-code warning, or the import from the unused-import warning (below) |

## `@published`

A function under `@published` is called by the host of the program, under its own name or the one given:

```vader
@published
greet :: fn(name: string) -> string = "Hello, ${name}!"
```

The host is a web page, for a program built for `browser-wasm32` (§*WebAssembly*), or a C program, for a library made by `vader build --emit=library` (§*Library for C*). Another build exports nothing: the function is an ordinary one there.

The host has a form for a boolean, a number, a `char`, a `string`, an enum, an array, a tuple, a struct and `T | null` over any of these. The declaration is an error, whatever the target, when:

- a type of its signature is or holds anything else: a function, a trait, another union, a range, an array of fixed length, a struct that holds itself or has an `@internal` field, an enum whose variants have values of their own;
- the function is generic, has no body, is a test or is `main`;
- its name is no identifier, is `then`, or is the name of another published function.

Only the module of the program's entry publishes functions.

## Declaring a decorator

A decorator is declared like a struct, with `decorator` in place of `struct`:

```vader
Method :: enum { Get, Post }

/// A route of the HTTP server.
export Route :: decorator(.Function, repeatable = true) {
    method: Method
    path: string
    tags: string[*] = []
}

/// A mark with no data, written anywhere.
Marker :: decorator {}
```

- The parentheses name the places the decorator may be written, as values of `DecoratorTarget` from `std/core`: `Function`, `TraitMember`, `ImplMember`, `Struct`, `Enum`, `Trait`, `Implementation`, `Constant`, `Alias`, `Import`, `Field`, `Variant`, `Parameter` and `Module`, and the compiler's own `Match` (`@partial`, `@unreachable`), `Expression` (`@comptime`) and `Assertion` (`@assert`). With no place named, or no parentheses, it may be written anywhere.
- `repeatable = true` lets the decorator be written more than once on one declaration. It is the only option.
- The places and the option are written as literals (`.Function` or `DecoratorTarget.Function`, `true` or `false`): they are read before any value is computed.
- Each field holds a value known at compile time: a number, a `bool`, a `char`, a `string`, an enum, an array of these, or a distinct type over one of them. Any other field type is an error.
- Its last field may be written `...name: T[]`, a variadic field: it receives the positional arguments left after the other fields, `[]` when none is. It takes an array type and no default, and only a decorator declares one.
- A decorator takes no type parameter.
- A decorator cannot take the name of one of the compiler's, listed above. A function or a constant still can.
- A decorator is a type: `Route { .method = .Get, .path = "/" }` builds a value of it, as for a struct. It changes nothing in the program it decorates.

## Writing a declared decorator

A declared decorator is written above a declaration like the compiler's, by its name or through a namespace alias:

```vader
import "http"
H :: import "http"

@Route(.Get, "/users/{id}")
@Route(.Get, "/people/{id}", tags = ["legacy"])
show_user :: fn(id: i32) -> string = "user ${id}"

@H.Route(method = .Post, path = "/users")
create_user :: fn() -> string = "created"

@Route(.Get, @comptime versioned("/users"))
list_users :: fn() -> string = "users"
```

- Its arguments are those of a call whose parameters are the decorator's fields, in order: positional ones first, then named ones. A field with a default may be left out; every other field is given once. A variadic field is given its positional arguments one by one (`@Route(.Get, .Post)`), or whole by name (`methods = [.Get, .Post]`).
- It is written only at a place its declaration names. A top-level function is a `Function`, a function declared in a trait a `TraitMember`, one declared in an `implements` block an `ImplMember`; a struct (a decorator declaration included) a `Struct`; a struct field a `Field`; an enum an `Enum`; an enum variant a `Variant`; a function parameter a `Parameter`; a trait a `Trait`; an `implements` block an `Implementation`; a module constant a `Constant`; a type alias an `Alias`; an import an `Import`; a module a `Module`.
- It is written once per declaration, unless its declaration says `repeatable = true`.
- Each one builds a value of the decorator, every field filled: its arguments are computed where it is written, the way a constant is folded, and the fields it leaves out take their defaults. An argument the compiler cannot compute that way, such as a call to a function that runs a loop, is an error, unless it is written `@comptime`: it is then computed as the value of a `@comptime` constant, which runs any code, and a block is written there as after a constant's `@comptime`.
- A name after `@` that names no decorator, or names a declaration that is not one, is an error. The compiler's decorators, declared in `std/core`, are written only at the places their declarations name and take their arguments as their fields say, like any other. They are read as written and never computed: each argument is a literal (a string without interpolation, a number, a boolean, an enum variant), except where an `@extern` comes from, a `CLibrary` or `WasmInterface` constant, the condition of `@returns`, `@ensures` and `@assert`, the lambdas of `@debug_view`, and the names some take: the traits of `@auto`, the function of `@interceptor`, and those a `@c` refers to. None of them is a value a program names.

A decorator is written above a struct field as above a declaration, beside `@internal`, and above an enum variant, where no decorator of the compiler applies. On a function parameter it is written before the name, beside the compiler's `@c_*` of an `@extern`. Above the `module` line it decorates the module; when a module spans several files, each writes its own.

## Interceptors

A decorator declared with `@interceptor(around = f)` routes every call of a function it marks through `f`, a function of the decorator's module:

```vader
export Count :: struct<A, R> {
    calls: i64 = 0
}

@interceptor(around = counted)
export Counted :: decorator(.Function) {
    label: string = "calls"
}

export counted :: fn<A, R>(
    state: Count<A, R>,
    site: Site<Counted>,
    args: A,
    proceed: fn(A) -> R,
) -> R {
    state.calls += 1
    println("${site.marker.label} of ${site.function}: ${state.calls}")
    return proceed(args)
}

@Counted(label = "steps")
fib :: fn(n: i64) -> i64 = if n < 2 { n } else { fib(n - 1) + fib(n - 2) }
```

- The function `around` names takes four parameters: the state of the marked function, its site, its arguments, and `proceed`, which calls the marked function itself. It returns what the call returns.
- The site is a `Site<D>` of `std/core`, `D` being the decorator: the fields of a `SourceLocation` for the marked function, its name (`function`), its module (`module`) and the place of its name (`file`, `line`, `column`), and the decorator written on it, every field filled (`marker`). Each marked function has one, built on its first call.
- `A` is the type of the one parameter of the marked function, or the tuple of the types of its parameters: `fn(a: i32, b: i32) -> i32` passes `[i32, i32]`, which `proceed` takes back. `R` is its result.
- The state is a struct `S<A, R>` of the decorator's module, whose fields all have a default. Each marked function keeps one for the whole program, built on its first call.
- Every call goes through `around`, the recursive calls of the function included: `fib(4)` above counts nine calls.
- The decorator is written `@D` or `@Alias.D`. Used from another module, the decorator, the function and the state are all exported.
- `around` names, unquoted, a function of the decorator's module written `fn<A, R>(state: S<A, R>, site: Site<D>, args: A, proceed: fn(A) -> R) -> R`, `S` being a struct of the module and `D` the decorator; anything else is an error, reported at the part of the function that differs.
- A function marked by several interceptors goes through each, the first written outermost: its `proceed` calls the next one's `around`, and the last one's calls the function. Each keeps its own state and site.
- A marked function that is generic, takes no parameter, has no body, does not write its result, or is marked twice by one interceptor is an error.

## `@assert`

The condition must evaluate to `true` at compile time; otherwise the build fails. The optional message must be a string literal without interpolation, and is added to the error.

## `@partial` and `@unreachable`

Both lift the exhaustiveness check on a `match`.

- `@partial` is for "everything else does X". Pair it with a `_` arm; the compiler then does not warn about that wildcard.
- `@unreachable` is for "the other cases cannot happen". The arms handle the possible cases explicitly, with no `_` arm, and a value that reaches no arm stops the program (`reached unreachable`).

The two cannot be combined.

## `@no_return`

The function never returns to its caller: it stops the program or loops forever. A call to it has type `never`, so it fits any slot (`_ -> todo("x")` where a value is expected), ends control flow, and satisfies a non-`void` function's obligation to return. `panic`, `todo` and `unreachable` in `std/abort` use it.

## `@internal`

Struct fields are public by default. `@internal` restricts one field to the module that declares the struct: another module cannot read it, write it, set it in a literal or bind it in a pattern.

Give an `@internal` field a default value, so that other modules can still build the struct with `T {}`. Without a default, only the declaring module can build it.

## `@singleton`

A module holds constants and functions, no variables. Its state lives in a `@singleton` function, which runs its body once per program and returns the same instance to every call:

```vader
@singleton
log :: fn() -> string[*] = []

log().push("x")            // every later `log()` sees "x"
```

- The instance is ordinary heap state, not a frozen value: writes to it persist. One built from a module constant is a copy of it.
- A module constant cannot call a singleton: the constant would change with the instance. A lambda the constant holds may call one, since it runs only when called.
- A singleton takes no parameters, has no type parameters, and cannot use `yield`.
- A singleton that returns a `Task<T>` hands every call the same task, which each caller can join (§*Tasks*).
- A call that reaches the singleton again from its own body, directly or through the functions the body calls, stops the program.
- A task of `std/task` that calls the singleton while another task runs its body waits for the body to end. When that task is cancelled first, the next call runs the body again.
- A singleton cannot run at compile time: only the running program builds it.
- Only a free function can be a singleton.

## `@auto`

`@auto` writes the impl of each trait it names, as if it were written below the declaration:

```vader
@auto(Equals, Display)
Point :: struct { x: i64, y: i64 }

p :: Point { .x = 1, .y = 2 }
p == Point { .x = 1, .y = 2 }    // true
"${p}"                           // "Point { x: 1, y: 2 }"
```

A trait of the program goes there too when its members have default bodies, here one that goes down the fields:

```vader
Tree :: trait {
    tree :: fn(self) -> string {
        out := ""
        @comptime for f in @fields(Self, Tree) {
            out += "(${f.name} ${@field(self, f.name).tree()})"
        }
        return out
    }
}

i64 implements Tree {
    tree :: fn(self) -> string = "${self}"
}

@auto(Tree)
Segment :: struct { from: i64, to: i64 }

Segment { .from = 1, .to = 2 }.tree()    // "(from 1)(to 2)"
```

- It writes the members of `Equals` and `Display`, for a struct, and of `Display` alone for an enum, which has its `Equals` already (§*Enums*).
- Any other trait gets an empty impl, `Point implements Tree {}`: each of its members needs a default body, and one without is an error. The trait is named bare or through a namespace alias (`Shapes.Tree`); one with type arguments is implemented by hand.
- An impl of the same trait written beside it is an error.
- `Equals` compares the fields with `==`, in order, and a field written as an array by its elements (`content_equals`). `Display` renders each field after its name, and an enum as the name of its variant. Every field counts, an `@internal` one included.
- For `Equals` and `Display`, each field has to implement the trait: one that does not is an error that leads to that field. For another trait, the fields have to implement what its default bodies ask of them (§*`@comptime for` over reflected fields*).
- A generic struct implements the trait when each of its type arguments does: `Box<Point>` compares when `Point` does.
- For `Equals` and `Display`, a `...Base` brings its fields when `Base` is a struct of the same file, not generic; with any other, the impl is written by hand.

## `@debug_view`

A debugger shows a struct as its fields. `@debug_view` makes it a list of elements or a text:

```vader
@debug_view(count = q -> q.size, value = (q, i) -> q.items[(q.head + i) % q.items.len()])
Queue :: struct<T> { ... }            // Queue(2) [4, 5]

@debug_view(count = m -> m.size, key = (m, i) -> m.keys[i], value = (m, i) -> m.values[i])
Table :: struct<K, V> { ... }         // Table(2) ["Vader": 36, "Bob": 41]

@debug_view(text = a -> "${a.host}:${a.port}")
Address :: struct { ... }             // Address "localhost:8080"
```

- `count` gives the number of elements, and `value` the element of rank `i`, from 0. `key` is optional: it gives what the element is found by.
- `text` gives a `string`, or an array of them shown end to end. It is written alone. In a `${...}`, a value that is neither a number nor a text shows as the debugger shows it: its own `Display` does not run.
- Each lambda is one expression, computed while the program is stopped. It reads its parameters, their fields, the elements and the `len()` of an array, literals, comparisons, arithmetic, `&&`, `||` and `!`. Anything else is an error: any other call, a constant of the module, an operator a type implements.
- A value whose view has no answer, an index out of bounds for example, shows its fields.

## `@allow_unused`

`@allow_unused` exempts a private declaration from the dead-code warning. Use it for deliberate dead code: an API not wired yet, a helper kept for symmetry, a decoy in a test fixture. The declaration counts as reachable, and so does everything it uses.

On an import, it exempts the import from the unused-import warning (§*Unused imports*): a module imported so that it is part of the program.
