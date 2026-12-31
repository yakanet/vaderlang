# Runtime

How a running Vader program holds its values and its memory, and what a backend
must provide to run one. The [language reference](../site/content/reference.md) describes the language and
[`ARCHITECTURE.md`](ARCHITECTURE.md) the compiler; this document covers the
implementation, which may change without the language changing.

A program runs in one of three ways:

- **natively**: the C emitter writes C, and `cc` links it with the C runtime of
  `runtime/c/` (`vader.h`, `vader_runtime.c` and its parts under `rt/`);
- **on the VM** (`vader/vm/`), for `vader run`, `vader test` and the `@comptime`
  declarations the comptime interpreter cannot evaluate;
- **as a WebAssembly component** (`vader build --target=wasi-wasm32`), which the
  WASM emitter (`vader/emit/wasm/`) writes directly, its values held by WASM GC
  types. It translates part of the bytecode so far, and refuses a program using
  the rest; this document describes the first two.

All three start from the same bytecode, which the VM translates to register code
when it loads a module
([ADR 0024](adr/0024-the-vm-runs-register-code-translated-at-load.md)).

The VM is itself a natively compiled Vader program: its values and its memory are
the host program's, with no heap and no collector of its own.

The C layouts below are excerpts of `runtime/c/vader.h`, the authority.

## Values

| Vader type | Native (C) | VM |
|---|---|---|
| `i8` ... `i64`, `u8` ... `u64` | the C integer of that width, `int8_t` ... `uint64_t` | `I32Val` up to 32 bits, `I64Val` beyond |
| `f32`, `f64` | `float`, `double` | `F64Val`, an `f32` holding an `f32` value |
| `bool` | `bool` | `BoolVal` |
| `char` | `uint32_t`, the codepoint | `CharVal` |
| enum | the narrowest integer its values fit in, or the width it declares (reference §*Representation*) | that integer, in a `NominalVal` once boxed |
| integer range type (`0..=9`) | the narrowest integer that holds its bounds | that integer |
| distinct type | its base type, down to the C struct of a distinct struct | its base type |
| `string` | `vader_string_t`, a 32-bit atom id | `StringVal`, a string of the host |
| struct, tuple | a pointer to a heap object | `StructVal` |
| `T[]` | a pointer to an array header | `ArrayVal` |
| function value | a pointer to a `vader_fn_t` | `FnVal` |
| union of structs, tuples, arrays, function values and `null` (`Point \| null`) | a pointer to the member's object, `NULL` for `null` | the member's own value |
| type parameter erased from an object type (`AnyObject`) | a pointer to the object, `NULL` for `null` | the member's own value |
| any other union, trait value, `any`, other erased type parameter | a box (`vader_box_t`, 16 bytes) | the member's own value |
| `null` | the box of tag 0, or `NULL` in a union of references | `NullVal` |
| `void`, where a slot holds a value whatever its type | the box of tag 1, no payload | `VoidVal` |

A generic instance follows the table with its type arguments substituted, except
that in a mixed or an erased instance a type parameter it does not keep is erased:
to a pointer when its argument is held as one (a struct, a tuple, an array, a
function value, a union of references), to a box otherwise
([ADR 0201](adr/0201-an-argument-held-as-a-pointer-erases-to-a-pointer.md),
[`ARCHITECTURE.md`](ARCHITECTURE.md), *Instance flavors*).

An enum with variant data stores its variant's **rank**, 0, 1, 2, ... in
declaration order, at the width reference §*Variant data* gives it. Its data is a
read-only array in the data pool (*Globals and constants*), one element per rank,
which `v.field` indexes. Only a conversion to an integer reads the written values
(`= 404`): it folds a constant rank, adds the first value to the rank when the
values are consecutive, and otherwise indexes a second table.

On the VM, an unsigned integer up to 32 bits rides in its `I32Val` as its bits. A
value of 8 or 16 bits is narrowed where it is stored (a local, a field, a return),
an unsigned one reinterpreted where it is printed or widened.

An `f32` computes at its own precision on every backend. The VM and WASM hold it
as an `f64`, and round the result of each `+`, `-`, `*` and `/`, each conversion to
`f32` and each literal to the nearest `f32`; rounding an `f64` result of two `f32`
operands gives the `f32` result exactly. Native code computes on `float`.

## Boxes and tags

A box is what a slot holds when its static type does not fix the value's type.

```c
typedef struct {
    uint32_t tag;
    uint32_t _pad;
    union {
        int64_t        i;
        double         f;
        bool           b;
        vader_string_t s;
        void*          obj;
    } payload;
} vader_box_t;
```

Its 16 bytes travel in two registers
([ADR 0018](adr/0018-a-box-was-24-bytes-for-a-payload-nothing-writes.md)). The
payload holds a scalar widened to 64 bits (an `f32` as a `double`), a string's atom
id, or a pointer to an object.

The **tag** is the index, in the module's type table, of the value's own type (the
concrete struct, the integer type), never of the union it sits in. Index 0 is
reserved for `null` and index 1 for `void`, whatever the slot's type. An object's
header carries the same index (*Objects*), so a pointer taken out of a box gets its
tag back; a scalar gets its tag from its own type where it enters a boxed slot (the
`retag` op,
[ADR 0098](adr/0098-a-scalar-entering-any-boxed-slot-is-tagged-by-its-type.md)).

