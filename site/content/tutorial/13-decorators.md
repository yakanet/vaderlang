# Decorators

A decorator is a mark written with `@` above a declaration. The compiler has its own, which act on the program as it compiles. A program declares others; they do nothing until a trait or a [build plugin](/docs/build-plugins/) reads them.

## The compiler's decorators

`@test`, `@deprecated`, `@auto` and the others are declared in `std/core`, with where each may be written and what it takes. Written anywhere else, one is an error.

```vader
# module "main"
# import "std/console"
@auto(Display)
Color :: enum { Red, Green, Blue }

@auto(Equals, Display)
Point :: struct { x: i64, y: i64, color: Color }

main :: fn() -> i32 {
    p :: Point { .x = 1, .y = 2, .color = .Green }
    println("${p} ${p == Point { ...p, .y = 3 }}")
    return 0
}
```

```text
Point { x: 1, y: 2, color: Green } false
```

`@auto` writes the impl of each trait it names. `Display` prints a struct with its fields, an enum as the name of its variant; `Equals` compares a struct field by field, an array by its elements. Every field has to implement the trait too. A trait of yours goes there as well when each of its members has a default body. `@deprecated(reason = "use paint")` has the compiler warn at each call of a function, and `@test` marks a [test](/docs/tests/) for `vader test`. The table and the rules: §12 *Decorators*.

## Declaring a decorator

`decorator` declares one like a struct: the places it may be written, then its fields, each holding a value known at compile time. Written above a declaration, it takes its fields as a call takes its parameters, a field with a default left out.

```vader
# module "main"
# import "std/console"
Method :: enum { Get, Post }

/// Where a handler answers.
Route :: decorator(.Function, repeatable = true) {
    path: string
    method: Method = .Get
}

@Route("/users")
@Route("/people", method = .Post)
list_users :: fn() -> string = "ada, grace"

main :: fn() -> i32 {
    println(list_users())
    return 0
}
```

```text
ada, grace
```

`repeatable = true` lets `@Route` be written twice. The compiler checks the place, the arguments and their types of each. The rules: §12 *Declaring a decorator*, §12 *Writing a declared decorator*.

## A trait that reads decorators

A trait can go through the fields of a struct and read what is written above each ([Compile time](/tutorial/code-repeated-for-each-field/)). `ToJson`, in `json`, is one: `@auto(ToJson)` gives a struct its JSON text, `@json_name` renames a field, and `@json_skip` leaves one out.

```vader
# module "main"
# import "std/console"
import "json"

@auto(ToJson)
User :: struct {
    @json_name("user_id")
    id: i64
    nick: string | null
    tags: string[*]
    @json_skip
    password: string
}

main :: fn() -> i32 {
    user :: User {
        .id = 7,
        .nick = null,
        .tags = ["admin"],
        .password = "secret",
    }
    println(user.to_json())
    return 0
}
```

```text
{"user_id":7,"nick":null,"tags":["admin"]}
```

A field whose type has no JSON form is an error, unless it is under `@json_skip`. An enum or any other type writes its own `implements ToJson`.
