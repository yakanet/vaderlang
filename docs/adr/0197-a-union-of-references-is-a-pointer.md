# 0197: A union of references is a pointer

## Status

Accepted (2026-12-05). Amends 0018 and 0026, where every union value was a
16-byte box.

## Context

A union value was a box, a tag beside an 8-byte payload, whatever its variants.
For a union of structs, arrays, tuples and function values, the tag repeats what
the object already says: each heap object carries its type index in its header,
and an array of such a union already stored bare pointers, recovering the tag
from the header on read (`Expr[]`, `T | null`). The most common union of the
compiler, `T | null` over a struct, therefore took 16 bytes in a field, a local
or a parameter where 8 named it, and every narrowing unboxed it.

## Decision

A union whose every variant is a struct, a tuple, an array, a function value or
`null` is held as a bare pointer, `null` as the null pointer. Any other union
keeps its box: a scalar has no header, a `string` is an atom id, and a trait
value may box a scalar. A distinct counts as its backing: over an object it is
that object, header included, as it already is in a box, and the type table
gives a union over it the row of the union over its backing.

- **The rule is decided once, on the source type** (`is_reference_union` in
  `vader/core/types`), where a struct is still told from a trait. The value
  class (`val_type_of_type`), the size of a slot (`slot_byte_size`, so
  `@size_of`) and the bytecode type row read it. `BcUnion` carries the class it
  gives (`val`), written in the `.virt` text (`union ref 3,4`), so the C, the
  VM and the WASM emitter read the class instead of deciding it again from rows
  where a struct may stand as an open `ref`.
- **`x is T` on a pointer tests `NULL` first.** `null` is `x == NULL`; any other
  type is `x != NULL` and the header's index, a union of types the OR of its
  members. The header is never read through a null pointer.
- **Nothing is boxed entering such a union.** Only a scalar takes a `retag`
  (0026), and no scalar enters it; `null` enters as the null pointer.
- **The VM keeps its values**: a `NullVal` or the object's own value, as before.
  Its tag inference counts `null` among the values of the reference class.

Set aside: a `Point | i32`-style union holding the pointer and a separate tag
byte. It would take the 16 bytes back, as the box does, for a rare shape.

## Consequences

- A boxed slot and a pointer slot meet where a generic is erased: `T | null` is a
  box in an erased instance and a pointer in a concrete one. The conversions
  between the two classes, which already handled `NULL` and the null box, are
  inserted where the classes differ, and a struct whose field is `T | null` in the
  erased instance and `Point | null` in the concrete one counts as a sibling
  layout, read by the tag of the object.
- An array of such a union stores pointers, as before: its rule now reads the
  same class.