`x is T` compares the tag with the index of `T`, `x is A | B` with each. A union
of references holds no box
([ADR 0197](adr/0197-a-union-of-references-is-a-pointer.md)): `x is null` tests
the pointer against `NULL`, and any other `x is T` reads the header of a pointer
that is not `NULL`. A test
against a trait accepts the index of every type that implements it: for a struct,
every instance of a declaration with an impl of the trait, whatever its type
arguments, without checking the impl's bounds, which `TODO.md` lists as a bug.

A box holds an enum, or a distinct over a primitive, an integer or an enum, under
an index of its own, which tests and trait calls read as that type's: `is Color`
is false for a `u8` or a `Fruit` that stores the same integer, `is Meters` for an
`f64`, and the type's `Equals` answers `false` for a value of another type
([ADR 0187](adr/0187-a-boxed-enum-carries-its-own-type.md),
[ADR 0189](adr/0189-a-boxed-scalar-distinct-carries-its-own-type.md)). A trait the
type does not implement itself is its representation's: the index takes the
representation's entry in that vtable. An integer range type and a distinct over
an object have no index of their own: a box holds a range under its integer's
index, and a distinct over a struct, an array, a tuple or a function is the
backing's object, header included. So `is` cannot tell `Hour` from `u8` in a
`Hour | u8`, a union reference §*Unions* rejects.

On the VM, a union slot holds the member's own `Value`, whose variant is the tag;
the native build of the VM stores a scalar `Value` without allocating
([ADR 0025](adr/0025-a-vm-scalar-rides-in-its-box.md)). Only `i32`, `i64`, `f64`,
`bool`, `char` and `string` have a variant of their own; a `u8` rides an `I32Val`, a
`u64` an `I64Val`, an `f32` an `F64Val`. So the `retag` that boxes a value of one of
those other types, or of a type with an index of its own (an enum, a scalar
distinct), wraps it in a `NominalVal` naming its index, an allocation, and widens an
`i64` carried as an `I32Val`: a type test is then exact
([ADR 0198](adr/0198-a-vm-scalar-without-a-variant-is-boxed-with-its-type.md)). The
cast back to the representation unwraps it, as does a call to a function that takes
it bare through a fn value or a trait. A struct or an array is tested by the index
it carries; a foreign pointer, which comes back from the host without a `retag`,
passes `is CPointer` as any integer.

## Strings

A string is an **atom**: a 32-bit index into a table holding every string of the
program once ([ADR 0109](adr/0109-a-string-is-an-atom.md)).

```c
typedef struct {
    uint32_t    parent;          /* 0 for an atom that owns its bytes, else the owner's id */
    uint32_t    parent_offset;   /* where a slice starts in its owner's bytes */
    uint32_t    len;             /* length in bytes */
    uint16_t    flags;           /* PERM, MARK, ASCII */
    uint16_t    _pad;
    const char* data;            /* the bytes */
    uint64_t    hash;            /* hash of the bytes, computed when the atom is created */
} vader_atom_entry_t;
```

Every string the program makes is looked up when complete (concatenation and
`StringBuilder` assemble the bytes in a `Buffer` first), so two strings with
the same bytes are the same atom:

- `==` compares two integers;
- the hash is read from the entry;
- ordering compares the bytes, which is codepoint order for UTF-8.

**Owners and slices.** An atom that owns its bytes keeps them outside the GC heap,
in its own buffer, followed by a NUL byte. A slice (`byte_slice`, and the
codepoint slices built on it) points into its owner's bytes, copying nothing, and
keeps the owner alive; a slice of a slice points into the same owner, and a slice
covering its whole owner is the owner itself.

**Literals.** The C emitter writes the program's string literals into a table in
`.rodata`, which `main` loads at start-up: atom 0 is the empty string, atoms 1 to
*n* the other literals, and a literal in the code is its number. These atoms are
flagged `PERM` and never collected.

**ASCII.** An atom whose bytes are all below 0x80 is flagged `ASCII` when
created; `len`, `s[i]` and `s[lo..<hi]` then index its bytes instead of walking
its codepoints ([ADR 0065](adr/0065-an-ascii-string-is-indexed-by-its-bytes.md)).

**Collection.** Only a major collection collects atoms (*Memory*): every atom a
root, an object or the C stack can reach is marked, and every other atom not
flagged `PERM` loses its bytes, its index going on a free list for the next atom.
Indices are never compacted, so the table never shrinks.

**C strings.** An `@extern` parameter of type `string` receives the owner's
bytes as they are, or, for a slice, a NUL-terminated copy freed after the call. A
`string` result is interned like any new string before those copies are freed.
What C may do with these pointers is in reference
§*Allowed signature types*.

On the VM, a string, being the host's, is an atom of the VM's own process: `==`,
the hash and the order agree with a native build.

## Objects

Every heap object starts with the same 8-byte header:

```c
typedef struct {
    uint32_t type_index;   /* index in the type table: the object's layout and its tag */
    uint8_t  age;          /* collections survived in the young generation */
    uint8_t  mark;         /* the old generation's mark */
    uint16_t _reserved;    /* flags: forwarded, and those of an array header or buffer */
} vader_obj_header_t;
```

The header holds no forwarding pointer. A collection that copies an object sets
its forwarded flag and writes the address of the copy in the word after the
header, over what the object held there: its copy has it. An object is therefore
at least 16 bytes
([ADR 0133](adr/0133-an-object-header-is-eight-bytes.md)).

