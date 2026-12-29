# Strings

How a string is written: §*String literals* and §*String interpolation*.

```vader
greeting :: "héllo, wörld"

greeting.len()                    // 12: code points
greeting.byte_len()               // 14: bytes, since é and ö take two each
greeting[1]                       // 'é'
greeting[0..<5]                   // "héllo"
greeting == "héllo, " + "wörld"   // true: == compares the contents
"ab" * 3                          // "ababab"

for c in greeting {               // c: char, one code point at a time
    ...
}

bytes :: greeting.bytes()         // the UTF-8 bytes, a frozen u8[] view
copy :: bytes.clone()             // a u8[*] of its own, which may be written
greeting.byte_at(1)               // 195, the first byte of é
```

- A string is immutable UTF-8 text, and a value: an assignment copies it, `==` compares the contents, `+` gives a new string. Nothing writes into a string (there is no `IndexSet` impl).
- `s * n` is `s` repeated `n` times, the string always on the left; a count of 0 or below gives `""`.
- `s.len()` counts code points, in O(n); `s.byte_len()` counts bytes, in constant time.
- `s[i]` is the code point at index `i`, an `i64` or a free literal; an index past the last code point stops the program. `s[lo..<hi]` and `s[lo..=hi]` give the code points of the range: bounds past the end are clamped, and a range that ends before it starts gives `""`. Both reach index `i` in O(i). On an ASCII string (`s.is_ascii()`), `s.len()` and `s[i]` take constant time.
- `for c in s` walks the code points in place (`string implements Into<Iterator<char>>`), and `s.chars()` gives them as an iterator value. The byte loop is `for i in 0..<s.byte_len() { b :: s.byte_at(i) }`.
- `s.bytes()` is frozen (§*Frozen values*): writing it, lending it to a function that modifies it, or keeping it in a field is an error. `s.byte_at(i)`, `s.byte_slice(lo, hi)` and `s.codepoint_at_byte(i)` (the code point that starts at a byte offset, and its length in bytes) read the string in place.
- Nothing validates a string's bytes (`bytes_to_string`, `read_file_string`, a `byte_slice` that cuts a code point). Every walk over code points reads a malformed run as one `U+FFFD`: the longest prefix of a well-formed sequence, at least one byte, overlong forms, surrogates and code points past U+10FFFF included. So `s.len()`, `for c in s` and `s[i]` always agree, and a `char`, which never holds such a value, always encodes to UTF-8 that decodes back. The compiler reads source files the same way (§*Source encoding*).

## Compile-time verification

Each `${...}` is type-checked with the program and renders through its type's `Display` impl. An unknown name, a malformed expression or a value whose type lacks `Display` (an enum or a struct without an impl, an array of such a type, a type parameter without a `Display` bound) is an error.

## `Display` trait

Every primitive and `null` (rendered `"null"`) implement `Display`.

An array renders its elements through their own `Display`, separated by `, ` between brackets (`"${[[1], [2, 3]]}"` is `"[[1], [2, 3]]"`), but does not satisfy a `T: Display` bound: `show(xs)` is an error for `show :: fn<T: Display>(x: T)`.

A struct or an enum gets `Display` from `@auto(Display)` (§*`@auto`*), or, as any other user type, from an impl:

```vader
Point implements Display -> "(${self.x}, ${self.y})"
```
