# Lexical structure

## Source encoding

Source files are UTF-8. A leading BOM is ignored and takes no column.

A byte sequence that is not valid UTF-8 is an error, reported once per file, at the first malformed run, with the number of runs. The lexer reads each run as one U+FFFD, one column wide, and continues (§*Strings*).

## Shebang

A `#!` line is allowed on the first line only, and the lexer skips it. Anywhere else, `#!` is a lexical error. With `#!/usr/bin/env -S vader run`, a script runs directly on Unix.

```vader
#!/usr/bin/env -S vader run
module "main"
main :: fn() -> i32 { return 0 }
```

## Comments

```vader
// line comment, terminates at the next newline

/* block comment */

/*
   /* nested block comments are allowed */
   the outer comment continues here
*/
```

Block comments nest: a block comment ends at the `*/` that matches its `/*`.

## VaderDoc

A doc comment starts with `///`. Consecutive `///` lines form one doc block, attached to the declaration that follows. `/** ... */` is an ordinary block comment.

After the description and a blank line, a doc block may use these tags, one per line:

| Tag        | Meaning                                                                    |
|------------|----------------------------------------------------------------------------|
| `@param`   | One parameter: `@param <name>  <description>`.                             |
| `@return`  | The return value. Omitted for `void`.                                      |
| `@error`   | Which error variants can be returned, and when.                            |
| `@example` | A usage example: the indented lines that follow, in runnable Vader.        |

```vader
/// Parse `s` as a base-10 `i64`: ASCII digits, after a `-` for a negative
/// number. No prefix, no underscores, no leading `+`.
///
/// @param s  the text of the integer, and nothing else.
/// @return   the parsed integer.
/// @error    `ParseError` on empty input, a character that is no digit, or a
///           value `i64` does not hold.
/// @example
///   "-12".parse_int() else 0         // -12
///   "twelve".parse_int() else 0      // 0
export parse_int :: fn(s: string) -> i64 | ParseError
```

Every exported function of the standard library has a doc block in this form.

## Identifiers

`[a-zA-Z_][a-zA-Z0-9_]*`, case-sensitive. Identifiers are ASCII only.

## Reserved keywords

```
fn struct trait implements enum decorator
if else match is for in return yield defer break continue
import as
export
true false null
self
```

Also reserved:

- `const`, reserved: it cannot be used as an identifier.
- `module`, a keyword only at the start of a file's module declaration.
- `void`, the type of what an expression that produces nothing gives (§*Declaration*, §*Nothing to return*). It cannot name a function, struct, parameter, local, type parameter, pattern binding or namespace import.
- `Self`, a type name rather than a keyword. Inside a `trait` or `implements` body it denotes the implementing type. Using it elsewhere is an error. The receiver parameter `self` is a keyword.

## Statement separators

A newline ends a statement, a declaration, and a member of a trait or an impl (§*Newline-significant*); two on one line are an error. `;` is not a separator. A field of a struct, a variant of an enum and an arm of a `match` end with a newline or a comma.

```vader
x :: 1 y :: 2                                  // error: two statements on one line
if x == 1 { println("one") }                   // one statement, its block included
Point :: struct { x: i32, y: i32 }
```

A newline right after `{` is ignored, so a block can start on the next line.

## Trailing commas

Trailing commas are allowed in every comma-separated list: function arguments, function parameters, struct literal fields, struct definition fields, array literals, match arms, generic argument lists, and import modifier lists (`import "p" { x as y, }`).

## Newline-significant

A newline ends a statement, except in these six cases, where it is ignored:

1. Inside an open `(` or `[`, and inside a `${...}` interpolation. Inside a `{ }` block, newlines still separate statements, even when the block is inside brackets (the body of a lambda passed as an argument).
2. After an operator that still needs its operand: `+`, `-`, `*`, `/`, `%`, `<`, `<=`, `>`, `>=`, `==`, `!=`, `===`, `!==`, `&&`, `||`, `&`, `|`, `^`, `<<`, `>>`, `+%`, `-%`, `*%`, `else`, `..<`, `..=`, and the spread `...`. A newline after `!` is not ignored.
3. After a comma.
4. After a token that needs a right-hand side: `=`, `:`, `->`, `::`, `:=`, and the compound assignments `+=` `-=` `*=` `/=` `%=` `+%=` `-%=` `*%=`.
5. Before an operator with no prefix form. When the next line starts with `+`, `*`, `/`, `%`, `+%`, `-%`, `*%`, `^`, `else`, `==`, `!=`, `===`, `!==`, `<`, `<=`, `<<`, `>`, `>=`, `>>`, `&&`, `||`, `&` or `|`, it continues the previous expression, in a `{ }` block too. Comment lines in between are skipped. A compound assignment (`+=`, `*=`, ...) does not continue the previous line, nor do `-`, `~` and `!`, which can start an expression.
6. Before a member. When the next line starts with `.` and a name, it continues the previous expression with that member, so a chain of calls can put each `.name(...)` on a line of its own. Comment lines in between are skipped. The newline still ends the expression in two places:
   - among the arms of a `match`, where a `.Variant` line opens an arm. An arm body written in `{ }` is a block, where the rule applies again;
   - after an expression that ends with `}`: an `if`, a `match`, a block.

   A block whose value is a `.Variant` written on the line after another expression spells it `return .Variant`.

There is no backslash continuation: a `\` at the end of a line is a lexical error. To break a long expression, use parentheses, break before or after a binary operator, or break before a member.

```vader
// OK: break inside parens
total :: (a +
          b +
          c)

// OK: break after operator
total :: a +
         b +
         c

// OK: break before a leading infix-only operator
if a == 1
    && b == 2
    && c == 3 {
    // ...
}
label :: if verbose {
    "value "
        + "${n}"
} else {
    "${n}"
}
name :: first_name(user)
    else return "anonymous"

// OK: break before a member
top :: counts.sort_by(entry -> -entry.1)
    .take(3)
    .map(entry -> entry.0)

// OK: break after comma
list :: [
    1,
    2,
    3,
]

// error: backslash is not a continuation
x :: a + \
     b           // lexer error: stray '\'
```