Allocations are rounded up to 8 bytes. The C emitter writes a table,
`vader_type_info_table`, with one row per type index: the kind of object (struct,
array, function), its size, the offsets of the fields the collector visits in
three lists (boxes, raw pointers to objects, strings), and the width of a slot of
that type, which `@size_of` answers for a type known only at run time. A row's
flags mark a struct of `std/task` that tasks share (`VADER_TYPE_FLAG_SHARED`).

**A deep copy** (`deep_copy`) walks a value by the same table and copies each
object it reaches once, into the old generation, so that two references to one
object reach one copy and a cycle stays a cycle; it never collects. A string
stays shared, as does a struct marked shared, and a function value stops the
program. The VM walks its `Value`s the same way.

**A struct** is the header followed by its fields, in declaration order, each in
the representation *Values* gives its type.

**A struct with no field** is one object per type, baked in the data pool
(*Globals and constants*), which every literal of it reads; each instance of a
generic struct is a type of its own. A struct that a `===` or `!==` of the program
may compare allocates at each literal instead, since it tells two literals apart
([ADR 0121](adr/0121-a-struct-with-no-field-is-shared-unless-compared-by-identity.md)).

**A tuple** is a struct the compiler declares for its shape, `__Tuple_<shape>`,
with fields `_0`, `_1`, ... A function returning a small tuple of scalars
(16 bytes at most), or an `S | null` of a small struct of scalars, may return its
elements separately, through out-parameters in C
([`MID_IR.md`](MID_IR.md)).

**A cell** holds a local that a closure captures and an assignment rebinds: a
struct `$Cell_<T>` with one field, `value`
([ADR 0030](adr/0030-a-capture-nothing-rebinds-is-copied-into-the-closure.md)).

**A struct on the stack.** In a native build, a struct that escape analysis proves
cannot outlive the function building it is a local of its C type, its header
initialised like any other. It never moves; the collector visits its fields
through the function's frame
(*Memory*, [ADR 0003](adr/0003-stack-allocated-gc-structs-are-rooted.md)).

On the VM, a struct, a tuple and a cell are each a `StructVal`: the type index and
one `Value` per field, in order.

## Arrays and views

A native array is two objects: a header, which a `T[]` slot points at, and a
buffer holding the elements. A new array allocates both as one block; a `push`
that outgrows the buffer allocates a larger one and points the header at it. An array created empty allocates its header alone,
over an empty buffer of capacity 0 shared by every array of its element kind and
tag, built once outside the heap: its first `push` allocates the buffer of its own.

```c
typedef struct {
    vader_obj_header_t      header;
    uint64_t                length_capacity;   /* capacity << 32 | length */
    size_t                  offset;
    struct vader_array_buf* buf;
} vader_array_t;

typedef struct vader_array_buf {
    vader_obj_header_t header;
    size_t             capacity;
    size_t             length;
    uint32_t           element_tag;
    uint8_t            element_kind;
    uint8_t            _pad[3];
    uint8_t            slots[];
} vader_array_buf_t;
```

The slots start 32 bytes into the buffer, and a buffer starts on a 16-byte
boundary wherever it is created or promoted, so a vectorised loop over the slots
reads no misaligned element. A young allocation off that boundary leaves an
8-byte filler ahead of the buffer. A buffer the collector keeps in young space
may land 8 bytes off it until its promotion
([ADR 0123](adr/0123-an-array-buffers-slots-start-on-a-16-byte-boundary.md)).

The buffer's `element_kind` says how its slots are stored:

- **packed**, for an element of a primitive type: each element at its own width (a
  `u32[64]` in 256 bytes, a `bool` in a byte), all sharing the tag `element_tag`,
  which a read stamps on the value when it has to box it;
- **raw pointers** (`REF`), for an element whose every value is an object or `null`
  (a struct, an array, a function, or a union of those, like `Expr[]`): a read that
  needs a box takes the tag from the object's header;
- **boxed**, for everything else: strings, unions holding a scalar, trait values.
  An array built by erased generic code is boxed too, whatever its element type, as
  is an array of structs in the data pool, so a read checks the buffer's kind
  rather than assume it.

**A repeated array**, `[...] * n`, is one block with a capacity of `n` times the
literal's length, and at least 4. **A reserved array**, `[] * n`, is one block
too, empty, with a capacity of `n` and at least 4, so its first `n` pushes do not
reallocate. Their slots past the length stay uninitialised until a push writes
them: the collector reads a buffer's slots only up to its own `length`.

**A slice** `arr[r]` is a second header over the same buffer, with its own
`offset` and `length`, and a capacity equal to its length
([ADR 0108](adr/0108-a-slice-shares-its-parents-buffer-and-a-push-detaches-it.md)).
A write through it reaches the parent. It never grows: its type, `T[]`, takes no
`push`. The VM holds a slice as a value of its own over the parent's elements.

A header writes in place only the slots between its length and its capacity, which
no other header sees. Slicing marks a heap buffer as shared, and a header that pops
or clears over a shared buffer gives up its room: its next push copies too, rather
than overwrite a slot a slice still reads. Over a buffer no slice shares, a pop or
a clear lowers the buffer's `length`, so a collection frees what the dropped slots
held; the buffer's `length` is only that bound
([ADR 0122](adr/0122-an-array-writes-in-place-only-into-room-no-other-header-sees.md)).

**The bytes of a string**, `s.bytes()`, are a header with no buffer, flagged
*borrowed*, that reads the string's interned bytes in place; its capacity
holds the string's atom id. The
language forbids writing it (reference §*Frozen values*).

