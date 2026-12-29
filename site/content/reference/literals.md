# Literals

## Integer literals

- Decimal: `42`, `1_000_000`
- Hexadecimal: `0xFF`, `0xff`, `0xFF_FF` (case-insensitive after `0x`)
- Binary: `0b1010`, `0b1010_1010`
- Octal: `0o755`, `0o7_5_5`

An integer literal is *free*: it takes the integer type its context requires, `i32` by default (§*Default integer*). There is no type suffix (`42i32` and `42_i32` are errors); give the type through the slot, an annotation or a cast.

Underscores separate digits, but never two in a row (`1__000`) and never at the start or end of the digits (`0x_FF`, `42_`).

## Float literals

- Forms: `3.14`, `0.5`, `00.5` (leading zeros allowed), `1.0e-10`, `1.5E+3`.
- The point needs digits on both sides: `5.` and `.5` are errors; write `5.0` and `0.5`.
- A float literal is free like an integer literal, `f64` by default (§*Default integer*). There is no type suffix (`3.14f32` is an error); annotate the slot to get an `f32`.
- Underscores follow the integer rules.

## Boolean / null

`true`, `false` and `null` are keywords.

## Char literals

```vader
'a'        // ASCII codepoint
'é'        // any Unicode codepoint
'\n'       // escape sequence
'\u{1F600}'  // explicit codepoint
```

- Escapes: `\n`, `\t`, `\r`, `\\`, `\'`, `\0`, and `\u{H...}` with 1 to 6 hex digits. The value must be a Unicode scalar value: a surrogate (`D800` to `DFFF`) or a value above `10FFFF` is an error, in a char literal as in a string literal.
- A char literal holds exactly one code point: `''` and `'ab'` are lexical errors.
- A char literal is free. In an integer context, range types included, it takes that type and holds its code point, which must fit: with `b: u8`, `b == '/'` and `d: 48..=57: '5'` are valid, `b == '💩'` is an error. Elsewhere it is a `char`.
- Arithmetic on char literals works on their code points and gives an integer: `'a' - 'A'` is `32`.
- There is no `b'X'` byte literal: `'X'` does the job.
- A `char` variable keeps the type `char` and never converts implicitly. `u8(c)` converts it, truncating code points above `0xFF`.

## String literals

Four forms:

```vader
"plain"                        // simple string, supports interpolation
r"raw"                         // raw string, no interpolation, no escape processing
"""
multi-line
"""                            // triple-quoted, supports interpolation, may span newlines
r"""raw multi-line"""          // raw and triple-quoted: may contain `"`, no interpolation, no escapes
```

- Escapes in `"..."` and `"""..."""`: `\n`, `\t`, `\r`, `\\`, `\"`, `\$` (a dollar sign), `\s` (a space), `\0`, `\u{H...}`.
- In a raw string, a backslash is an ordinary character (`\n` stays two characters) and `${...}` is plain text.
- A `"""` or `r"""` whose opening delimiter ends its line is a **text block**. That line break is not part of the text, and neither is the indentation that only lays the text out in the source:
  - every line loses the indentation all its lines share. The least indented line holding more than spaces and tabs sets it, and so does the closing `"""` when it stands alone on its line, so moving it left keeps that much indentation;
  - every line loses its trailing spaces and tabs, and a line of spaces and tabs only ends up empty;
  - a space and a tab count as one character each. An escape is text, never indentation: `\s` keeps a trailing space, `\t` a leading tab;
  - a line break inside `${...}` is no line of the text, and an interpolated value is never cut;
  - every line break in the text, CRLF or a lone CR, reads as `\n`.
- A `"""` with text after its opening delimiter, on the same line, keeps every character.

```vader
body :: fn(name: string) -> string = """
    fn ${name}
      return
    end
    """                        // "fn f\n  return\nend\n" for name = "f"
```

## String interpolation

`${expr}` inside a non-raw string inserts the value of any expression. Interpolations nest: `"outer ${"inner ${x}"}"`.

A single identifier needs no braces: `"Hello, $name"` is `"Hello, ${name}"`. Anything longer (a field access, a call) needs `${...}`.
