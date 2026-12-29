# Errors

## "Errors as values" model

Errors are ordinary values (§*Error unions*).

```vader
read_file :: fn(path: string) -> string | IOError {
    // ...
}
```

## Error unions

A function that can fail returns its success type in a union with one or more error types, written out (`parse_int :: fn(s: string) -> i64 | ParseError`): there is no shorthand such as a postfix `!`.

## `Error` trait

```vader
Error :: trait {
    message :: fn(self) -> string
}
```

The standard library's errors (`IOError`, `ParseError`, ...) implement it. In a union such as `T | Error`, the member `Error` holds a value of any type implementing it.

## Error propagation

An error propagates by a fallback that returns it (§*Fallback `else`*), or by a test and a `return`; past either, the value is narrowed to its success type (§*Type tests and narrowing*):

```vader
process :: fn(path: string) -> string | Error {
    raw :: read_file(path) else return raw    // raw is `string` below
    return parse(raw)
}
```

Nothing propagates on its own: the `return` and what it returns are written.

## Explicit match

An error handled in place is matched like any other union:

```vader
r :: read_file("a.txt")
match r {
    is string -> println("got: ${r}")
    is Error  -> println("error: ${r.message()}")    // virtual dispatch
}
```