A header is 32 bytes: the length and the capacity share one word, the length in
its low half, and are read and written through accessors of the runtime. An
array holds at most 2^32 - 1 elements; a larger one traps where its buffer would
be sized. The type table gives the tag of an element for each array type
([ADR 0134](adr/0134-an-array-header-is-32-bytes.md)).

An index is checked against `length` before every access; a release build drops
the checks the range analysis proves useless
([ADR 0058](adr/0058-a-release-build-drops-the-index-checks-the-range-analysis-proves.md)).

On the VM, an `ArrayVal` holds its elements as an array of `Value` of the host,
always boxed, and a slice slices that array, so a view follows the native rules
above. `s.bytes()` gives an `ArrayVal` whose `raw` field holds a window on the
string, read in place; a write or a push copies the bytes first
([ADR 0029](adr/0029-the-vm-reads-a-strings-bytes-in-place.md)).

## Functions and closures

A function value is an object: the header, then two pointers.

```c
typedef struct { vader_obj_header_t header; void* code; void* env; } vader_fn_t;
```

`code` takes the environment, then every other argument as a box, and returns a
box. A function used as a value gets a static `vader_fn_t` with no environment,
whose `code` is a trampoline that drops the environment, unboxes the arguments,
calls the function and boxes its result.

**A closure** is a `vader_fn_t` whose `env` points at a struct the compiler
declares for it, one field per captured local, `cap_0`, `cap_1`, ... A local
nothing rebinds after the capture is copied into the environment; one an
assignment rebinds lives in a cell (*Objects*). A lambda that captures nothing is
a plain function value. The environment always lives on the heap.

**A trait call** on a trait value or on the receiver of an erased instance goes
through a dispatcher the C emitter writes per trait method: a `switch` on the
receiver's tag, one case per implementing type, which unboxes the arguments and
calls that type's impl member. The result comes back unboxed unless the
implementations disagree on its type. A tag no case covers ends the program
(`vtable miss`).

On the VM, a function value is a `FnVal`: the function's index in the module and
its environment, which a call through it puts in the callee's first register. A
trait call looks up the receiver's type index in the module's vtable rows.
`fn.addr`, the address of a function handed to C, has no meaning there and traps.

## Globals and constants

A program's only global slots are those the compiler adds: for `@singleton`, a
state and the instance it built, per singleton; for a constant whose value calls a
function, whether that value is being computed. In a program whose threads may
share them, each also takes a gate a thread waits on while another runs the code,
and such a constant a slot its value is handed through. Natively each is a C global,
zero-initialised, rooted by a frame `main` installs (*Memory*); on the VM they
are an array of `Value`.

A module constant has no storage at run time:

- a scalar is folded into the code;
- a value the compiler computes is baked into the **data pool**, whatever its
  shape (arrays, structs, generic structs, tuples, maps, `null` leaves): in C, a
  `const` static (header, buffer and elements) outside the heap, which the
  collector treats as immortal; on the VM, a value built once when the module
  loads. A struct is baked as a one-element array, at the type of its value
  ([ADR 0196](adr/0196-a-constant-is-data-the-code-never-grows-with-its-value.md));
- a value that calls a function becomes a function, `__const_<name>`, that
  computes it again at each read and stops the program if the constant is read
  again before it returns, which only a function the value calls can do
  ([ADR 0119](adr/0119-a-constant-read-while-its-value-is-computed-stops-the-program.md));
- an array or a struct the compiler cannot bake (one holding a function value)
  becomes such a function too, without the stop;
- anything else, a value of fixed size, is rebuilt where it is read.

Every read of a baked constant shares that one value, except a read whose value a
write could reach: one that is stored, returned, handed to a function value, or
bound to a name that is written. Such a read copies the baked value with
`deep_copy`, unless nothing in the program writes a value of a type it can reach.
A flat value, a struct with no reference or an array of scalars, is copied with
one allocation and a block copy.

## Memory

A native build uses a generational collector: objects are born in a young
generation collected often, and the survivors move to an old generation collected
rarely
([ADR 0007](adr/0007-generational-gc-copying-young-non-moving-old.md)). The sizes
below are the defaults of `runtime/c/rt/internal.h`.

- **Young** is a budget of 16 MB for the whole program
  ([ADR 0300](adr/0300-the-young-generation-is-16-mb.md)): what the workers
  allocate together between two minors, which runs when it is used up. Each
  worker reserves a pair of semi-spaces of that size, where allocation bumps a
  pointer, and fills its from-space a piece of the budget at a time: a
  sixty-fourth of it, between 16 KB and 1 MB. A piece is
  committed as it is taken, so a worker that allocates little holds little, on
  Windows too
  ([ADR 0244](adr/0244-the-young-generation-is-a-budget-of-the-program.md)).
  A **minor** collection copies every live young object into the
  old generation at its first collection
  ([ADR 0104](adr/0104-a-young-survivor-is-promoted-at-its-first-collection.md)),
  and leaves it young only when the old generation is full. Young grows only to fit
  an object larger than a semi-space, up to 2 GB
  ([ADR 0167](adr/0167-the-young-generation-keeps-its-size.md)).
- **Old** is one address-space reservation, committed as it fills: half the
  machine's memory by default, less what young may take, kept between 256 MB and
  4 GB. It never moves an object: objects up to 1 KB take a slot of their size
  class, larger ones a region of their own. Each worker fills regions of its own,
  one per size class, and a major takes them back
  ([ADR 0166](adr/0166-a-worker-allocates-in-old-regions-of-its-own.md)). On
  Linux, a core dump holds the part committed, not the whole reservation.
