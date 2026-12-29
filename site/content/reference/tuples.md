# Tuples and destructuring

## Tuples

A tuple is a sequence of fixed length whose elements may have different types. Its type is `[T1, T2, ...]`, with two elements or more; there is no 1-tuple.

```vader
divmod :: fn(a: i32, b: i32) -> [i32, i32] { return [a / b, a % b] }

pair: [i32, string]: [42, "answer"]
println(pair.0)      // 42
println(pair.1)      // answer
```

- `t.0`, `t.1`, ... access the elements, numbered in source order.
- Elements are read-only: `t.0 = x`, `t.0 += 1` and a destructuring target `[t.0, n] = ...` are errors, through a distinct over a tuple too. A struct held in an element can still be written (`t.0.x = 5`).
- A `[...]` literal is an array or a tuple by context: without an annotation, `[1, 2, 3]` (one element type) is an array and `[1, "x"]` a tuple; with one, the annotation decides (`p: [i32, string] = [1, "x"]`). A literal that spreads is always an array (§*Spread: `[a, ...xs, b]`*).
- A tuple is not an array: `[i32, i32]` is not assignable to `i32[]`.
- Element types are invariant: `[i32, i32]` does not pass as `[i32 | string, i32]`, but a fresh literal is built with the slot's element types (`p: [i32 | string, i32]: [1, 2]`).
- `==` compares the elements, not the references, each as it would alone (a struct through its `Equals`, a union by variant, a bounded type parameter through `Equals`), and `!=` is its negation. A distinct type over a tuple compares through its backing unless it implements `Equals` itself.
- A tuple is only as comparable as its elements: `==` is an error when an element has no working `==` (an array, a struct without `Equals`, a function or trait value, a type parameter whose bound does not name `Equals`), and the error names that element's type. The operands must have the same type, nested tuples included: `[i32, string] == [string, i32]` is an error.

## Destructuring

A local declaration (`::` or `:=`) destructures a tuple. Patterns nest, and `_` skips an element. A pattern of another arity than the tuple is an error.

```vader
[k, v] := key_value()                  // mutable bindings
[k, v] :: key_value()                  // immutable bindings
[a, _, c] :: triple()                  // ignore middle slot
[[x, y], z] :: nested_pair()           // nested destructure
```

The loop variable of a `for` (§*`for` (universal loop)*) and the parameter of a lambda (§*Closures / lambdas*) destructure the same way, with the same patterns.

A `match` arm does not destructure (`[a, b] ->` is a parse error): it tests the tuple type, and its body destructures what it narrowed:

```vader
match found :: lookup(key) {
    is null          -> println("no result")
    is [i32, string] -> {
        [n, s] :: found
        println("n=${n} s=${s}")
    }
}
```

### Array sources

A `[...]` pattern also destructures an array, whose length is not checked against the pattern: elements past it are dropped, and a missing one stops the program (an index out of bounds).

```vader
parts :: "a-b-c".split("-")
[x, y] :: parts                        // x = "a", y = "b", "c" is dropped
solo  :: "a".split("-")
[p, q] :: solo                         // stops the program: index 1 is out of bounds
```

### Spread destructuring (arrays only)

A destructuring declaration may end with `...rest`, which collects the rest of an array source into a fresh array:

```vader
arr :: [10, 20, 30, 40, 50]
[first, ...rest] :: arr                // first: i32, rest: i32[*] = [20,30,40,50]
[a, b, ...tail] :: arr                 // a, b consume the head; tail = [30,40,50]
[_, _, ...short] :: arr                // wildcards combine with rest
```

`...rest` on a source that is not an array, or anywhere but in last position, is an error. A tuple source keeps its exact arity: `[a, b] := pair` requires a tuple of two elements.

### Destructuring via `Into<[...]>`

A `[...]` pattern destructures a value that is neither a tuple nor an array when its type implements `Into<[...]>` with a tuple of the pattern's arity, each name taking the matching element with its type. Without such an impl, it is an error.

```vader
[n, s] :: p                            // p implements Into<[i32, string]>: n is an i32, s a string
```

### Destructuring assignment

On the left of `=`, the same `[...]` shape writes targets that already exist instead of declaring names. Each element is an assignment target (a name, a field or an index) and follows every rule of a plain assignment (§*Assignment*).

```vader
a := 1
b := 2
[a, b] = [10, 20]                      // a = 10, b = 20
[a, b] = [b, a]                        // swap: a = 20, b = 10
[cfg.width, sizes[0]] = dimensions()   // fields and indices are targets too
```

Every element is read before any is written, which makes the swap work; the source is evaluated once.

`_` skips an element: nothing is read or written for it, but it counts toward a tuple's arity. A trailing `...place` writes a fresh array of the elements the other targets left, built while the elements are read.

```vader
[_, name] = lookup(id)                 // lookup runs once, its first element is dropped
[head, ...queue] = queue               // head = queue[0], queue = a copy of the rest
[x, _, ...tail] = coords               // tail = coords[2..], empty when there is none
```

The following are errors:

- an element that is not an assignment target, such as a literal;
- a tuple source whose arity differs from the number of targets;
- a literal source of the wrong length, although other array sources are not checked;
- a `...place` on a source that is not an array, or anywhere but last;
- a nested target (`[[a, b], c] = ...`);
- a source that destructures only through `Into<[...]>`.

Nesting and `Into` belong to a destructuring declaration, where a pattern declares names.