- **The card table** records the old objects a pointer was written into, one
  byte per 512 bytes of old space. The C emitter writes the barrier after every
  store of a pointer into an object, and a minor visits only the dirty cards, not
  the whole old generation
  ([ADR 0105](adr/0105-a-major-leaves-the-card-table-as-its-minor-left-it.md)).

**Collections.** A **major** marks what is live in the old generation and frees
the rest in place. It runs after a minor once the old generation and the atoms'
bytes together hold one and a half times what the last major left of both, and at
least 64 MB; when a minor cannot make
room for an allocation; and when `std/runtime.collect()` asks. It starts with a
minor. Its mark visits every live object once and marks the atoms each one names
on the way, then it sweeps the atoms
([ADR 0200](adr/0200-the-mark-of-a-major-marks-the-atoms-of-the-objects-it-scans.md)).
Past the threshold, the world does not stop for the whole of it: a first stop
marks the roots, the workers mark between their threads and at the slow path of
their allocations while they run, and a second stop, once nothing is left to mark
or the old generation reaches twice the threshold, finishes the mark and sweeps
the atoms. While a mark runs, a store into an old object first shades the value
it overwrites
([ADR 0254](adr/0254-the-major-marks-while-the-workers-run.md)). The workers
then sweep the regions as they allocate, before they rest, and before a minor;
the next cycle finishes what is left
([ADR 0255](adr/0255-the-workers-sweep-the-regions-the-major-leaves.md)). Any
object may point into the young generation of any worker, so with several
workers a minor empties every young generation at once: each worker traces its
own, and two that reach one object settle which copies it on its header
([ADR 0227](adr/0227-a-full-young-generation-stops-every-worker-and-each-empties-its-own.md),
[ADR 0228](adr/0228-a-value-passes-to-another-worker-as-it-is.md)).
A minor, and a major, first stop the other workers, each at its next safepoint: the
slow path of an allocation, a wait of the runtime, or the back-edge of a loop
that holds a loop or a call that may reach a safepoint, in a function that roots
its slots
([ADR 0226](adr/0226-a-loop-that-reaches-a-safepoint-polls-for-a-collection.md)).

**Roots.** A function whose locals must survive a collection pushes a frame on a
shadow stack when it starts: the addresses of its boxes, raw pointers, structs on
the stack and string locals, in one array, and a pointer to the constant counts of
its function ([ADR 0236](adr/0236-a-shadow-stack-frame-points-to-the-shape-of-its-function.md)).
A function the C emitter proves cannot allocate
pushes none unless it builds a struct on the stack
([ADR 0003](adr/0003-stack-allocated-gc-structs-are-rooted.md)), nor does a
function that only forwards its arguments to a call in tail position
([ADR 0106](adr/0106-a-tail-forwarder-pushes-no-frame.md)). The global slots and
the defer stack are roots too. A major also scans the
C stack conservatively, as a backstop for what no frame lists
([ADR 0008](adr/0008-precise-shadow-stack-with-conservative-backstops.md)).

**Virtual threads.** A thread that `std/runtime/scheduler` starts runs on a
stack of its own: 1 MiB reserved and committed as it is written, ended by a
guard zone of 64 KiB that stops a thread running past it. The stacks are carved
side by side from regions of 8, so that the tops of many parked threads, which a
switch between them reads, stay close
([ADR 0224](adr/0224-a-virtual-thread-has-a-stack-of-1-mib-carved-side-by-side.md)).
On Darwin and Linux a thread takes its stack when it first runs, from a free
record when one has it: a thread launched and not started holds none
([ADR 0225](adr/0225-a-virtual-thread-takes-its-stack-when-it-first-runs.md)).
A switch stores the registers the C calling convention preserves on the stack it
leaves. As a worker starts a ready thread, it fetches into the caches the top of
the stack of the next one, which the switch to it reads first
([ADR 0247](adr/0247-a-worker-fetches-the-stack-of-the-thread-it-runs-next.md)).
Each thread has its own shadow stack and defer stack. A major walks those of
every thread, and scans each parked stack conservatively, its saved registers
included. A minor
walks those of the thread its worker runs, and of the parked threads that ran
there since the last minor that emptied every young generation: the others hold
nothing young
([ADR 0216](adr/0216-a-minor-reads-only-the-threads-that-ran.md)). It also walks
the global roots, the cells of the singletons, which sit at the bottom of the main
thread's shadow stack and which any thread writes, and the entries of the threads
no worker has started. Windows switches through
fibers, whose stacks the system guards.

The scheduler is C and runs on a thread of its own, which runs no Vader code.
Its workers are system threads, one per processor the process may use unless
`VADER_THREADS` gives their number
([ADR 0246](adr/0246-a-program-runs-on-every-processor-it-may-use.md)). It
runs the ready threads of a worker in the order they became ready. A thread its
launch says is stealable, as `launch` and the forks of `in_parallel` say, waits
unstarted and with no stack yet on the worker of the thread that launched it, on
one worker too, which runs the newest of those once its own threads wait; a
worker with nothing to run takes the oldest from the worker that has the most
waiting ([ADR 0218](adr/0218-a-launched-task-waits-on-its-launchers-worker.md),
[ADR 0230](adr/0230-a-launch-touches-nothing-another-worker-writes.md),
[ADR 0245](adr/0245-a-launch-says-whether-its-thread-may-be-stolen.md)). The
launcher of such a thread may take it back while it is still the newest on its
worker, and nothing runs it then: a fork of `in_parallel` that no worker took is
called in place ([ADR 0231](adr/0231-a-split-nobody-took-runs-in-place.md)). A
thread counts the times it parked: `.in_parallel()` reads the count after each
element of a part, and splits the rest of a part whose element waited
([ADR 0233](adr/0233-parallel-steps-are-library-functions-the-check-reads-by-their-decorators.md)).
Each worker counts the threads it launches and those that end on it; the count of
the program is the difference of their sums. Each
worker keeps its queues and the scheduling state of its threads under a lock of
its own; one global lock, always taken before a worker's, keeps the sleeps, the
watches, the waits for parking locks and the end of the program; a worker keeps
free thread records of its own, so a launch rarely takes a shared lock
([ADR 0219](adr/0219-a-worker-keeps-its-threads-under-a-lock-of-its-own.md)). On
macOS and Linux, such a lock and the condition a worker rests on are each a word
on a cache line of its own: a lock taken or let go with no waiter makes no system
call, and a thread that finds it held spins about two microseconds before it
sleeps on the word's address, by a futex on Linux and `os_sync_wait_on_address` on
macOS, which needs macOS 14.4
([ADR 0242](adr/0242-the-locks-of-the-runtime-are-words-the-system-waits-on.md)). A
worker takes the locks of two workers to move a thread, and all of them to walk
every thread, always in the order of the workers. Code
reads the state of its worker from the thread register at each access, on macOS
and Linux, so that a thread can come back from a park on another system thread
([ADR 0220](adr/0220-the-worker-is-read-again-at-each-access.md)). There, a thread
whose worker rests is made ready on the worker of the thread that wakes it, and a
worker with nothing to run takes half of the ready threads of the worker that has
the most, then rouses another if some are left. A thread a worker wakes for itself
runs there next. A worker with nothing else to take waits ten microseconds,
spinning, before it takes that one. A worker runs at most sixteen such threads
in a row
([ADR 0248](adr/0248-a-thread-a-worker-wakes-for-itself-runs-there-next.md)).
A thread made ready behind another
rouses a resting worker to take one, as does one left alone behind a waker that
ran on the last time, until another worker had to take what waited behind it; a resting worker also looks every millisecond, while
another runs, for a thread left behind. The main thread stays on the main system
thread, and a thread launched outside a lock on the worker that launched it, as
those of a program the VM runs do: with several workers, they wait apart from the
others and run before them, though not twice in a row while one of those waits
([ADR 0229](adr/0229-a-started-thread-goes-where-a-worker-is-free.md),
[ADR 0237](adr/0237-a-woken-thread-runs-where-its-waker-does.md)). A thread can watch a
descriptor until it reads, or a child until it ends, for the length of its next
park: kqueue follows them on macOS, epoll on Linux, where the end of a child
reads on a pidfd the runtime opens, and a completion port on Windows. There, a
pipe a child writes into is a named pipe the runtime makes, watched by a read
of no byte; the thread pool posts the end of a child; and stdin is waited on by
a thread of its own, which reads a console ahead, since a console echoes what is
typed only while a read is under way. A watch the system refuses, without pidfd
or on a handle opened without overlapped I/O, ends the park after 2 ms instead,
and the thread checks again.
While a watch is set, the scheduler asks the system without waiting once it has
run every thread that was ready, at most every millisecond. With none ready, it waits on the system until
the nearest sleep ends; with no sleep and no watch, every thread waits on
another, and it stops the program on a deadlock that names them. With several
workers, one with nothing to run rests on a condition while another runs a
thread, and asks the system now and then when a thread watches it; the last one
to rest waits for the nearest sleep or for the system, as a lone worker does,
and finds the deadlocks. A cycle of
threads each waiting for a parking lock the next one holds stops the program as
soon as it closes, naming them, while other threads still run
([ADR 0215](adr/0215-a-cycle-of-waits-between-locks-stops-the-program.md)). Under
`VADER_VIRTUAL_CLOCK`, the clock counts the sleeps alone: with nothing ready and
no thread waiting on the system, the scheduler jumps to the end of the nearest
sleep. A thread that waits on the system holds the clock: the scheduler waits on
the system, bounded only by what bounds such waits, and the clock stands still
meanwhile. The sleeps and those bounds are two heaps of timers: a sleep runs on
the program's clock, a bound on the system's whatever the program's, as the
deadline of a timed wait and the 2 ms after which a refused watch checks again
do. Of two sleeps that end together, the one that began first wakes first.
`VADER_SCHEDULER_SLOW_END` makes a thread whose entry returned wait a
millisecond before it leaves the runtime, for the tests of what `main` returning
sees of the thread of a task that has ended.
A runtime compiled with `VADER_SCHEDULER_PROFILE` defined counts what the
scheduler does and prints the counts on stderr at exit: switches, parks, wakes
by where they land, rests and rousings of workers, steals, the locks it takes,
and how each mutex was taken (at once, after a spin, after a sleep). The counting
sits on the paths of every switch and every lock, so a runtime built without it
holds none of it. A build defines it through a compiler that adds the flag (`--cc`
naming a script that runs `cc -DVADER_SCHEDULER_PROFILE "$@"`).
A read of stdin through `std/console` parks only while another thread exists,
and so does `poll_stdin`, whose deadline is a timer armed for the park its
watch ends. On Windows, the reader's read of a stdin pipe outlives a wait given up,
and every other operation on the pipe would wait behind it: stdin is not ready
while it is under way, and a poll alone waits for it to end, within its deadline,
before it peeks. That read ends once the pipe holds data or has lost its writer. A thread that
sleeps with no other thread alive waits on the system clock itself, without a
switch, which lets a target that cannot switch stacks sleep. A thread whose
function returns leaves its stack to the next thread: 64 stacks are kept
as they are, the others keep their reservation, and the scheduler gives it back
to the OS the next time it waits. Outside Windows, those others release
meanwhile the 256 KiB a thread writes first.

A cancelled thread, at its next run, cancels the threads it launched that have
not ended and parks until they have, then runs its pending defers on its own
stack and ends; one cancelled before it ran runs its function all the same, up
to its first park, and asks `is_cancelled` to run nothing. A second cancel does
nothing. Each thread keeps the thread that launched it and how many of its
own have not ended, and the last of them to end wakes a launcher waiting for
them. When `main` returns, it waits for the end of every thread. Those still
running are named on stderr as tasks (`task #1`), in the order they started,
then cancelled, and naming one makes a zero exit code 1; a thread cancelled
before, or launched by one before its defers ran, is on its way out and goes
unnamed. A thread a defer of a cancellation launched outlives the launcher, and
is named. A switch made
from a callback that C called stops the program: another thread would run over
the C frames below it.

The VM runs each thread of the program on a thread of its own process, with a
register file of its own, so the interpreter's frames park with it. A cancelled
thread runs the program's pending defers on that register file, once the threads
it launched have ended: its host thread launched theirs. When `main`
returns, the VM cancels and reports as a native program does; when a `@test`
returns, it waits until the threads end, cancelling those not cancelled yet,
and fails the test when it named one.

**Blocking C calls.** A call to a `@c_blocking` function goes to a helper
when the scheduler runs and another thread exists; alone, the task's thread
makes it. A helper is a system thread of a pool that runs C only, never Vader,
and is no worker. Before the call, the shim roots the objects it lends, and when
it lends one, empties every young generation, since the workers run other
threads meanwhile; it then converts the arguments into a frame on the task's
stack. The task waits on the helper's bell, a pipe, as it waits on a socket. The
helper writes the result into the frame, keeps `errno` (`GetLastError`), and
rings. A cancel that comes meanwhile waits for the next park, since the helper
writes into the task's stack. The VM makes every call on the task's thread
([ADR 0165](adr/0165-a-c-call-that-waits-goes-to-a-thread-of-the-runtime.md)).

Every other call to C stores, in its worker, the name of the function and a
count of calls. A watch thread, started with the scheduler, looks at them every
half threshold, and warns on stderr, once per function and for 64 functions at
most, when one call has held its worker for the threshold while a thread of that
worker is ready or waits for the clock or the OS. `VADER_WARN_BLOCKING_MS` sets
the threshold, 100 ms by default, and 0 turns the watch off.

**Moving objects.** A minor moves young objects, so a pointer must sit in a frame
across anything that may allocate. A foreign call is the exception: C may keep a
pointer into an array it was lent, and calls back into Vader may collect. Once a
Vader function's address has been handed to C, an array lent to C is first moved
to the old generation, which does not move, and so is a young buffer that a slice
shares ([ADR 0023](adr/0023-a-header-never-points-at-a-moved-buffer.md)). A lock
a thread waits for goes to the old generation first too, since the threads that
wait find it by its address.

The collector reads its settings and diagnostics from the environment at start-up,
in every build ([ADR 0002](adr/0002-gc-diagnostics-are-runtime-flags.md)):

| Variable | Effect |
|---|---|
| `VADER_GC_RAM_PERCENT` | the share of physical memory the old reservation is computed from |
| `VADER_GC_OLD_MAX` | the old reservation's size, in place of the share |
| `VADER_GC_YOUNG_BYTES`, `VADER_GC_YOUNG_MAX` | the young budget of the program and a semi-space's size, and its hard limit |
| `VADER_GC_STRESS` | a minor at every allocation |
| `VADER_GC_STRESS_MAJOR` | a major at every allocation |
| `VADER_GC_STRESS_SWITCH` | a major at every switch between virtual threads |
| `VADER_GC_STRESS_CONC` | a concurrent mark started or advanced at every allocation slow path |
| `VADER_GC_CHECK_BOX` | traps on a box whose tag is out of range |
| `VADER_GC_POISON` | fills the abandoned semi-space after each minor |
| `VADER_GC_VERIFY` | after each minor, traps when an old object or a thread points into the young memory it left; at each card scan, on an old buffer larger than its slot; at the end of a concurrent mark, on an object a mark from the roots finds and it missed |
| `VADER_GC_NO_CSTACK_SCAN` | skips the conservative scan for objects (not atoms), to find what only it keeps alive |
| `VADER_GC_PROFILE`, `VADER_ATOM_PROFILE` | reports at exit: the heap's occupancy by type (what no collection has freed yet, dead objects included), the atom table |

A size is a byte count, or a count followed by `k`, `m` or `g` (KiB, MiB, GiB).
A setting the collector cannot read whole stops the program at start, with a
message naming the variable and the form it expects.

On the VM, `std/runtime` reports zero bytes: the program's values belong to the
host and its collector.

## Traps and defer

A failed run-time check (reference §*Run-time checks*) or a `panic` stops the
program. Natively, `vader_trap` (`vader_panic` for a panic) prints
the message on stderr, runs the pending defers of the thread that stops, and
aborts the process (`SIGABRT`; on Windows, exit status 3, without the report
Windows Error Reporting would collect first, as for an exception nothing
handles). Before it prints, the trap stops every other
worker for good, as a major does, and its own worker runs no other thread: a
park of the thread with no timer and no watch, a mutex it cannot
take, abort at once (ADR 0164). On the VM a trap is a value the interpreter
returns: the pending defers run, and `vader run` prints the message and exits
with status 1. A failed check prints the same message and the same call stack on
both.

A native debug build records its calls for that stack: each Vader function that
may stop or call links a `vader_trace_t` to the one of its caller, and stores its
position before each such op (`VADER_TRACE`, `VADER_AT`,
[ADR 0260](adr/0260-a-debug-build-records-its-calls-for-the-stack-of-a-trap.md)).
The chain is apart from the GC frames, which many functions do without. A
`--release` build has none of it, nor the values of the message. The VM reads its
own frames.

The VM also stops a call chain deeper than 1024 frames and, at compile time, an
evaluation that runs out of steps.

An `unreachable` instruction, which the compiler also emits for a few failures at
run time, aborts natively without running the defers (`TODO.md`).

The `i32` that `main` returns is the exit status (reference §*`main` entry point*).

**Broken pipes.** On Linux and macOS the runtime catches `SIGPIPE` when a natively
compiled program starts, `vader` and so the VM included, with a handler that does
nothing: a write to a pipe whose reader is gone fails with `EPIPE` instead of ending
the program, and `std/process` reports it for a child that stopped reading. A write
to stdout or stderr that fails so ends the program as the signal would
(`std/console`), so `prog | head` stops `prog` as it stops any other program. An
`exec` gives a caught signal its default back: the children a program starts get
`SIGPIPE` as usual. Windows has no `SIGPIPE`: a write to a pipe whose reader is
gone fails, and stdout and stderr ignore it as before.

**The defer stack.** The closures a `defer` registers
([`ARCHITECTURE.md`](ARCHITECTURE.md), *Lowered AST*) live on one stack per
thread, which the system thread running it holds while it runs and a switch
saves and restores, and a field of the machine on the VM.

## What a backend provides

The standard library is written in Vader over a small set of primitives, which the
code's comments call the Target ABI, so a backend that provides them runs every
program; the WASM emitter grows along this list.

**The opcode set**, `vader/core/bytecode/op.vader`:

- arithmetic in four classes: 32-bit integers, which every narrower integer
  type uses too; 64-bit integers; 64-bit floats; `f32`, whose `+`, `-`, `*` and
  `/` round to `f32` while its negation and comparisons use the 64-bit ones; and
  the checked `+`, `-` and `*` on integers;
- constants, locals and globals;
- calls: direct, to an import, through a function value, on a trait receiver;
- structs, unions, arrays, type tests, conversions, `defer`;
- structured control flow: blocks, loops, `if`, and branches out of an enclosing
  block.

**The representation of values** of the previous sections: boxes and their tags,
heap objects that a collector can trace, and the collector itself, which cannot
be written in Vader.

**Strings as atoms.** The atom table is a primitive of the backend. Over a
string's bytes the backend provides `byte_len`, `byte_at`, `byte_slice`,
`is_ascii`, the hash, `bytes()` and its inverse; equality and ordering are ops.
Everything else about strings is Vader: `len`, `s[i]` and `s[lo..<hi]` walk the
codepoints in `std/core/utf8.vader`
([ADR 0061](adr/0061-a-strings-codepoints-are-read-in-vader.md)).

**Byte buffers.** `Buffer` (`lib/std/core/buffer.vader`) is a GC object holding
bytes and no references, whose ops allocate one, read and write a byte, copy a
range, copy a string's bytes in, and intern a prefix as a string. Number
formatting, string concatenation (a `concat_N` function per number of pieces,
which the compiler writes), interpolation and `StringBuilder` are Vader over
these. The bytecode also has 32-bit, 64-bit and float reads and writes at a byte
offset, which nothing in the library calls yet.

**The host intrinsics** listed in `vader/core/bytecode/intrinsic_manifest.vader`:
the string functions above, the counters of `std/runtime`, the virtual threads of
`std/runtime/scheduler`, `panic`, and the OS and architecture the process runs on. A few
entries only the VM serves: primitive equality and `Display`, which a native
build compiles as ops or Vader, and the VM's foreign calls. [`ARCHITECTURE.md`](ARCHITECTURE.md)
*Intrinsics* says how both backends keep up with the list. The program's arguments
reach `main` through the runtime too.

**Foreign calls.** The platform is reached through `@extern` declarations
written in Vader, `lib/system/posix/`, `darwin/` and `windows/`, which
`std/console`, `std/env`, `std/fs`, `std/io`, `std/process`, `std/time` and
`std/tty` select with `@target`; `std/math` takes
`sqrt`, `pow` and the trigonometric functions from libm the same way. WebAssembly has no
libm: `sqrt`, `floor`, `ceil` and `trunc` are instructions there, and Vader computes the
others (`lib/std/math/portable*.vader`). How each
backend calls them is in [`ARCHITECTURE.md`](ARCHITECTURE.md), *Foreign calls*. A
few accessors stay in the C runtime, for what a foreign call cannot express, such
as a member of a C struct or `errno`
([ADR 0013](adr/0013-what-the-ffi-boundary-cannot-express.md)).
