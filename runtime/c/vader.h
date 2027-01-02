/* Vader native runtime: public API consumed by the C emitter.
 *
 * Memory: a generational GC, a copying (Cheney) young generation plus a
 * non-moving mark-sweep old generation: backs structs, arrays, fn closures.
 * See `vader_gc_*` below, the header of `vader_runtime.c` for the generation
 * layout and the card table, and rt/gc_collect.c for the shadow-stack root walk
 * and the scan that consults the per-module `vader_type_info_table`.
 *
 * Strings are interned `vader_string_t` atom ids (see the atom table below);
 * their bytes live in the global atom table, not the GC heap, and are reclaimed
 * by the major cycle's atom mark phase (`vader_atom_gc_collect`).
 *
 * Boxes (`vader_box_t`) carry a runtime tag that maps 1:1 to a `BcType` index
 * in the originating bytecode module. `type_check` pattern matches against
 * those tags.
 *
 * Naming: every public symbol starts with `vader_` so the emitter never
 * collides with user identifiers: emitted user fns use the bytecode mangled
 * names (`std_console$println` etc.) which can't begin with `vader_`.
 */

#ifndef VADER_H
#define VADER_H

/* glibc gates POSIX clocks (`clock_gettime`, which emitted code reaches through
 * `@c_header("<time.h>")`) and GNU extensions behind feature-test macros.
 * Under `-std=c11` ISO mode none is exposed by default. Define `_GNU_SOURCE`
 * before any system include so emitted code reaches all of them on Linux ;
 * Darwin exposes these APIs unconditionally so the macro is a no-op there.
 * The runtime sets `_DEFAULT_SOURCE` first instead (rt/internal.h). */
#if defined(__linux__) && !defined(_GNU_SOURCE) && !defined(_DEFAULT_SOURCE)
#  define _GNU_SOURCE
#endif

/* Windows: `GetCurrentThreadStackLimits` (the conservative old-gen stack scan,
 * rt/gc_collect.c) and `GetSystemTimePreciseAsFileTime` (the wall clock, called
 * by EMITTED code; `system/windows` declares it from `KERNEL32`, whose header
 * is <windows.h>)
 * are Windows 8 APIs, declared only when `_WIN32_WINNT >= 0x0602`.
 * Some mingw-w64 toolchains leave `_WIN32_WINNT` unset (or below 0x0602),
 * gating those declarations out: `-Wimplicit-function-declaration` errors.
 * Pin the minimum target before any system include ; only ever RAISE it, so a
 * caller targeting a newer Windows (a higher value) keeps theirs. */
#if defined(_WIN32) && (!defined(_WIN32_WINNT) || (_WIN32_WINNT < 0x0602))
#  undef _WIN32_WINNT
#  define _WIN32_WINNT 0x0602
#endif

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>   /* memcpy / memmove / memset: used by the inline buffer ops */

/* Branch-prediction hints. Hot paths put `VADER_LIKELY` on the taken
 * branch and `VADER_UNLIKELY` on the trap branch ; the compiler then
 * lays out the cold path past the function epilogue and keeps the
 * hot path in-line for the I-cache. GCC and clang both accept these. */
#if !defined(__GNUC__) && !defined(__clang__)
#  error "the runtime needs GCC or clang"
#endif
#define VADER_LIKELY(x)   __builtin_expect(!!(x), 1)
#define VADER_UNLIKELY(x) __builtin_expect(!!(x), 0)
#define VADER_NOINLINE    __attribute__((noinline))
/* For what every function runs: a debug build, compiled at -O0, inlines nothing else. */
#define VADER_ALWAYS_INLINE inline __attribute__((always_inline))
/* A runtime function the INTERPRETER resolves by name at run time, not the
 * linker. Two things have to hold and neither is automatic: link-time
 * optimisation must not inline a small body and drop the symbol, and on Windows
 * the name must reach the EXE's export table: `GetProcAddress` reads that, and
 * a plain global is absent from it. POSIX needs only the first half, since
 * `dlopen(NULL)` exposes the global scope. A library for C (`VADER_LIBRARY`) runs
 * no interpreter, and hides these names with the rest of the runtime. */
#if defined(_WIN32) && !defined(VADER_LIBRARY)
#  define VADER_HOST_EXPORT __attribute__((used, noinline, dllexport))
#else
#  define VADER_HOST_EXPORT __attribute__((used, noinline))
#endif
/* Reads memory, writes none: lets the optimiser CSE the call and, crucially,
 * keep hoisting loop-invariant loads across it. Without this an out-of-line
 * helper is an opaque barrier that clobbers every alias. */
#define VADER_PURE        __attribute__((pure))
#define VADER_NORETURN    __attribute__((noreturn))
/* A runtime global the emitted code reads: the runtime is linked into the same
 * image, so the read needs no indirection through the global offset table. */
#if defined(_WIN32)
#  define VADER_IN_IMAGE
#else
#  define VADER_IN_IMAGE  __attribute__((visibility("hidden")))
#endif

/* ------------------------------------------------------ scalar primitives */

typedef int8_t   vader_i8_t;
typedef int16_t  vader_i16_t;
typedef int32_t  vader_i32_t;
typedef int64_t  vader_i64_t;
typedef uint8_t  vader_u8_t;
typedef uint16_t vader_u16_t;
typedef uint32_t vader_u32_t;
typedef uint64_t vader_u64_t;
typedef float    vader_f32_t;
typedef double   vader_f64_t;
typedef bool     vader_bool_t;

/* Atom type: forward-declared here so `vader_string_t` (defined below
 * as an alias) doesn't depend on the full atom-API section further down.
 * The struct + function declarations for the table follow after the
 * box / array sections. */
typedef vader_u32_t vader_atom_t;

/* ----------------------------------------------------------------- string */

/* `vader_string_t` *is* an atom id: `==` is `u32 ==`, the hash is cached on
 * the atom, and `data` and `len` go through `vader_atom_data` / `vader_atom_len`.
 *
 * The bytes behind a string atom live in the global `vader_atom_table_t`
 * (see further down). Comptime literals are PERM-flagged and never
 * collected ; runtime-minted atoms (concat, format, read_file) are
 * tracked by the major cycle's atom mark phase. */
typedef vader_atom_t vader_string_t;

/* ----------------------------------------------------------------- traps */

/* Declared above every inline helper that calls them: a helper compiled against a
 * declaration without `noreturn` calls a function that may return, and the C
 * compiler then reloads, in every loop around that call, what it could change. */
VADER_NORETURN void vader_unreachable(const char* where);
VADER_NORETURN void vader_trap(const char* msg);
VADER_NORETURN void vader_panic(vader_string_t msg);

/* The traps of a run-time check, which a debug build words with the values it
 * refused, as the VM does. A `--release` build (NDEBUG) names the check alone. */
#ifndef NDEBUG
/* An integer the program computes on, `is_unsigned` for a `u64` past the signed
 * range. */
typedef struct {
    int64_t value;
    bool    is_unsigned;
} vader_checked_integer_t;

#define VADER_CHECKED_INTEGER(ctype, v) \
    ((vader_checked_integer_t) { (int64_t)(ctype)(v), (ctype)-1 > (ctype)0 })

VADER_NORETURN void vader_trap_index(const char* what, int64_t index, size_t length);
VADER_NORETURN void vader_trap_operation(const char* what, vader_checked_integer_t left,
                                         const char* sign, vader_checked_integer_t right);
VADER_NORETURN void vader_trap_negation(const char* what, vader_checked_integer_t operand);
#  define VADER_TRAP_INDEX(what, index, length) \
    vader_trap_index(what, (int64_t) (index), length)
#  define VADER_TRAP_DIVISION(what, ctype, left, sign)                              \
    vader_trap_operation(what " by zero", VADER_CHECKED_INTEGER(ctype, left), sign, \
                         VADER_CHECKED_INTEGER(ctype, 0))
#else
#  define VADER_TRAP_INDEX(what, index, length)        vader_trap(what " index out of bounds")
#  define VADER_TRAP_DIVISION(what, ctype, left, sign) vader_trap(what " by zero")
#endif

/* Free `p`, what `vader_atom_to_cstr` returned for `s`: nothing to do for an
 * owner atom, which lent its own bytes, the copy for a slice. */
void vader_cstr_free_for(vader_string_t s, const char* p);

/* ------------------------------------------------------------------ atom */

/* Atom-based string interning, see `docs/RUNTIME.md`. The
 * `vader_atom_t` typedef is declared at the top of this file because
 * `vader_string_t` is its alias ; the struct + API live here. */

/* Reserved atom id : the empty string. Always installed at index 0 by
 * `vader_atom_init_with_comptime` and flagged PERM. Tests can compare directly against
 * this constant rather than interning `""`. */
#define VADER_ATOM_EMPTY  ((vader_atom_t) 0u)

/* Entry flags: packed into `vader_atom_entry_t.flags`. */
#define VADER_ATOM_FLAG_PERM  ((vader_u16_t) 0x0001u)  /* never collected */
#define VADER_ATOM_FLAG_MARK  ((vader_u16_t) 0x0002u)  /* transient GC bit */
#define VADER_ATOM_FLAG_ASCII ((vader_u16_t) 0x0004u)  /* every byte below 0x80 */

/* Layout : 32 bytes on 64-bit (4 + 4 + 4 + 2 + 2 + 8 + 8). The `data` field
 * is materialised at insert time: for an owner atom it points at a
 * dedicated malloc'd buffer ; for a slice atom it points into the parent's
 * buffer at `parent_offset`. Owner buffers carry an inline NUL at
 * `data[len]` so `vader_atom_to_cstr` can return `data` directly without
 * a dup ; slice atoms do not provide that guarantee.
 *
 * `hash` caches the 64-bit hash of the bytes (`vader_atom_hash64`), computed
 * once at insert (it is a pure function of the immutable content: a slot
 * reused after collection is overwritten by the next insert). `string
 * implements Hash` reads it O(1) via `vader_string_hash`, so `Map`
 * bucketing pays no per-lookup hash. A comptime-table entry leaves it zero
 * (`VADER_STATIC_ATOM`) ; `vader_atom_init_with_comptime` computes it.
 * Content-based (not id-based) keeps the hash (and thus map iteration order)
 * stable across GC, which an id-based hash would not (collected atom ids get
 * reused). */
typedef struct {
    vader_u32_t parent;          /* 0 if owner, else parent atom id */
    vader_u32_t parent_offset;   /* byte offset within parent.data (slice only) */
    vader_u32_t len;             /* string length in bytes */
    vader_u16_t flags;           /* VADER_ATOM_FLAG_* */
    vader_u16_t _pad;
    const char* data;            /* materialised pointer (owner buf or parent.data + offset) */
    uint64_t    hash;            /* cached hash of the bytes ; see above */
} vader_atom_entry_t;

/* The global atom table's entries array. Public ONLY so the lookup helpers
 * below can be `static inline`: everything else about the table stays private
 * to the runtime (rt/atoms.c). The buffer MOVES on grow, so always read through this
 * pointer; never cache the address of an entry across an intern. */
extern vader_atom_entry_t* vader_atom_entries;

/* Lookup helpers: inline, hot path. Bounds-checking on the atom id is
 * the caller's responsibility ; an invalid id reads garbage.
 *
 * These are `static inline` HERE rather than out-of-line in the runtime
 * because emitted code reaches them from its own translation unit, where a
 * cross-TU call cannot be inlined: out of line, `s[i]` in a scan loop would be
 * one real call per byte. */
static inline const char* vader_atom_data(vader_atom_t a) {
    return vader_atom_entries[a].data;
}
static inline size_t vader_atom_len(vader_atom_t a) {
    return (size_t) vader_atom_entries[a].len;
}

/* Intern canonical bytes: returns the atom whose bytes equal `data[0..len]`.
 * On a hash miss, copies the bytes into a fresh owner buffer. */
vader_atom_t vader_atom_intern(const char* data, size_t len);

/* Slice: installs (or finds) an atom whose bytes equal
 * `entry(parent).data[offset..offset+len]`. Dedupe runs against the
 * existing hash bucket ; on a hit, returns the canonical atom regardless
 * of its ownership (which may itself be an owner). */
vader_atom_t vader_atom_slice(vader_atom_t parent, size_t offset, size_t len);

/* FFI helper: returns a NUL-terminated `const char*` view of the atom's
 * bytes. Owners return their `data` directly (no allocation). Slices
 * allocate a duplicated NUL-terminated copy ; pair every call with
 * `vader_cstr_free_for`. The owner path returns a stable pointer that
 * remains valid until the atom is collected. */
const char* vader_atom_to_cstr(vader_atom_t a);

/* Lifecycle: `vader_atom_init_with_comptime` installs `VADER_ATOM_EMPTY`,
 * then copies a codegen-emitted block of compile-time atoms (typically the
 * module's string literal pool) into the table and rehashes them. The
 * emitted `main` calls it first ; a NULL table with a zero count starts
 * from an empty table.
 *
 * `comptime_table` is a constant array of `count` entries: typically a
 * `.rodata` static emitted at the top of the user `.c`. The runtime
 * memcpys into its own dynamic storage so the user-side array does not
 * have to outlive program startup ; the byte buffers each entry points
 * at do need to remain valid for the program lifetime (the codegen
 * emits them as `.rodata` next to the entry array).
 *
 * `vader_atom_shutdown` releases owner buffers allocated *after* init:
 * comptime-supplied buffers are NOT freed (they live in `.rodata`). The
 * emitted `main` registers it with `atexit`. */
void vader_atom_init_with_comptime(const vader_atom_entry_t* comptime_table, vader_u32_t count);
void vader_atom_shutdown(void);

/* GC hook: invoked by the major collection cycle. Marks atoms reachable from
 * the four channels `vader_atom_mark_roots_of` walks (frame boxes, the frame's
 * PRECISE `atoms[]` list, the defer stack and a conservative C-stack pass), adds
 * them to the atoms the mark of the major found in the objects it scanned
 * (`vader_atom_mark_object`), then sweeps
 * unmarked non-PERM atoms : frees their owner buffer and tombstones the slot
 * for reuse by the next `vader_atom_intern`. */
void vader_atom_gc_collect(void);

/* ----------------------------------------------------------------- box */

/* Tag values shared with `BcType` indices from the bytecode module. The C
 * emitter writes a tag as its index; only `VADER_BOX_TAG_NULL` has a name. */
typedef struct {
    uint32_t tag;
    uint32_t _pad;
    union {
        vader_i64_t    i;       /* fits i8..i64 + u8..u64 + char */
        vader_f64_t    f;       /* fits f32 + f64 */
        vader_bool_t   b;
        vader_string_t s;
        void*          obj;     /* struct / array ref */
    } payload;
} vader_box_t;

/* A box travels in two registers or it does not: past 16 bytes the ABI passes
 * it in memory, and every boxed value starts paying a copy per call. Nothing
 * else in the header states this, and the union above is where it would break:
 * `vader_box_eq` also compares ONE eight-byte payload slot, so no member may be
 * wider. `docs/adr/0018-*` has the measurements. */
_Static_assert(sizeof(vader_box_t) == 16, "a box must travel in two registers");

/* The null tag is reserved at index 0 of every emitted module so unboxed
 * `null` slots are well-defined without consulting the type table. */
#define VADER_BOX_TAG_NULL 0u

/* Box constructors: the emitter calls these whenever a value flows into a
 * union slot. Tag is always provided (it's the BcType index). */
static inline vader_box_t vader_box_i32(uint32_t tag, vader_i32_t v) {
    vader_box_t bx; bx.tag = tag; bx._pad = 0; bx.payload.i = (vader_i64_t)v; return bx;
}
static inline vader_box_t vader_box_i64(uint32_t tag, vader_i64_t v) {
    vader_box_t bx; bx.tag = tag; bx._pad = 0; bx.payload.i = v; return bx;
}
static inline vader_box_t vader_box_f64(uint32_t tag, vader_f64_t v) {
    vader_box_t bx; bx.tag = tag; bx._pad = 0; bx.payload.f = v; return bx;
}
static inline vader_box_t vader_box_bool(uint32_t tag, vader_bool_t v) {
    /* Zero the 8-byte alias first: `vader_box_eq` compares all of it. */
    vader_box_t bx; bx.tag = tag; bx._pad = 0; bx.payload.obj = NULL; bx.payload.b = v; return bx;
}
static inline vader_box_t vader_box_string(uint32_t tag, vader_string_t v) {
    /* Zero the 8-byte obj alias first so `vader_box_eq`'s `payload.obj ==`
     * compare doesn't read garbage from the upper 4 bytes: `vader_string_t`
     * is a u32 atom and only writes the low 4. */
    vader_box_t bx; bx.tag = tag; bx._pad = 0; bx.payload.obj = NULL; bx.payload.s = v; return bx;
}
static inline vader_box_t vader_box_obj(uint32_t tag, void* v) {
    vader_box_t bx; bx.tag = tag; bx._pad = 0; bx.payload.obj = v; return bx;
}
static inline vader_box_t vader_box_null(void) {
    vader_box_t bx; bx.tag = VADER_BOX_TAG_NULL; bx._pad = 0; bx.payload.obj = NULL; return bx;
}

/* Identity equality between two boxes: tag plus the raw 8-byte payload slot
 * (which aliases every union member, so it covers refs, primitives and atom
 * ids). Emitted by the C codegen for
 * `ref.eq` / `ref.ne` because direct `==` on a `vader_box_t` struct is not
 * legal C. */
static inline bool vader_box_eq(vader_box_t a, vader_box_t b) {
    return a.tag == b.tag && a.payload.obj == b.payload.obj;
}

/* Box -> raw `void*`: NULL for the null variant, the object pointer otherwise.
 * The write side of a `VADER_ARRAY_KIND_REF` slot. */
static inline void* vader_box_to_ref(vader_box_t b) {
    return (b.tag == VADER_BOX_TAG_NULL) ? NULL : b.payload.obj;
}

/* ----------------------------------------------------------------- struct */

/* Each emitted struct decl produces a C struct with a header and per-field
 * slots. Only the header layout is fixed by the runtime; everything else is
 * code-generated.
 *
 * GC convention (copying young, mark-sweep old):
 *   - `type_index` identifies the layout (size + pointer offsets) via the
 *     per-module type info table emitted alongside.
 *   - `age` counts the number of minor cycles the object has survived in
 *     the young generation. The minor whose survival brings it to
 *     VADER_TENURE_AGE promotes the object to the old generation.
 *   - `mark` is the old-gen mark bit. The old generation is a non-moving
 *     mark-sweep heap (see rt/internal.h): a live old object
 *     carries `mark == g_mark_value` (a per-major toggle in {1, 2}); a free slot
 *     carries `mark == 0`. Young objects don't use it. (The atom string-GC
 *     keeps its own mark bit on the atom table, unrelated to this one.)
 *   - `_reserved` holds flags: `VADER_OBJ_FLAG_FORWARDED` below, and those of an
 *     array header or buffer.
 *
 * The header holds no forwarding pointer. An object a minor has copied, to
 * young to-space or into the old slab, carries `VADER_OBJ_FLAG_FORWARDED`, and
 * the word after its header holds the address of the copy IN PLACE OF what the
 * object held there: read nothing else of a forwarded object, its copy has it.
 * A forward does not outlive the collection that wrote it, except the one
 * `vader_gc_force_tenure` leaves until the next minor (docs/adr/0107). A FREE
 * old slot threads the free list of its region through that same word (old
 * objects never forward: the old gen is non-moving). Record: docs/adr/0133. */
/* Every allocation is rounded up to this, so it is the strongest alignment a
 * Vader object's fields can rely on. */
#define VADER_GC_ALIGN 8u

typedef struct {
    /* On the alignment of an allocation: a static object whose fields are all
     * narrower would otherwise land off it, which the collector takes for
     * stray bytes. */
    _Alignas(VADER_GC_ALIGN) uint32_t type_index;
    uint8_t  age;
    uint8_t  mark;
    uint16_t _reserved;
} vader_obj_header_t;

_Static_assert(sizeof(vader_obj_header_t) == 8u, "an object header is eight bytes");

#define VADER_OBJ_FLAG_FORWARDED ((uint16_t) 0x8000u)
/* A worker copies the object: another one that reaches it waits for the
 * forward. */
#define VADER_OBJ_FLAG_COPYING   ((uint16_t) 0x4000u)

/* The least an object takes: its header and the word a forward is written in. */
#define VADER_OBJ_MIN_BYTES (sizeof(vader_obj_header_t) + sizeof(void*))

/* The bytes an object of `declared` bytes takes. The allocator and every walk
 * of the heap size an object through this, or they disagree on a struct with
 * no field. */
static inline size_t vader_obj_bytes(size_t declared) {
    return declared < VADER_OBJ_MIN_BYTES ? VADER_OBJ_MIN_BYTES : declared;
}

/* The pointer in the word after the header of `obj`: the forward of a copied
 * object, the next slot of a free one. */
static inline void* vader_obj_link(const void* obj) {
    void* link;
    memcpy(&link, (const char*) obj + sizeof(vader_obj_header_t), sizeof(link));
    return link;
}

static inline void vader_obj_set_link(void* obj, void* link) {
    memcpy((char*) obj + sizeof(vader_obj_header_t), &link, sizeof(link));
}

/* The copy a collection made of `obj`, or NULL when it made none. */
static inline void* vader_obj_forwarded_to(const void* obj) {
    if ((((const vader_obj_header_t*) obj)->_reserved & VADER_OBJ_FLAG_FORWARDED) == 0u) return NULL;
    return vader_obj_link(obj);
}

static inline void vader_obj_header_init(void* obj, uint32_t type_index) {
    vader_obj_header_t* h = (vader_obj_header_t*) obj;
    h->type_index = type_index;
    h->age        = 0;
    h->mark       = 0;
    h->_reserved  = 0;
}

/* The initialisers of the static objects the C emitter declares. The emitter
 * names these and writes no member by position, so a layout changes here alone.
 * `VADER_STATIC_BUF_HEADER` opens the initialiser of a `VADER_ARRAY_STATIC_BUF`,
 * whose `.slots` follow it: it has no braces of its own. */
#define VADER_STATIC_HEADER(tag) { .type_index = (tag) }
#define VADER_STATIC_BUF_HEADER(tag, kind, count) \
    .header = VADER_STATIC_HEADER(VADER_TYPE_INDEX_ARRAY_BUF), .capacity = (count), .length = (count), \
    .element_tag = (tag), .element_kind = (kind)
#define VADER_STATIC_ARRAY(tag, count, buffer) \
    { .header = VADER_STATIC_HEADER(tag), .length_capacity = VADER_ARRAY_EXTENT(count, count), \
      .offset = 0u, .buf = (vader_array_buf_t*) (buffer) }
/* `member` is the one of `vader_box_t.payload` the box holds. */
#define VADER_STATIC_BOX(type, member, value) \
    { .tag = (type), .payload = { .member = (value) } }
/* A function that captures nothing. `code` takes the `env` it ignores first. */
#define VADER_STATIC_FN(tag, function) \
    { .header = VADER_STATIC_HEADER(tag), .code = (void*) (function), .env = NULL }
/* An entry of the compile-time atom table: an owner of `length` bytes at `bytes`.
 * `vader_atom_init_with_comptime` computes its hash. */
#define VADER_STATIC_ATOM(bytes, length) \
    { .len = (length), .flags = VADER_ATOM_FLAG_PERM, .data = (bytes) }

/* Raw `void*` -> box, for a `VADER_ARRAY_KIND_REF` slot read onto the
 * still-boxed expression stack: the tag comes from the referent's object
 * header (NULL -> null variant). `vader_box_to_ref` is the write side. */
static inline vader_box_t vader_ref_box(void* p) {
    return p == NULL ? vader_box_null()
                     : vader_box_obj(((vader_obj_header_t*) p)->type_index, p);
}

/* ----------------------------------------------------------------- array */

/* Element-storage discriminator. Primitive arrays store raw values (1-8 byte
 * slots) so a `u32[64]` lookup table fits in 4 cache lines instead of 16
 * once unboxed. `BOXED` arrays keep one `vader_box_t` per slot for refs /
 * unions / structs. */
typedef enum {
    VADER_ARRAY_KIND_BOXED = 0,
    VADER_ARRAY_KIND_U8    = 1,
    VADER_ARRAY_KIND_U16   = 2,
    VADER_ARRAY_KIND_U32   = 3,
    VADER_ARRAY_KIND_U64   = 4,
    VADER_ARRAY_KIND_I8    = 5,
    VADER_ARRAY_KIND_I16   = 6,
    VADER_ARRAY_KIND_I32   = 7,
    VADER_ARRAY_KIND_I64   = 8,
    VADER_ARRAY_KIND_F32   = 9,
    VADER_ARRAY_KIND_F64   = 10,
    VADER_ARRAY_KIND_CHAR  = 11,
    VADER_ARRAY_KIND_BOOL  = 12,
    /* Raw-ref slots: 8-byte `void*` per element instead of a 16-byte
     * `vader_box_t`, for arrays whose element is ref-only (every value is a
     * header-bearing heap object: incl a union-of-refs like `Expr[]`). The
     * tag is recovered from each referent's `vader_obj_header_t.type_index` on
     * read (`vader_ref_box`); the GC traces the slots via `vader_gc_scan_raw`. */
    VADER_ARRAY_KIND_REF   = 13,
} vader_array_kind_t;

/* How many element kinds there are: `VADER_ARRAY_KIND_REF` is the last. */
#define VADER_ARRAY_KIND_COUNT (VADER_ARRAY_KIND_REF + 1)

static inline size_t vader_array_element_size(uint8_t kind) {
    switch (kind) {
        case VADER_ARRAY_KIND_BOXED: return sizeof(vader_box_t);
        case VADER_ARRAY_KIND_U8:    /* fallthrough */
        case VADER_ARRAY_KIND_I8:    /* fallthrough */
        case VADER_ARRAY_KIND_BOOL:  return 1;
        case VADER_ARRAY_KIND_U16:   /* fallthrough */
        case VADER_ARRAY_KIND_I16:   return 2;
        case VADER_ARRAY_KIND_U32:   /* fallthrough */
        case VADER_ARRAY_KIND_I32:   /* fallthrough */
        case VADER_ARRAY_KIND_F32:   /* fallthrough */
        case VADER_ARRAY_KIND_CHAR:  return 4;
        case VADER_ARRAY_KIND_U64:   /* fallthrough */
        case VADER_ARRAY_KIND_I64:   /* fallthrough */
        case VADER_ARRAY_KIND_F64:   return 8;
        case VADER_ARRAY_KIND_REF:   return sizeof(void*);
        default: return sizeof(vader_box_t);   /* unreachable, defensive */
    }
}

/* Borrowed-view discriminator: stored in `vader_obj_header_t._reserved` of a
 * `vader_array_t`. Set on the read-only `const u8[]` views returned by
 * `vader_string_bytes` : the header aliases an interned string's bytes
 * instead of owning a GC-backed `buf` (which is NULL). On a borrowed view
 * `capacity` is repurposed to carry the id of the owner atom: the
 * view is never grown in place (modifying it is T3072, and the runtime traps on
 * one that gets through), so `capacity` is otherwise dead. The open-coded c-emit
 * reads (`vader_array_read_u8`) / `_slice` honour the flag ;
 * `vader_atom_mark_object` keeps the owner atom alive through it. */
#define VADER_ARRAY_FLAG_BORROWED  ((uint16_t) 0x0001u)

/* Shared-buffer mark: stored in `_reserved` of a `vader_array_buf_t`, set by
 * `vader_array_slice` when a second header comes to reference a heap buffer.
 * It never clears: a header that shrinks over a shared buffer gives up its
 * room instead (see `vader_array_t`). Such a buffer may only move inside a
 * collection; see `VADER_ARRAY_RESOLVE_BUF`. */
#define VADER_ARRAY_BUF_FLAG_SHARED ((uint16_t) 0x0001u)

/* Array data buffer: a separate GC object so `push` can reallocate without
 * breaking aliases to the array header. The buf carries its own
 * `element_kind` so the GC scanner can decide whether to walk slots for refs
 * (BOXED, REF) or skip them entirely (primitive). */
struct vader_array_buf;

/* An array header. Several headers can share one buffer (a slice and its
 * parent). The RULE every operation keeps: a header writes in place only the
 * slots `[length, capacity)`, and no other header sees them. So a header with
 * room left (`length < capacity`) has `offset` 0 and `buf->length == length`,
 * and its push needs no other test. A view is born with `capacity == length`,
 * and a header that shrinks over a shared buffer sets `capacity = length`: the
 * next push of either copies into a buffer of its own. `buf->length` is then
 * only the bound of the slots the GC scans, at least `offset + length` of
 * every header over the buffer. Records: docs/adr/0108 and 0122.
 *
 * Every word of the header is 64 bits wide, so a write to an element, whatever
 * its type, is no write to the header: the C compiler keeps the length in a
 * register across a loop that stores elements. The length and the capacity
 * share one word for that, and go through the accessors below, in the emitted
 * C as in the runtime. `offset` keeps
 * its place beside `buf`: an element read loads the two as one pair. Record:
 * docs/adr/0134. */
typedef struct {
    vader_obj_header_t       header;
    /* `capacity << 32 | length`. */
    uint64_t                 length_capacity;
    /* First buf slot this array exposes. Zero for fresh arrays ; non-zero
     * for slice views that share the parent's buf. */
    size_t                   offset;
    struct vader_array_buf*  buf;
} vader_array_t;

/* The most elements an array holds: what half a word can say. */
#define VADER_ARRAY_MAX_LENGTH ((size_t) UINT32_MAX)

/* The word of a length and a capacity: a macro, for a static array has it in
 * its initialiser. */
#define VADER_ARRAY_EXTENT(length, capacity) \
    (((uint64_t) (capacity) << 32) | (uint64_t) (length))

static inline size_t vader_array_length(const vader_array_t* a) {
    return (size_t) (uint32_t) a->length_capacity;
}
static inline size_t vader_array_capacity(const vader_array_t* a) {
    return (size_t) (a->length_capacity >> 32);
}
static inline size_t vader_array_offset(const vader_array_t* a) {
    return a->offset;
}
/* Both at once. The caller holds them under `VADER_ARRAY_MAX_LENGTH`, as it
 * does for the two setters below. */
static inline void vader_array_set_extent(vader_array_t* a, size_t length, size_t capacity) {
    a->length_capacity = VADER_ARRAY_EXTENT(length, capacity);
}
static inline void vader_array_set_length(vader_array_t* a, size_t length) {
    vader_array_set_extent(a, length, vader_array_capacity(a));
}
static inline void vader_array_set_capacity(vader_array_t* a, size_t capacity) {
    vader_array_set_extent(a, vader_array_length(a), capacity);
}
/* One element more, for a caller that found room: under the capacity the low
 * half takes the one without a carry. */
static inline void vader_array_bump_length(vader_array_t* a) {
    a->length_capacity += 1;
}

/* Borrowed `const u8[]` byte-view accessors: the single home of the
 * VADER_ARRAY_FLAG_BORROWED representation. On a borrowed view the capacity
 * holds the id of the owner atom (see VADER_ARRAY_FLAG_BORROWED above) ;
 * reading goes through `vader_atom_data(owner)`. The tag of an element is the
 * one its array type gives (`vader_type_info_t.element_tag`). */
static inline bool vader_array_is_borrowed(const vader_array_t* a) {
    return (a->header._reserved & VADER_ARRAY_FLAG_BORROWED) != 0;
}
static inline vader_atom_t vader_array_borrowed_owner(const vader_array_t* a) {
    return (vader_atom_t) vader_array_capacity(a);
}
/* Dynamic foreign calls, for the VM only, see runtime/c/vm/ffi.c for the
 * contract and the ABI restrictions. Declared here because the emitted C calls
 * them through the `Runtime.ffi_*` services (`lib/std/core/runtime.vader`). */
void*   vader_ffi_open(const char* name);
void*   vader_ffi_open_path(const char* path);
void*   vader_ffi_symbol(void* lib, const char* symbol);
int64_t vader_ffi_call_int(void* fn, const int64_t* args, size_t nargs);
/* One call, described by data, see vm/ffi.c. */
vader_string_t vader_ffi_call_n(void* fn, vader_array_t* desc, vader_array_t* frame,
                                int64_t nfixed);
/* One call to a generated adapter, described the same way: see vm/ffi.c. */
vader_string_t vader_ffi_call_frame(void* fn, vader_array_t* desc, vader_array_t* frame);
/* The C string at `address`, which the VM reads through this: it has no
 * pointer of its own to read through (`vader/vm/c_memory.vader`). */
const char* vader_c_string(int64_t address);
/* Copy the `length` bytes C holds at `address` into `into`: how the VM reads
 * the elements of a C array (`vader/vm/c_memory.vader`). */
void vader_c_bytes(uint8_t* into, int64_t address, int64_t length);

/* Contiguous read view over an array's raw element bytes: what an `@extern`
 * parameter lends to a C callee. `ptr` is valid ONLY for the duration of the
 * call, and must never outlive it: nothing Vader owns may.
 *
 * A callback makes a foreign call a safepoint: C re-enters Vader, Vader
 * allocates, and the collector can evacuate the buffer while C still holds this
 * pointer. So once any Vader function address has crossed into C
 * (`vader_ffi_callback_escaped`), `vader_array_bytes` tenures the buffer into
 * the non-moving old generation before handing it out.
 *
 * `len` is a BYTE count, not an element count. An empty array yields
 * `{ NULL, 0 }`. */
typedef struct {
    const void* ptr;
    size_t      len;
} vader_slice_t;

/* The array lend: follow a pending GC forward on the header, then branch on
 * borrowed view (bytes live in the owner atom) versus materialised buffer,
 * honouring `offset` and the element width. Used by the `@extern` shims
 * (`vader/emit/c/host.vader`) and by `vader_ffi_call_n`.
 *
 * A BOXED- or REF-kind array traps: the typechecker rejects one at the ABI
 * boundary, so reaching here means a compiler bug. */
vader_slice_t vader_array_bytes(vader_array_t* a);

/* The lend of an array of `CPointer | null`, whose boxed slots C cannot read: a
 * copy of its elements as C pointers, NULL for null, which the shim frees after
 * the call. NULL for an empty array, as `vader_array_bytes` lends one. */
void** vader_array_lend_pointers(vader_array_t* a);

/* What a callee wrote into `lent`, the copy `vader_array_lend_pointers` made of
 * `a`, back into `a`: NULL as null, any other address boxed with
 * `pointer_tag`. */
void vader_array_take_pointers(vader_array_t* a, void* const* lent, uint32_t pointer_tag);

/* The lend of an array of `string`, whose atoms C cannot read: a vector of
 * NUL-terminated copies closed by a NULL, the shape of `argv`, in one block the
 * caller `free`s after the call. An empty array lends the NULL alone: C reads an
 * empty vector, never a missing one. */
char** vader_array_lend_strings(vader_array_t* a);

/* An array of type `type_index` holding the `count` elements C holds at
 * `address`, each stored raw at the width of `element_kind`, which is not a
 * boxed or a reference one. `count` is not negative, and `address` is not NULL
 * when `count` is positive. */
vader_array_t* vader_c_elements(uint32_t type_index, int64_t address, int64_t count,
                                uint8_t element_kind, uint32_t element_tag);
/* Copy the elements of `a` into the `size` bytes of the C array member at
 * `into`, the one a `T[N]` field of a mirror crosses as: zero past the elements
 * of a shorter array, and the elements past `size` are not copied. */
void vader_c_array_fill(void* into, vader_array_t* a, size_t size);

/* Set the first time a Vader function's address is handed to C. Read by
 * `vader_array_bytes` to decide whether a lend must be secured against a
 * collection, and by `vader_array_slice` to decide whether a shared buffer must
 * leave the moving generation. */
extern uint8_t vader_ffi_callback_escaped;

void vader_ffi_callback_first_escape(void);

/* What a callback runs first: a trap naming `name`, the Vader function C called,
 * when the calling thread is not one of the program's, which has no heap to
 * allocate in. */
void vader_callback_check_thread(const char* name);

/* What the functions of a library built for C run around the Vader ones
 * (`vader/emit/c/library.vader`). `function` is the name C calls. */

/* The start of the library, run by its first call: whether this one is, and the
 * calling thread then becomes the main thread of the program. */
bool vader_library_starts(void);
/* The end of the start, `main` having returned `code`; `code` again. */
int vader_library_started(int code);
/* The exit code of the start, for a call after the first. */
int vader_library_start_code(void);
/* Around each call. A trap when the library is not started, or when the caller is
 * not the thread that started it. */
void vader_library_enter(const char* function);
void vader_library_leave(void);

/* What C gives, as Vader holds it: a trap when it is not a value of the type.
 * `name` is the argument, or the field of one. */
vader_string_t vader_library_string(const char* text, const char* function, const char* name);
vader_array_t* vader_library_bytes(uint32_t type_index, uint32_t element_tag, const uint8_t* data,
                                   size_t len, const char* function, const char* name);
uint32_t vader_library_char(uint32_t code_point, const char* function, const char* name);
/* A variant of an enum of `count`, by its rank. */
uint32_t vader_library_rank(uint32_t rank, uint32_t count, const char* function, const char* name);

/* What C receives: a copy it frees by `vader_library_free`. An array of no byte
 * gives NULL. */
const char* vader_library_text(vader_string_t s);
const uint8_t* vader_library_data(vader_array_t* bytes, size_t* len);
void vader_library_free(const void* memory);

/* The callbacks of the VM (`vader/vm/callbacks.vader`). A pool of C functions at
 * fixed addresses, `VADER_VM_CALLBACK_SLOTS` returning a word and as many a
 * `double`, each forwarding its number, its six word arguments and its six
 * floating ones to the entry the VM registers, which returns the result's bits.
 * C passes word and floating arguments in registers of their own on SysV and
 * AAPCS64, so a slot reads both in order whatever the callback interleaves. */
#define VADER_VM_CALLBACK_SLOTS 32
typedef int64_t (*vader_vm_callback_entry_t)(int64_t slot, int64_t a0, int64_t a1, int64_t a2,
                                             int64_t a3, int64_t a4, int64_t a5, double f0,
                                             double f1, double f2, double f3, double f4,
                                             double f5);
/* `entry` is a `vader_vm_callback_entry_t`, received as the address C gets of a
 * Vader function. */
void vader_vm_set_callback_entry(void* entry);
/* Bind slot `slot` to the Vader function `name`, copied, which a trap on a
 * foreign thread names, and give its address: below `VADER_VM_CALLBACK_SLOTS` a
 * slot returning a word, above a slot returning a `double`. */
int64_t vader_vm_callback_slot(int64_t slot, const char* name);

/* Issued by every `fn.addr` the C emitter writes: a GC safepoint. The first
 * one collects (`vader_ffi_callback_first_escape`); the rest cost a test. */
static inline void vader_ffi_callback_escape(void) {
    if (VADER_UNLIKELY(!vader_ffi_callback_escaped)) vader_ffi_callback_first_escape();
}

/* Flag `a` as a borrowed view over `length` bytes of `owner`. */
static inline void vader_array_make_borrowed(vader_array_t* a, vader_atom_t owner, size_t length) {
    a->header._reserved = VADER_ARRAY_FLAG_BORROWED;
    vader_array_set_extent(a, length, owner);
}

/* `capacity` / `length` are the buffer's own: the GC scans it with no
 * back-pointer to a header, and `length` bounds the slots it scans (see
 * `vader_array_t`: several headers may share one buffer).
 * `slots` is byte-typed ; the actual width is `element_size(element_kind)`.
 *
 * `element_tag` is the BcType index of the array's static element type. For
 * BOXED kind the per-slot box already carries its own tag (one slot may hold
 * different concrete types under an `Any[]` view) ; element_tag is unused.
 * For primitive kinds (I32, F64, BOOL, ...) all elements share the same tag:
 * the open-coded c-emit read (`box_expr` with the static elem_tag, or
 * `vader_array_read_u8`) stamps it onto the returned box so virtual-dispatch
 * call sites that observe the array through an erased `Any[]` view get a
 * properly-tagged receiver.
 *
 * `_pad` puts `slots` at a `VADER_ARRAY_SLOT_ALIGN` offset, and a buffer starts on
 * that boundary wherever it is created or promoted: only a copy the collector
 * keeps in young space may land off it (docs/adr/0123). */
#define VADER_ARRAY_BUF_HEADER                                                   \
    vader_obj_header_t       header;                                             \
    size_t                   capacity;                                           \
    size_t                   length;                                             \
    uint32_t                 element_tag;                                        \
    uint8_t                  element_kind;                                       \
    uint8_t                  _pad[3];

/* The alignment of an array's slots: what a vectorised loop over them reads
 * without a misaligned access. */
#define VADER_ARRAY_SLOT_ALIGN 16u

typedef struct vader_array_buf {
    VADER_ARRAY_BUF_HEADER
    uint8_t                  slots[];
} vader_array_buf_t;

_Static_assert(offsetof(vader_array_buf_t, slots) % VADER_ARRAY_SLOT_ALIGN == 0,
               "a buffer on the slot alignment has its slots on it");
/* A new array is one block, its header then its buffer. */
_Static_assert(sizeof(vader_array_t) % VADER_ARRAY_SLOT_ALIGN == 0,
               "a block on the slot alignment has its buffer on it");

/* The buffer of a static array of `count` slots of `slot_type`, which the C
 * emitter declares: a static initializer cannot fill a flexible member, so the
 * slots are sized. Initialise them by the `.slots` designator, never by
 * position: the padding ahead of them may change. */
#define VADER_ARRAY_STATIC_BUF(slot_type, count)                                 \
    struct {                                                                     \
        VADER_ARRAY_BUF_HEADER                                                   \
        _Alignas(VADER_ARRAY_SLOT_ALIGN) slot_type slots[count];                 \
    }

static inline bool vader_array_buf_is_shared(const vader_array_buf_t* buf) {
    return (buf->header._reserved & VADER_ARRAY_BUF_FLAG_SHARED) != 0;
}
static inline void vader_array_buf_mark_shared(vader_array_buf_t* buf) {
    buf->header._reserved |= VADER_ARRAY_BUF_FLAG_SHARED;
}

/* Typed slot access for the BOXED case. Primitive arrays use direct casts
 * `((uint32_t*)buf->slots)[i]` etc. at the access site. */
static inline vader_box_t* vader_array_box_slots(vader_array_buf_t* buf) {
    return (vader_box_t*) (void*) buf->slots;
}

/* Read a `u8` array element as a box: borrowed-aware. A `bytes()` view
 * (VADER_ARRAY_FLAG_BORROWED, `buf == NULL`) reads the owner atom's bytes, a
 * real `u8[]` its slots ; both box with the static `elem_tag`. `slot` is the
 * caller-resolved absolute index (`a->offset + i`) ; the c-emit site resolves
 * the buffer anew (a collection may have moved it) and checks the bounds (`emit_slot_array_local`) before this call. */
static inline vader_box_t vader_array_read_u8(vader_array_t* a, size_t slot, uint32_t elem_tag) {
    vader_box_t out;
    out._pad = 0;
    out.tag = elem_tag;
    if (vader_array_is_borrowed(a)) {
        out.payload.i = ((const uint8_t*) vader_atom_data(vader_array_borrowed_owner(a)))[slot];
    } else {
        out.payload.i = ((const uint8_t*) a->buf->slots)[slot];
    }
    return out;
}

/* Ref-array element access. A concrete-ref array is a REF buf when built
 * concretely but a BOXED buf when built in erased generic code (and an erased
 * `Any[]` access can meet a REF buf), so the reader must dispatch on the buf's
 * actual `element_kind`, not the static element type. `slot` is the caller-
 * resolved absolute index (`a->offset + i`) ; the c-emit site resolves the
 * buffer anew and checks the bounds before the call. The store's generational
 * write barrier fires at the call site (the macro is defined below). `_load_obj`
 * yields the raw object pointer (a concrete `.Ref`) ;
 * `_load_box` yields a tagged box (an erased `.Any`): the REF slot's tag is
 * recovered from the referent's header via `vader_ref_box`. */
static inline void* vader_array_ref_load_obj(vader_array_buf_t* buf, size_t slot) {
    return buf->element_kind == VADER_ARRAY_KIND_REF
        ? ((void**) buf->slots)[slot]
        : vader_array_box_slots(buf)[slot].payload.obj;
}
static inline vader_box_t vader_array_ref_load_box(vader_array_buf_t* buf, size_t slot) {
    return buf->element_kind == VADER_ARRAY_KIND_REF
        ? vader_ref_box(((void**) buf->slots)[slot])
        : vader_array_box_slots(buf)[slot];
}
/* Set while a concurrent mark runs: a store into a heap object then grays the
 * value it overwrites first (`VADER_SATB_*`), so that the mark still finds
 * every object the heap held when it began. */
extern int vader_gc_marking;
void vader_gc_satb_ref(const void* obj, void* old);
void vader_gc_satb_box(const void* obj, vader_box_t old);
void vader_gc_satb_atom(const void* obj, uint32_t old);
#define VADER_SATB_REF(obj, old) do {                                         \
    if (VADER_UNLIKELY(vader_gc_marking)) vader_gc_satb_ref((obj), (void*) (old)); \
} while (0)
#define VADER_SATB_BOX(obj, old) do {                                         \
    if (VADER_UNLIKELY(vader_gc_marking)) vader_gc_satb_box((obj), (old));    \
} while (0)
#define VADER_SATB_ATOM(obj, old) do {                                        \
    if (VADER_UNLIKELY(vader_gc_marking)) vader_gc_satb_atom((obj), (uint32_t) (old)); \
} while (0)

/* The SATB barrier of a store into slot `slot` of `buf`: the old value is read
 * raw, since a push writes past `length`, where a slot holds what a pop left. */
static inline void vader_array_satb_slot(vader_array_buf_t* buf, size_t slot) {
    if (buf->element_kind == VADER_ARRAY_KIND_REF) {
        vader_gc_satb_ref(buf, ((void**) buf->slots)[slot]);
    } else {
        vader_gc_satb_box(buf, vader_array_box_slots(buf)[slot]);
    }
}
static inline void vader_array_ref_store(vader_array_buf_t* buf, size_t slot, void* obj) {
    if (VADER_UNLIKELY(vader_gc_marking)) vader_array_satb_slot(buf, slot);
    if (buf->element_kind == VADER_ARRAY_KIND_REF) { ((void**) buf->slots)[slot] = obj; }
    else { vader_array_box_slots(buf)[slot] = vader_ref_box(obj); }
}
/* Store a value that is ALREADY a box (`box_expr(...)`): used for erased trait-
 * object element arrays (`BcRef`), whose value may be a boxed PRIMITIVE (a
 * distinct-primitive trait impl), not a header-bearing ref. A REF buf only ever
 * holds genuine refs, so `box.payload.obj` is a valid raw pointer there;
 * `cc -O3` folds the `vader_ref_box(x).payload.obj` round-trip for the common
 * concrete-ref case. A BOXED buf keeps the box verbatim (preserving a boxed
 * primitive, which `vader_ref_box` would corrupt). */
static inline void vader_array_ref_store_box(vader_array_buf_t* buf, size_t slot, vader_box_t box) {
    if (VADER_UNLIKELY(vader_gc_marking)) vader_array_satb_slot(buf, slot);
    if (buf->element_kind == VADER_ARRAY_KIND_REF) { ((void**) buf->slots)[slot] = box.payload.obj; }
    else { vader_array_box_slots(buf)[slot] = box; }
}

/* Sentinel index for buffers: distinct from any user BcType. The scan loop
 * dispatches on it because the type info table doesn't carry a static layout
 * for variable-length objects. */
#define VADER_TYPE_INDEX_ARRAY_BUF UINT32_C(0xFFFFFFFE)

/* ---- Target ABI byte buffer -------------------------------------------- */

/* Sentinel index for the Target ABI byte buffer (`object_new`). A
 * variable-length, ALL-BYTES GC object : it carries no `vader_box_t` slots, so
 * the GC scanner walks past it without forwarding anything: only its size
 * (read off `byte_count`) matters to the heap walk. Only TYPED slot opcodes
 * exist (`load_slot_i32` / `_i64` / `_f64` and their stores): `op_select.vader`
 * declines `.Boxed`, so no reference is ever written into a buffer and it needs
 * no old->young write barrier. */
#define VADER_TYPE_INDEX_BUFFER UINT32_C(0xFFFFFFFD)

/* Sentinel index stamped on a FREE old-gen slot by the mark-sweep collector
 * (rt/gc_heap.c). A freed slot also carries `mark == 0` and threads the free
 * list of its region through the word after its header. The region walks key off `mark`, so
 * none sizes a free slot: `vader_gc_obj_size` would trap on the sentinel. */
#define VADER_TYPE_INDEX_FREE UINT32_C(0xFFFFFFFC)

/* Sentinel index of a FILLER: one `VADER_GC_ALIGN` unit of young from-space that
 * no object occupies, left ahead of a new array buffer to put its slots on
 * `VADER_ARRAY_SLOT_ALIGN`. Only its first 4 bytes are written. The walk over
 * young from-space steps over it, a collection never copies one, and nothing else
 * ever holds its address. */
#define VADER_TYPE_INDEX_FILLER UINT32_C(0xFFFFFFFB)

typedef struct {
    vader_obj_header_t header;
    size_t             byte_count;
    uint8_t            bytes[];
} vader_buffer_t;

/* Allocate `bytes` from the young from-space. May trigger a minor collection
 * if young is full, and a major if promotion during that minor would overflow
 * old. Returned memory is uninitialised: caller is responsible for writing
 * the header (when the allocation represents a typed object).
 *
 * Used by the C emit for typed allocations (structs, fn objects). For arrays,
 * see `vader_array_new` which lays out the struct + initial buf in a single
 * call and writes the headers. Strings stay off the GC arena entirely: their
 * bytes live in the atom table. */
void* vader_gc_alloc(size_t bytes);

/* Guarded integer division / remainder. The C-emit backend routes every
 * integer `div` / `mod` through these instead of a bare `a / b` so native
 * aligns on the VM, which raises a labelled trap on a zero divisor
 * (`vader/vm/reg_exec.vader`) rather than the arm64 silent-zero / x86
 * SIGFPE that a raw divide gives. The trap messages match
 * the VM's op labels verbatim so both backends print the same diagnostic.
 *
 * The signed helpers also special-case `INT_MIN / -1` (and its remainder),
 * the other divide UB : the divide would fault or wrap unpredictably, so we
 * fold it to the two's-complement result via modular unsigned negation. Float
 * divide keeps IEEE `inf` / `nan` semantics and is NOT routed here. */
static inline int32_t vader_div_i32(int32_t a, int32_t b) {
    if (b == 0) VADER_TRAP_DIVISION("i32.div", int32_t, a, "/");
    if (b == -1) return (int32_t)(-(uint32_t)a);
    return a / b;
}
static inline int32_t vader_mod_i32(int32_t a, int32_t b) {
    if (b == 0) VADER_TRAP_DIVISION("i32.mod", int32_t, a, "%");
    if (b == -1) return 0;
    return a % b;
}
static inline int64_t vader_div_i64(int64_t a, int64_t b) {
    if (b == 0) VADER_TRAP_DIVISION("i64.div", int64_t, a, "/");
    if (b == -1) return (int64_t)(-(uint64_t)a);
    return a / b;
}
static inline int64_t vader_mod_i64(int64_t a, int64_t b) {
    if (b == 0) VADER_TRAP_DIVISION("i64.rem", int64_t, a, "%");
    if (b == -1) return 0;
    return a % b;
}
static inline uint32_t vader_div_u32(uint32_t a, uint32_t b) {
    if (b == 0u) VADER_TRAP_DIVISION("u32.div", uint32_t, a, "/");
    return a / b;
}
static inline uint32_t vader_mod_u32(uint32_t a, uint32_t b) {
    if (b == 0u) VADER_TRAP_DIVISION("u32.rem", uint32_t, a, "%");
    return a % b;
}
static inline uint64_t vader_div_u64(uint64_t a, uint64_t b) {
    if (b == 0u) VADER_TRAP_DIVISION("u64.div", uint64_t, a, "/");
    return a / b;
}
static inline uint64_t vader_mod_u64(uint64_t a, uint64_t b) {
    if (b == 0u) VADER_TRAP_DIVISION("u64.rem", uint64_t, a, "%");
    return a % b;
}

/* Checked integer arithmetic. The C-emit backend routes every `+`, `-`, `*` and
 * unary `-` the program wrote on an integer through these (`CheckedArith` /
 * `CheckedNeg`), as `vader_chk_add(<type>, a, b)`, so a result that leaves its
 * type stops the run with the VM's message (`vader/support/integer/integer.vader` is the
 * reference). `--release` passes -DNDEBUG: they then wrap at the type's width, as
 * `+%` does. Operands and result ride in the stack class: `int32_t` for a type up
 * to 32 bits (a `u32` as its bits), `int64_t` beyond. The release forms must stay
 * macros (docs/adr/0054). */
#ifndef NDEBUG
#define VADER_CHK(kind, ctype, carrier, verb, sign, builtin)                        \
    static inline carrier vader_chk_##verb##_##kind(carrier a, carrier b) {         \
        ctype r;                                                                    \
        if (builtin((ctype)a, (ctype)b, &r))                                        \
            vader_trap_operation(#kind "." #verb " overflow", VADER_CHECKED_INTEGER(ctype, a), \
                                 sign, VADER_CHECKED_INTEGER(ctype, b));            \
        return (carrier)r;                                                          \
    }
#define VADER_CHK_ALL(kind, ctype, carrier)                                         \
    VADER_CHK(kind, ctype, carrier, add, "+", __builtin_add_overflow)               \
    VADER_CHK(kind, ctype, carrier, sub, "-", __builtin_sub_overflow)               \
    VADER_CHK(kind, ctype, carrier, mul, "*", __builtin_mul_overflow)               \
    static inline carrier vader_chk_neg_##kind(carrier a) {                         \
        ctype r;                                                                    \
        if (__builtin_sub_overflow((ctype)0, (ctype)a, &r))                         \
            vader_trap_negation(#kind ".neg overflow", VADER_CHECKED_INTEGER(ctype, a)); \
        return (carrier)r;                                                          \
    }
VADER_CHK_ALL(i8, int8_t, int32_t)
VADER_CHK_ALL(u8, uint8_t, int32_t)
VADER_CHK_ALL(i16, int16_t, int32_t)
VADER_CHK_ALL(u16, uint16_t, int32_t)
VADER_CHK_ALL(i32, int32_t, int32_t)
VADER_CHK_ALL(u32, uint32_t, int32_t)
VADER_CHK_ALL(i64, int64_t, int64_t)
VADER_CHK_ALL(u64, uint64_t, int64_t)
#define vader_chk_add(kind, a, b) vader_chk_add_##kind(a, b)
#define vader_chk_sub(kind, a, b) vader_chk_sub_##kind(a, b)
#define vader_chk_mul(kind, a, b) vader_chk_mul_##kind(a, b)
#define vader_chk_neg(kind, a)    vader_chk_neg_##kind(a)
#else
#define VADER_WRAP_i8(a, sym, b)    ((int32_t)(int8_t)((uint32_t)(a) sym (uint32_t)(b)))
#define VADER_WRAP_u8(a, sym, b)    ((int32_t)(uint8_t)((uint32_t)(a) sym (uint32_t)(b)))
#define VADER_WRAP_i16(a, sym, b)   ((int32_t)(int16_t)((uint32_t)(a) sym (uint32_t)(b)))
#define VADER_WRAP_u16(a, sym, b)   ((int32_t)(uint16_t)((uint32_t)(a) sym (uint32_t)(b)))
#define VADER_WRAP_i32(a, sym, b)   ((int32_t)((uint32_t)(a) sym (uint32_t)(b)))
#define VADER_WRAP_u32(a, sym, b)   ((int32_t)((uint32_t)(a) sym (uint32_t)(b)))
#define VADER_WRAP_i64(a, sym, b)   ((int64_t)((uint64_t)(a) sym (uint64_t)(b)))
#define VADER_WRAP_u64(a, sym, b)   ((int64_t)((uint64_t)(a) sym (uint64_t)(b)))
#define vader_chk_add(kind, a, b) VADER_WRAP_##kind(a, +, b)
#define vader_chk_sub(kind, a, b) VADER_WRAP_##kind(a, -, b)
#define vader_chk_mul(kind, a, b) VADER_WRAP_##kind(a, *, b)
#define vader_chk_neg(kind, a)    VADER_WRAP_##kind(0, -, a)
#endif

/* `object_new(size)` : allocate a zeroed `size`-byte buffer. The size is a
 * runtime stack value, so the GC reads it back off `byte_count` rather than
 * the (static) type-info table. No in-flight GC reference to root: the size
 * operand is a primitive. */
static inline vader_buffer_t* vader_buffer_new(size_t byte_count) {
    /* Guard the header + payload sum (mirror vader_array_new): a wrapped size
     * would under-allocate while `byte_count` records the huge value, so
     * later stores AND vader_gc_obj_size (reads byte_count) desync the heap. */
    if (byte_count > SIZE_MAX - sizeof(vader_buffer_t)) {
        vader_trap("vader_buffer_new: total alloc size overflows size_t");
    }
    vader_buffer_t* b = (vader_buffer_t*) vader_gc_alloc(sizeof(vader_buffer_t) + byte_count);
    vader_obj_header_init(b, VADER_TYPE_INDEX_BUFFER);
    b->byte_count = byte_count;
    memset(b->bytes, 0, byte_count);
    return b;
}

/* Byte-region load / store. The caller (c-emit) re-derives `b` from its rooted
 * box on every op, so a GC move between ops is picked up here: these helpers
 * never allocate, so no move happens within one. */
static inline uint8_t vader_buffer_load_u8(vader_buffer_t* b, size_t off) { return b->bytes[off]; }
static inline void    vader_buffer_store_u8(vader_buffer_t* b, size_t off, uint8_t v) { b->bytes[off] = v; }
/* `memmove` not `memcpy` : a self-copy with overlapping ranges stays well
 * defined (matches the VM reference impl's snapshot semantics). */
static inline void vader_buffer_memory_copy(vader_buffer_t* dst, size_t dst_off, vader_buffer_t* src, size_t src_off, size_t n) {
    memmove(dst->bytes + dst_off, src->bytes + src_off, n);
}

/* Intern the buffer's leading `len` bytes as a `vader_string_t` (the
 * `buffer_to_string` opcode). Verbatim bytes: same intern as
 * `vader_string_as_string` over a `u8[]`, neither validates UTF-8. The caller
 * re-derives `b` from its rooted box ; `vader_atom_intern` interns via host
 * `malloc`, so no GC move happens within the call. */
static inline vader_string_t vader_buffer_intern_string(vader_buffer_t* b, size_t len) {
    return vader_atom_intern((const char*) b->bytes, len);
}

/* Copy string `s`'s bytes into `dst` at byte offset `off` (the
 * `buffer_write_string` opcode). A single `memcpy` from the interned atom's
 * contiguous bytes, which `concat_N` and `StringBuilder.to_string` use to
 * assemble their parts. No write barrier (the
 * region holds no references). `s` is an interned atom, so reading its bytes
 * never allocates ; `dst` is re-derived from its rooted box at the op. */
static inline void vader_buffer_write_string(vader_buffer_t* dst, size_t off, vader_string_t s) {
    memcpy(dst->bytes + off, vader_atom_data(s), vader_atom_len(s));
}

vader_array_t* vader_array_new(uint32_t type_index, size_t length, uint8_t element_kind, uint32_t element_tag);
/* `[] * n`: an empty array with room for `n` elements, and never less room than
 * an empty literal has. */
vader_array_t* vader_array_reserve(uint32_t type_index, int64_t n, uint8_t element_kind, uint32_t element_tag);

/* Walk a buf's forwarding chain to its final address: the single home of that
 * loop. Every buf resolver guards with `buf != NULL && vader_obj_forwarded_to(buf) !=
 * NULL` and delegates here (`vader_array_resolve_buf` and the grow path
 * `vader_array_detach`); callers must have made that check, so the first hop
 * always advances. The sibling `vader_array_resolve` walks the array HEADER's
 * chain, a different object, and keeps its own loop.
 *
 * Outside a collection the only forward alive is the one `vader_gc_force_tenure`
 * leaves (see `vader_obj_header_t`).
 *
 * Out-of-line : the body is reached on a vanishingly small fraction of the
 * resolving sites. `VADER_PURE` lets the compiler treat the call as clobbering
 * no alias. */
VADER_PURE VADER_NOINLINE struct vader_array_buf* vader_array_buf_forward(struct vader_array_buf* buf);

/* The two guards every emitted array access opens with.
 *
 * INVARIANT the first one relies on: a header never points at a forwarded data
 * buffer. A collection rewrites every reachable header's `buf` as it moves the
 * buffer, and the one move outside a collection (`vader_gc_force_tenure`, from
 * an FFI lend) rewrites the header it was handed, and is refused for a buffer
 * marked `VADER_ARRAY_BUF_FLAG_SHARED`. A buffer is shared one way only,
 * `vader_array_slice`, which sets the mark. A shared buffer must also be still
 * before a lend, since the lend's callee may collect: slicing tenures it once a
 * callback has escaped, and the first escape tenures every shared buffer young
 * then (`vader_ffi_callback_first_escape`). A `--release` build (NDEBUG) emits no
 * guard; a debug build traps on a header that breaks the invariant.
 * Record: docs/adr/0023.
 *
 * Macros, not inline functions : an access must reach the C compiler as plain
 * statements. `a` must be a plain local : it is evaluated more than once. */
/* Statement position only, never before an `else` : a bare `if` binds it. */
#ifndef NDEBUG
#define VADER_ARRAY_RESOLVE_BUF(a)                                           \
    if ((a)->buf != NULL && vader_obj_forwarded_to((a)->buf) != NULL) {     \
        vader_trap("stale array buffer: header points at a forwarded buf"); \
    }
#else
#define VADER_ARRAY_RESOLVE_BUF(a)
#endif
#define VADER_ARRAY_CHECK_INDEX(a, i) \
    if ((size_t) (i) >= vader_array_length(a)) { VADER_TRAP_INDEX("array", i, vader_array_length(a)); }

/* The check of an index the compiler proved in range, kept only under
 * `$VADER_VERIFY_BOUNDS`: failing it means the proof was wrong. */
#define VADER_ARRAY_CHECK_PROVEN(a, i) \
    if ((size_t) (i) >= vader_array_length(a)) { \
        vader_trap("array index out of bounds where the compiler proved it in bounds"); \
    }

/* The resolving form, for the runtime's own sites that read `a->buf->slots`,
 * called before they can collect. */
static inline void vader_array_resolve_buf(vader_array_t* a) {
    if (a->buf != NULL && vader_obj_forwarded_to(a->buf) != NULL) {
        a->buf = vader_array_buf_forward(a->buf);
    }
}

/* No element get / set here: the C emitter open-codes every `arr[i]` /
 * `arr[i] = v` over the kept layout (typed slots inline, boxed via
 * `vader_array_box_slots` + the write barrier, u8 via `vader_array_read_u8`).
 * `slice` / `new` stay out of line (the GC-coupled construction primitives),
 * and so does the growing half of `push`: `vader_array_push_slow` handles any
 * append, and the inline `push` helpers (the typed ones below, the boxed and raw
 * ref ones below the write barrier) are its in-place fast paths. */
void           vader_array_push_slow(vader_array_t* a, vader_box_t v);
VADER_NOINLINE void vader_array_push_ref_slow(vader_array_t* a, void* obj);

/* Typed append fast paths: one per primitive element width (all `ArrayKind`s
 * except `Boxed` / `Ref`, matching the store path's full-primitive typed
 * coverage in `emit_array_set`). The C emitter routes `push` on a statically-
 * primitive array here instead of the boxed `vader_array_push` : no box, no
 * runtime kind dispatch, and no write barrier (a primitive buf holds no
 * references, so nothing to mark for the generational GC).
 *
 * Bounds/grow safety: the fast path fires exactly when `vader_array_push_slow`
 * would not copy: `length < capacity` (so `length < buf->capacity`, since
 * `capacity == buf->capacity` is an allocation invariant), which only a header
 * with room of its own meets (`vader_array_t`), and it writes slot `length`.
 * Every other case delegates to `vader_array_push_slow`, inheriting its
 * GC-rooted grow path unchanged. The fallback box is stamped with the buf's
 * own `element_tag` (a primitive tag, so the grow path's `scan_box` treats the
 * value as the primitive it is, never a ref): past the borrow trap at the top of
 * `VADER_ARRAY_PUSH_BODY`, `a->buf` is non-NULL: a borrowed `const u8[]` view is
 * the only shape with a NULL buf, and it never gets past that trap. The trap has
 * to come FIRST: both arms of the body dereference `a->buf`, so a guard placed
 * inside the condition would be read after the fault it is meant to prevent. */
/* The helpers share one body: only the storage C type and the boxing
 * constructor differ. A macro factors the guard/store/grow logic so it lives
 * once, while the function signatures stay explicit and greppable. `a` / `v` are
 * the enclosing function's params. `#undef`-d right after the definitions so it
 * never leaks past them. Sub-word / narrower-than-i32 kinds take the value as the
 * `i32`-class it was coerced to and narrow it in the `(ctype)` store cast. */
/* Debug-only representation check, guarding the PACKED store only: the
 * fallback below boxes through `vader_array_push_slow`, which honours whatever kind
 * the buffer actually has and is correct either way.
 *
 * The packed store trusts the STATIC element type of the call site. When the
 * buffer was really allocated boxed (an erased generic body, or a literal whose
 * element type was never resolved), writing 4 packed bytes into 16-byte slots
 * corrupts the array silently: no diagnostic, no trap, and only past the first
 * growth. This check traps at the push instead. Debug builds and the test suite
 * get it; `--release` passes -DNDEBUG and pays nothing (`cc_opt_flags`,
 * `vader/pipeline/emit.vader`). */
#ifndef NDEBUG
#define VADER_ARRAY_PUSH_KIND_CHECK(ctype)                                         \
    if (a->buf != NULL && vader_array_element_size(a->buf->element_kind) != sizeof(ctype)) { \
        vader_trap("array push: element width mismatch (buffer is boxed/erased, "  \
                   "call site is packed): the element type was lost upstream");   \
    }
#else
#define VADER_ARRAY_PUSH_KIND_CHECK(ctype) /* release: no check */
#endif
#define VADER_ARRAY_PUSH_BODY(ctype, box_fn)                                       \
    if (VADER_UNLIKELY(vader_array_is_borrowed(a))) {                              \
        vader_trap("cannot push to a borrowed `const u8[]` byte view");             \
    }                                                                              \
    size_t n = vader_array_length(a);                                              \
    if (n < vader_array_capacity(a)) {                                             \
        VADER_ARRAY_PUSH_KIND_CHECK(ctype)                                         \
        ((ctype*) a->buf->slots)[n] = (ctype) v;                                    \
        vader_array_bump_length(a);                                                \
        a->buf->length = n + 1;                                                    \
    } else {                                                                       \
        vader_array_push_slow(a, box_fn(a->buf->element_tag, v));                   \
    }
static inline void vader_array_push_i32 (vader_array_t* a, vader_i32_t  v) { VADER_ARRAY_PUSH_BODY(int32_t,  vader_box_i32)  }
static inline void vader_array_push_i64 (vader_array_t* a, vader_i64_t  v) { VADER_ARRAY_PUSH_BODY(int64_t,  vader_box_i64)  }
static inline void vader_array_push_f64 (vader_array_t* a, vader_f64_t  v) { VADER_ARRAY_PUSH_BODY(double,   vader_box_f64)  }
static inline void vader_array_push_u8  (vader_array_t* a, vader_i32_t  v) { VADER_ARRAY_PUSH_BODY(uint8_t,  vader_box_i32)   }
static inline void vader_array_push_i8  (vader_array_t* a, vader_i32_t  v) { VADER_ARRAY_PUSH_BODY(int8_t,   vader_box_i32)   }
static inline void vader_array_push_u16 (vader_array_t* a, vader_i32_t  v) { VADER_ARRAY_PUSH_BODY(uint16_t, vader_box_i32)  }
static inline void vader_array_push_i16 (vader_array_t* a, vader_i32_t  v) { VADER_ARRAY_PUSH_BODY(int16_t,  vader_box_i32)  }
static inline void vader_array_push_f32 (vader_array_t* a, vader_f32_t  v) { VADER_ARRAY_PUSH_BODY(float,    vader_box_f64)  }
static inline void vader_array_push_bool(vader_array_t* a, vader_bool_t v) { VADER_ARRAY_PUSH_BODY(uint8_t,  vader_box_bool) }
#undef VADER_ARRAY_PUSH_BODY
#undef VADER_ARRAY_PUSH_KIND_CHECK
/* A count, an offset or a slice bound as the array runtime reads it : a negative
 * one is 0, as the VM reads it (`clamp_nonneg`). */
static inline size_t vader_count_or_zero(int64_t v) {
    if (v < 0) return 0;
    return (size_t) v;
}

/* Zero-copy view into `a[lo..hi)`. The returned array shares `a->buf`, marked
 * shared, and has no room left: its first push copies into a buffer of its
 * own. Bounds are clamped (lo to `[0,len]`, hi to `[lo,len]`). */
vader_array_t* vader_array_slice(vader_array_t* a, int64_t lo, int64_t hi);

/* `[value] * n`: a fresh array of `n` elements, each `value`, stored as the
 * element kind has it. A ref element is repeated by reference (shallow). */
vader_array_t* vader_array_fill(uint32_t type_index, int64_t n, uint8_t element_kind, uint32_t element_tag, vader_box_t value);
/* `src * n`: fresh array repeating `src`'s elements n times, `length =
 * src.length * n`. Ref elements are repeated by reference (shallow,
 * evaluate-once). Result reuses `src`'s type / kind / tag. */
vader_array_t* vader_array_repeat(vader_array_t* src, int64_t n);
/* `dst.push_all(src)`: append every element of `src` to `dst` (grows dst). */
void           vader_array_push_all(vader_array_t* dst, vader_array_t* src);
/* `src.copy_to(src_start, dst, dst_start, len)`: overlap-safe positional copy
 * into an existing `dst` region (traps if `dst` isn't already long enough). */
void           vader_array_copy(vader_array_t* src, int64_t src_start, vader_array_t* dst, int64_t dst_start, int64_t len);
/* `arr.remove_last()`: pop + return the last element as a pre-tagged box, or
 * `vader_box_null()` when empty (the `T | null` channel). */
vader_box_t    vader_array_remove_last(vader_array_t* a);
/* `arr.clear()`: length 0, keep buf + capacity. */
void           vader_array_clear(vader_array_t* a);

/* Generational GC: copying young, mark-sweep old.
 *
 * Two generations: a small young (Eden + Survivor) collected often by minor
 * cycles, and a larger old collected rarely by major cycles. Young is a Cheney
 * semi-space pair (copying); old is a single non-moving mark-sweep slab (a
 * lazily-committed reservation carved into size-class regions). Allocation
 * always lands in young from-space; on minor, a survivor whose age reaches
 * `VADER_TENURE_AGE` (rt/internal.h, with the other sizes of the heap) is
 * promoted into the old slab, and the others, with any the old slab cannot
 * take, are forwarded to young to-space. A major runs a minor
 * first to drain young, then marks the live old set (from roots + young
 * survivors, plus a conservative C-stack scan) and sweeps the dead in place.
 * Roots are enumerated via the shadow stack emitted by the C codegen (see
 * `vader_gc_frame_t` below).
 *
 * Cross-generation references from old to young are tracked by a card
 * table: every write of a pointer field into an old object marks the card
 * containing that object, so the next minor scans only marked cards as
 * additional roots instead of the entire old space. */

/* The card table's grain, which the write barrier below reads. */
#ifndef VADER_CARD_BYTES
#define VADER_CARD_BYTES     512u                    /* one card per 512 bytes of old */
#endif
#ifndef VADER_CARD_GROUP
#define VADER_CARD_GROUP     64u                     /* cards per byte of the group table */
#endif

void vader_gc_init(void);
void vader_gc_shutdown(void);

/* Run a full collection (minor + mark-sweep on old). Exposed to user Vader code
 * via the `runtime.collect()` intrinsic, and used by stress tests that want
 * to force reclamation between allocations. */
void vader_gc_collect(void);

/* Send every allocation through the slow path, which counts it, so that
 * `total_alloc_bytes` / `total_alloc_count` miss none from then on. Exposed as
 * `std/runtime.count_allocations()`. Counting stays on for the rest of the
 * run. */
void vader_gc_count_allocations(void);

/* Set while a collection waits for every other worker to stop. */
extern VADER_IN_IMAGE int vader_gc_stop_requested;

/* Stop here for the collection that asks it. */
void vader_gc_poll(void);

/* The back-edge of a loop in a function that roots its slots: a worker running
 * a loop that calls nothing that allocates still stops when a collection asks
 * it. A whole statement, braces included. */
#define VADER_POLL()                                                                     \
    {                                                                                    \
        if (VADER_UNLIKELY(__atomic_load_n(&vader_gc_stop_requested, __ATOMIC_RELAXED))) \
            vader_gc_poll();                                                             \
    }

/* Minor: collect the young generation only, using the shadow stack and any
 * marked cards in old as roots. Promotes into old the survivors whose age
 * reaches `VADER_TENURE_AGE`. */
void vader_minor_collect(void);

/* Major: drain young (via a minor) then mark-sweep old. Triggered when a minor
 * leaves no room for an allocation, when the old bytes pass the headroom trigger
 * (`vader_old_maybe_major`), and when the program calls `runtime.collect()`. */
void vader_major_collect(void);

/* Shadow stack frame: emitted at the entry of a C function whose own slots must
 * survive a safepoint (`needs_frame`, `vader/emit/c/frame.vader`). A fn the
 * emitter proves cannot allocate pushes none, and neither does a tail forwarder
 * (ADR 0106). That is one reason
 * the major collection scans the C stack conservatively. The frames that
 * exist chain through `prev` to form the precise root list the GC walks at
 * collection time.
 *
 * Each frame lists the addresses of the calling C function's ref-typed locals
 * and temporaries: taking their address pins them to the C stack, which a
 * precise GC needs. The counts are the function's, constant, so they sit in a
 * `static const` shape the frame points to, and one array lists every root,
 * kind after kind, in the order of the shape's fields. */
typedef struct vader_gc_shape {
    /* Boxed roots: each addresses a `vader_box_t` local. */
    uint32_t nrefs;
    /* Raw-ref roots: each is a `void**` addressing a `void*` local that holds a
     * concrete ref. Scanned via `vader_gc_scan_raw` (forwards the referent,
     * handles NULL, fires the write barrier). */
    uint32_t nraw;
    /* Stack-object roots: each is a GC struct living on the C stack, which the
     * escape analysis proved does not escape. Scanned via
     * `vader_gc_scan_object` so its pointer FIELDS are forwarded across a
     * collection: the object itself never moves. A stack address is off-arena,
     * so `vader_gc_forward` skips the object entirely; without this its
     * captured heap refs go stale. */
    uint32_t nstack;
    /* Atom roots: each addresses a `vader_string_t` local or parameter. A
     * string is an atom ID (`uint32_t`), not a pointer, so it CANNOT be a boxed
     * or a raw root. The conservative C-stack scan is no substitute: it finds an
     * ID only if the C compiler spilled it rather than kept it in a register,
     * and a string must survive a collection point between two reads
     * (`concat_N` reads its parameters' lengths, allocates the output buffer,
     * then reads their bytes). */
    uint32_t natoms;
} vader_gc_shape_t;

typedef struct vader_gc_frame {
    struct vader_gc_frame*  prev;
    const vader_gc_shape_t* shape;
    void**                  roots;
} vader_gc_frame_t;

/* A call of a Vader function, as a trap shows it. The GC frame cannot serve: a
 * function that allocates nothing pushes none. */
#ifndef NDEBUG
typedef struct vader_trace {
    struct vader_trace* prev;
    /* The function, then the files its code comes from. */
    const char* const*  names;
    /* The file, an index past the function, and the line it stands at
     * (`VADER_AT`): one store, so that the two always agree. */
    uint64_t            at;
} vader_trace_t;
#endif

/* What a virtual thread carries from one run to the next. The worker that runs
 * it holds it while it runs; a switch stores it in the thread it leaves and
 * loads the one of the next. */
typedef struct {
    /* Shadow-stack head. Each emitted C function pushes/pops a frame chained
     * through `prev`; the GC walks this list at collection time to enumerate
     * precise roots. */
    vader_gc_frame_t* gc_top;
    /* The pending `defer` closures, LIFO (`rt/defer_traps.c`). */
    vader_box_t*      defer_stack;
    size_t            defer_len;
    size_t            defer_cap;
    /* Set once a trap runs the pending defers: a defer that traps in turn
     * aborts at once. */
    int               unwinding;
    /* The root that holds the mutex it let go to park, in
     * `vader_scheduler_mutex_wait`, which takes it back as the thread returns
     * there or before the defers of its cancellation run: NULL otherwise. */
    void**            mutex_away;
    /* Its place among the threads parked on a channel, while it parks there
     * (`mutex_away` then holds the channel), which the unwinding of a
     * cancellation takes out (`vader_channel_give_up`): NULL otherwise. */
    void*             channel_away;
    /* How many parking locks it holds, and the root that holds the one it
     * parks to wait for, which the unwinding of a cancellation reads
     * (`vader_parking_give_up`): NULL otherwise. */
    uint32_t          parking_locks;
    void**            parking_wait;
#ifndef NDEBUG
    /* The innermost call running, for the stack a trap shows (`VADER_TRACE`). */
    vader_trace_t*    trace_top;
#endif
} vader_thread_state_t;

/* A bump region: objects from `base` up to `cur`, room up to `end`. The system
 * backs it from `base` up to `committed`: a page above takes no write. */
typedef struct {
    char* base;
    char* cur;
    char* end;
    char* committed;
} vader_arena_t;

/* A young generation: a pair of semi-spaces that swap roles at each minor. */
typedef struct {
    vader_arena_t from;
    vader_arena_t to;
    char*         block;        /* reserved contiguous backing: span both semi-spaces */
    size_t        half_bytes;   /* size of one semi-space */
} vader_gen_t;

/* What the collector counts for one worker; a reading sums every worker's. */
typedef struct {
    size_t collections;
    /* Bytes a collection copied, young to young or young to old. */
    size_t copied;
    /* Bytes requested, as requested, and the calls: only the slow path counts
     * (`vader_gc_count_allocations`). */
    size_t alloc_bytes;
    size_t alloc_count;
} vader_gc_counts_t;

/* The collection a worker runs. */
typedef enum {
    VADER_CYCLE_NONE = 0,         /* no cycle running */
    VADER_CYCLE_MINOR,            /* standalone minor */
    VADER_CYCLE_MAJOR_DRAIN,      /* minor running as the first step of a major */
    VADER_CYCLE_MAJOR,            /* mark phase of a major (old objects marked in place, never copied) */
    VADER_CYCLE_VERIFY,           /* `VADER_GC_VERIFY` walk of a major: moves and marks nothing */
} vader_cycle_t;
/* The two cycles of a major come last: `vader_gc_forward` tests them at once. */

/* The classes of small objects in the old generation: 16-byte steps up to 1 KB
 * (rt/gc_heap.c). */
#define VADER_OLD_NUM_CLASSES 64u

/* The free thread records a worker keeps for itself (rt/virtual_threads.c). */
#define VADER_SPARE_RECORDS 16u

/* What one worker of the runtime, a system thread, holds: each system thread has
 * its own, so a task always reads the state of the worker it runs on. */
typedef struct vader_worker {
    /* The state of the virtual thread it runs. */
    vader_thread_state_t         running;
    /* How many calls into C the running code is inside of: the shim of each
     * `@extern` counts its call. A switch traps above zero, since another thread
     * would run over the C frames under it, and what they hold. */
    int                          foreign_depth;
    /* The C function of the last call into C, and how many began: what the
     * watch on long calls reads from another system thread
     * (rt/scheduler_long_calls.c). */
    const char*                  foreign_name;
    uint64_t                     foreign_calls;
    /* Its place in the pool, 0 for the main thread's. */
    uint32_t                     index;
    /* The virtual thread it runs, and the one that runs its scheduler. */
    struct vader_virtual_thread* current;
    struct vader_virtual_thread* scheduler;
    /* A thread of its own whose entry returned: its scheduler frees the stack
     * on arrival, since a stack cannot be freed while it runs. */
    struct vader_virtual_thread* ended;
    /* Its threads that are not free, whatever they do: its own minors read
     * them, and only it adds or removes one. */
    struct vader_virtual_thread** live;
    size_t                       live_count;
    size_t                       live_cap;
    /* Those of its live threads that ran since its last minor emptied young, or
     * joined it since, once each: the only waiting threads its minors read. */
    struct vader_virtual_thread** ran;
    size_t                       ran_count;
    size_t                       ran_cap;
    /* Its young generation: it allocates there, and every minor collects it
     * with the others, since any worker may hold a pointer into it. */
    vader_gen_t                  young;
    /* The bound the inline bump of `vader_gc_alloc` tests against:
     * `young_granted`, or NULL to send every allocation to the slow path. A
     * major of another worker sets it to NULL to stop this one there. */
    _Atomic(char*)               alloc_limit;
    /* The end of the part of `young.from` taken from the young budget of the
     * program since the last minor: the worker fills `young.from` that far. */
    char*                        young_granted;
    /* Its card table, one byte per `VADER_CARD_BYTES` of the old reservation: a
     * card is dirty where an old object may point into its young generation.
     * `card_shadow` is the copy a minor scans while it cleans the table. */
    uint8_t*                     cards;
    uint8_t*                     card_shadow;
    /* One byte per `VADER_CARD_GROUP` cards, dirty where one of them may be:
     * a minor reads and cleans only the cards of dirty groups. The two tables
     * trade places at each minor, which hands the mutator the clean one. */
    uint8_t*                     card_groups;
    uint8_t*                     card_group_shadow;
    /* The objects a collection it runs still has to scan. */
    char**                       gray_stack;
    size_t                       gray_len;
    size_t                       gray_cap;
    /* What its stores overwrote while a concurrent mark runs, grayed and kept
     * for the markers (`vader_gc_satb_*`). */
    char**                       satb_stack;
    size_t                       satb_len;
    /* The thread it runs holds a mutex, which it may not park with. */
    bool                         holds_mutex;
    /* The collection it runs. */
    vader_cycle_t                cycle;
    /* While it may be stopped for a major (`vader_gc_blocking`): the low end of
     * its C stack, under the registers it stored there. */
    char*                        stop_sp;
    /* Set while a minor of every worker waits for the trace of its young
     * generation, which it or the collector takes. */
    _Atomic int                  minor_due;
    vader_gc_counts_t            counts;
    /* The region of the old generation it allocates in, one per class of small
     * objects, NULL where it has none (rt/gc_heap.c). No other worker allocates
     * in them; a major, with the world stopped, takes them all back. */
    struct vader_old_region*     old_current[VADER_OLD_NUM_CLASSES];
    /* The bytes it allocated in old since it last added them to the total. */
    size_t                       old_allocated;
    /* What the atoms it minted hold outside the heap since it last added them
     * to the total (rt/atoms.c). */
    size_t                       atom_bytes;
    /* Free thread records with a warm stack, which only it takes and gives
     * back: a thread that ends and the next one it launches skip the pool. */
    struct vader_virtual_thread* spare[VADER_SPARE_RECORDS];
    size_t                       spare_len;
} vader_worker_t;

/* The state of the worker of each system thread. Code reaches it through
 * `vader_worker`; read by this name, its `cards` say whether the calling
 * system thread is one of the program's. */
extern _Thread_local vader_worker_t vader_worker_storage;

/* The worker of the system thread that runs the caller, read again from the
 * thread register at each access: a virtual thread that parks may come back on
 * another system thread, and the C compiler keeps the address of a
 * thread-local from one call to the next. `VADER_WORKER_REREAD` says whether
 * the target has such a read; without it, a started thread stays on its
 * worker. */
#if defined(__APPLE__) && defined(__aarch64__)
#  define VADER_WORKER_REREAD 1
extern long vader_worker_slot;
static VADER_ALWAYS_INLINE vader_worker_t* vader_current_worker(void) {
    uintptr_t base;
    __asm__ volatile("mrs %0, tpidrro_el0" : "=r"(base));
    return ((vader_worker_t* const*) (base & ~(uintptr_t) 7))[vader_worker_slot];
}
#elif defined(__APPLE__) && defined(__x86_64__)
#  define VADER_WORKER_REREAD 1
extern long vader_worker_slot;
static VADER_ALWAYS_INLINE vader_worker_t* vader_current_worker(void) {
    vader_worker_t* w;
    __asm__ volatile("movq %%gs:(,%1,8), %0" : "=r"(w) : "r"(vader_worker_slot));
    return w;
}
#elif defined(__linux__) && (defined(__x86_64__) || defined(__aarch64__))
#  define VADER_WORKER_REREAD 1
/* The thread register. A thread-local of the executable lies at the same
 * distance from it on every system thread: the runtime is linked into the
 * program, never loaded as a shared object. */
static VADER_ALWAYS_INLINE uintptr_t vader_thread_base(void) {
    uintptr_t base;
#  if defined(__x86_64__)
    __asm__ volatile("movq %%fs:0, %0" : "=r"(base));
#  else
    __asm__ volatile("mrs %0, tpidr_el0" : "=r"(base));
#  endif
    return base;
}
extern intptr_t vader_worker_offset;
static VADER_ALWAYS_INLINE vader_worker_t* vader_current_worker(void) {
    return (vader_worker_t*) (vader_thread_base() + (uintptr_t) vader_worker_offset);
}
#else
#  define VADER_WORKER_REREAD 0
static VADER_ALWAYS_INLINE vader_worker_t* vader_current_worker(void) {
    return &vader_worker_storage;
}
#endif

#define vader_worker (*vader_current_worker())

/* The names the emitted C writes. */
#define vader_gc_top        (vader_worker.running.gc_top)

/* `VADER_TRACE(function, files...)` opens a function of a debug build: the call
 * joins the stack a trap shows, which it leaves however the function returns.
 * `VADER_AT(file, line)` says where it stands. */
#ifndef NDEBUG
static VADER_ALWAYS_INLINE void vader_trace_enter(vader_trace_t* trace) {
    vader_worker_t* worker = vader_current_worker();
    trace->prev = worker->running.trace_top;
    worker->running.trace_top = trace;
}
static VADER_ALWAYS_INLINE void vader_trace_leave(vader_trace_t* trace) {
    vader_worker.running.trace_top = trace->prev;
}
#  define VADER_TRACE(...)                                                          \
    static const char* const vader_trace_names[] = { __VA_ARGS__ };                 \
    vader_trace_t vader_trace __attribute__((cleanup(vader_trace_leave)));          \
    vader_trace.names = vader_trace_names;                                          \
    vader_trace.at = 0;                                                             \
    vader_trace_enter(&vader_trace);
#  define VADER_AT(file, line) vader_trace.at = ((uint64_t) (file) << 32) | (uint32_t) (line);
#else
#  define VADER_TRACE(...)
#  define VADER_AT(file, line)
#endif

/* What the shim of an `@extern` writes around its call to the C function
 * `name`, a string literal. The stores are relaxed atomics: the watch on long
 * calls reads them from another system thread. */
#define VADER_FOREIGN_ENTER(name) do {                                                   \
        vader_worker_t* vader_fw = &vader_worker;                                        \
        __atomic_store_n(&vader_fw->foreign_name, (name), __ATOMIC_RELAXED);              \
        __atomic_store_n(&vader_fw->foreign_calls, vader_fw->foreign_calls + 1u,          \
                         __ATOMIC_RELAXED);                                              \
        __atomic_store_n(&vader_fw->foreign_depth, vader_fw->foreign_depth + 1,           \
                         __ATOMIC_RELAXED);                                              \
    } while (0)
#define VADER_FOREIGN_LEAVE()                                                            \
    __atomic_store_n(&vader_worker.foreign_depth, vader_worker.foreign_depth - 1,        \
                     __ATOMIC_RELAXED)

/* The shim of a `@c_blocking` `@extern`. `vader_relay_begin`, first, says whether
 * the call goes to a thread of the runtime, which it does when another thread
 * could run meanwhile. When C is lent an object of the heap (`pins`), it then
 * leaves every young generation empty, so that nothing C receives moves while
 * the task parks. The shim roots its arguments before it, and
 * converts them after. `vader_relay_call` runs `fn(frame)`, here or on a thread
 * of the runtime while the task parks, and puts the error the call left back on
 * this thread. */
int  vader_relay_begin(int pins);
void vader_relay_call(int relay, void (*fn)(void* frame), void* frame);

/* Card-table write barrier: called by the C-emit after every store of a
 * pointer-bearing field into a heap object. No-op for objects outside the
 * old generation (young objects can freely point anywhere; minor scans
 * young fully). Inlined as a macro so the hot path is a range check and an
 * optional byte store, in the card table of the worker that stores. */
extern uintptr_t  vader_old_base;
extern uintptr_t  vader_old_end;

/* A field of a union of structs, as an lvalue : every variant places it at its
 * offset in `S`, the first variant, but the object may be another variant. The
 * access goes through the field's type `T`, not through `S`, whose struct type
 * the object may not have (strict aliasing). */
#define VADER_UNION_FIELD(T, S, f, p) (*(T*)((char*)(p) + offsetof(S, f)))

/* Mark dirty, in the card table of the worker `w`, the card of `obj` and its
 * group when it lies in old. */
#define VADER_CARD_MARK(w, obj) do {                                           \
    uintptr_t __vb = (uintptr_t)(obj);                                         \
    if (__vb >= vader_old_base && __vb < vader_old_end) {                      \
        vader_worker_t* __vw = (w);                                            \
        size_t __card = (__vb - vader_old_base) / VADER_CARD_BYTES;            \
        __vw->cards[__card] = 1u;                                              \
        __vw->card_groups[__card / VADER_CARD_GROUP] = 1u;                     \
    }                                                                          \
} while (0)

#define VADER_WRITE_BARRIER(obj) VADER_CARD_MARK(&vader_worker, obj)

/* Whether the next element of `a` goes in place in `buf`, its buffer, through a
 * ref or box store: room left (see `vader_array_t`) and a BOXED or REF buffer.
 * An erased generic body can hand a ref call site a BOXED buffer, so the
 * buffer's own kind decides the store. */
static inline bool vader_array_ref_push_in_place(const vader_array_t* a, const vader_array_buf_t* buf) {
    uint8_t kind = buf->element_kind;
    return vader_array_length(a) < vader_array_capacity(a)
        && (kind == VADER_ARRAY_KIND_BOXED || kind == VADER_ARRAY_KIND_REF);
}

/* In-place append of a box: the `push` the C emitter issues for a boxed or
 * string element, or for a value it holds as a box. Anything not in place (grow,
 * view, a packed buffer) goes to `vader_array_push_slow`, and so does the NULL
 * buffer of a borrowed byte view, tested before any read through `buf`.
 * `may_hold_ref` is a constant at each caller below: false drops the write
 * barrier for a value that holds no heap pointer. */
static inline void vader_array_push_box(vader_array_t* a, vader_box_t v, bool may_hold_ref) {
    vader_array_buf_t* buf = a->buf;
    if (VADER_UNLIKELY(buf == NULL || !vader_array_ref_push_in_place(a, buf))) {
        vader_array_push_slow(a, v);
        return;
    }
    size_t n = vader_array_length(a);
    vader_array_ref_store_box(buf, n, v);
    vader_array_bump_length(a);
    buf->length = n + 1;
    if (may_hold_ref) {
        VADER_WRITE_BARRIER(buf);
    }
}

/* The append of a box that may hold a reference. */
static inline void vader_array_push(vader_array_t* a, vader_box_t v) {
    vader_array_push_box(a, v, true);
}

/* The append of a box that holds no heap pointer: no write barrier. */
static inline void vader_array_push_scalar(vader_array_t* a, vader_box_t v) {
    vader_array_push_box(a, v, false);
}

/* In-place append of a raw object pointer (NULL for `null`), for an element
 * whose every value is a genuine ref: a struct, an array, a fn, or a union of
 * those and null. Such an array always has a buffer, since only a borrowed byte
 * view lacks one. Anything not in place goes out of line to
 * `vader_array_push_ref_slow`. */
static inline void vader_array_push_ref(vader_array_t* a, void* obj) {
    vader_array_buf_t* buf = a->buf;
    if (VADER_UNLIKELY(!vader_array_ref_push_in_place(a, buf))) {
        vader_array_push_ref_slow(a, obj);
        return;
    }
    size_t n = vader_array_length(a);
    vader_array_ref_store(buf, n, obj);
    vader_array_bump_length(a);
    buf->length = n + 1;
    VADER_WRITE_BARRIER(buf);
}

/* Stats: read by `std/runtime`. */
typedef struct {
    size_t arena_size;        /* size of the old-gen reservation (the cap), in bytes */
    /* Old-gen LIVE bytes (recomputed at each sweep) plus the young ALLOCATION
     * high-water: the young half counts garbage too, since a bump allocator
     * cannot separate survivors from litter without collecting. Only right after
     * a major does the sum approximate a live set ; `std/runtime::bytes_used`
     * reads it at arbitrary points. */
    size_t bytes_used;
    size_t total_collections; /* full + minor cycles run since process start */
    size_t total_copied;      /* cumulative bytes copied across all cycles */
    /* Cumulative bytes requested via vader_gc_alloc, and the number of calls.
     * Counted on the slow path only: complete once `vader_gc_count_allocations`
     * routes every allocation there, partial before. */
    size_t total_alloc_bytes;
    size_t total_alloc_count;
} vader_gc_stats_t;
vader_gc_stats_t vader_gc_get_stats(void);
/* The ordinals of `std/core`'s `CollectorStatistic`, in its order. */
enum {
    VADER_STATISTIC_COLLECTIONS = 0,
    VADER_STATISTIC_BYTES_USED = 1,
    VADER_STATISTIC_BYTES_COPIED = 2,
    VADER_STATISTIC_ALLOCATED_BYTES = 3,
    VADER_STATISTIC_ALLOCATIONS = 4,
};
/* The field of `vader_gc_get_stats` that `which`, a `VADER_STATISTIC_*`,
 * names. */
int64_t vader_gc_statistic(int32_t which);

/* Type information for the GC scanner. Indexed by `vader_obj_header_t.type_index`
 * (which is the same index space as `vader_box_t.tag` and the BcType table).
 *
 * The C emit generates a per-module `vader_type_info_table[]` whose entries
 * describe each BcType: its allocation kind, the size of an instance (for
 * heap kinds), and the byte offsets of `vader_box_t` (or other reference)
 * fields inside the object that the GC must scan and possibly forward. */
typedef enum {
    VADER_TYPE_KIND_NONE        = 0,   /* no heap object: a primitive, a union or a
                                          ref. The GC skips a box carrying this tag. */
    VADER_TYPE_KIND_STRUCT      = 1,
    VADER_TYPE_KIND_ARRAY       = 2,   /* vader_array_t: single ref to its buf */
    VADER_TYPE_KIND_FN          = 3,
} vader_type_kind_t;

typedef struct {
    vader_type_kind_t   kind;
    /* The type index of an element, for an array type: the tag a scalar element
     * takes when it is read as a box. Sits in padding. */
    uint32_t            element_tag;
    size_t              size;          /* sizeof(object) incl. header; 0 if non-heap */
    const uint16_t*     ptr_offsets;   /* byte offsets of vader_box_t fields */
    uint16_t            ptr_count;
    uint16_t            string_count;  /* byte offsets count of raw vader_string_t fields */
    /* Read by nothing, but the committed seed (`bootstrap/`) names it in its rows. */
    uint8_t             slot_size;
    uint8_t             flags;         /* VADER_TYPE_FLAG_*, in padding too */
    const uint16_t*     string_offsets;/* byte offsets of raw vader_string_t fields */
    /* Byte offsets of fields holding a raw `void*` to a concrete object, scanned
     * via `vader_gc_scan_raw`: a struct's `.Ref` fields (struct, array, tuple, fn,
     * a union of those and `null`; `vader/core/bytecode::class_of_row`), an
     * array's `buf`, a fn's `env`. Any other union is a `vader_box_t` field in
     * `ptr_offsets`. */
    uint16_t            ref_count;
    const uint16_t*     ref_offsets;
} vader_type_info_t;

/* A struct a deep copy keeps instead of copying: one of the `std/task` values that
 * tasks share (`vader/core/bytecode/types.vader::is_shared_struct`). */
#define VADER_TYPE_FLAG_SHARED 0x01u

/* Provided by the per-module C emit. The runtime reads it via these externs. */
extern const vader_type_info_t  vader_type_info_table[];
extern const size_t             vader_type_info_count;

/* `deep_copy` (rt/copy.c): a copy of every object the value reaches, each copied
 * once, in the old generation. The `_ref` form takes a concrete heap reference,
 * the `_box` form a boxed value; a primitive or a string is its own copy. Traps
 * on a function value. Never collects. */
void*       vader_deep_copy_ref(void* obj);
vader_box_t vader_deep_copy_box(vader_box_t value);

/* Push a one-slot shadow-stack frame around a `vader_box_t` on the C stack.
 * Used by runtime helpers that allocate (and thus may collect) after binding
 * a fresh ref. Pair with `VADER_GC_POP()` on every return path. It declares
 * `__roots`/`__frame` in the enclosing block, so a nested push needs a block of
 * its own. */
#define VADER_GC_PUSH1(box_lvalue)                                               \
    static const vader_gc_shape_t __shape = { .nrefs = 1u };                     \
    void* __roots[1] = { &(box_lvalue) };                                        \
    vader_gc_frame_t __frame = {                                                 \
        .prev = vader_gc_top,                                                    \
        .shape = &__shape,                                                       \
        .roots = __roots,                                                        \
    };                                                                           \
    vader_gc_top = &__frame
#define VADER_GC_POP() (vader_gc_top = __frame.prev)

/* Push a frame holding N RAW roots: `void*` slots whose pointee is a heap
 * object, the shape `vader_gc_scan_raw` walks. `list` is a `void*` array of
 * their addresses and `n` a constant. Named rather than fixed like
 * `VADER_GC_PUSH1` so several can nest. */
#define VADER_GC_PUSH_RAW(frame, list, n)                                        \
    static const vader_gc_shape_t frame##_shape = { .nraw = (n) };               \
    vader_gc_frame_t frame = {                                                   \
        .prev = vader_gc_top,                                                    \
        .shape = &frame##_shape,                                                 \
        .roots = (list),                                                         \
    };                                                                           \
    vader_gc_top = &frame
#define VADER_GC_POP_FRAME(frame) (vader_gc_top = (frame).prev)

/* ----------------------------------------------------------------- emitted code */

/* The idioms of a function the C emitter writes (`vader/emit/c`), named so that its
 * text reads. Macros, not inline functions: the C compiler gets the statements the
 * emitter used to spell out, so they cost nothing, unoptimised included. */

/* Enter a function that keeps references: push its frame over `gc_roots`, the
 * addresses of its roots, declared just above. The arguments are the counts of each
 * kind of root, as `vader_gc_shape_t` names them: `.nraw = 3u, .natoms = 1u`. */
#define VADER_GC_ENTER(...)                                                      \
    static const vader_gc_shape_t gc_shape = { __VA_ARGS__ };                    \
    vader_gc_frame_t gc_frame = {                                                \
        .prev = vader_gc_top,                                                    \
        .shape = &gc_shape,                                                      \
        .roots = gc_roots,                                                       \
    };                                                                           \
    vader_gc_top = &gc_frame

/* The same for a function with a frame and no root. */
#define VADER_GC_ENTER_ROOTLESS()                                                \
    static const vader_gc_shape_t gc_shape = { .nrefs = 0u };                    \
    vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };    \
    vader_gc_top = &gc_frame

/* Give the caller its frame back. */
#define VADER_GC_LEAVE() VADER_GC_POP_FRAME(gc_frame)

/* Leave and return a value of type `T`, read before the frame goes: it may come from
 * a root. Variadic for a value that holds a comma. */
#define VADER_GC_RETURN(T, ...)                                                  \
    { T __vret = __VA_ARGS__; VADER_GC_LEAVE(); return __vret; }

/* The field `name` of `object`, a struct `S` under its Vader name, as an lvalue. */
#define VADER_FIELD(S, object, name) (((vader_struct_##S##_t*) (object))->f_##name)

/* Put in `slot` the struct `S` made at `place`, whose type index is `tag`. What follows
 * writes its fields, `new->f_x = 1`, and may not collect: the object holds no value yet. */
#define VADER_NEW_AT(slot, S, place, tag, ...)                                   \
    {                                                                            \
        vader_struct_##S##_t* new = (vader_struct_##S##_t*) (place);             \
        vader_obj_header_init(new, tag);                                         \
        __VA_ARGS__;                                                             \
        slot = new;                                                              \
    }

/* `VADER_NEW_AT` on the heap. */
#define VADER_NEW(slot, S, tag, ...)                                             \
    VADER_NEW_AT(slot, S, vader_gc_alloc(sizeof(vader_struct_##S##_t)), tag, __VA_ARGS__)

/* Declare `header`, the array header behind the reference `array`, its buffer
 * checked in a debug build. */
#define VADER_ARRAY_BIND(header, array)                                          \
    vader_array_t* header = (vader_array_t*) (array);                             \
    VADER_ARRAY_RESOLVE_BUF(header)

/* Where the element `i` of the array behind `header` sits in its buffer. */
#define VADER_ARRAY_AT(header, i) (vader_array_offset(header) + (size_t) (i))

/* The element `i` of the array behind `header`, a slot of type `T`, as an lvalue. */
#define VADER_ARRAY_SLOT(T, header, i) (((T*) (header)->buf->slots)[VADER_ARRAY_AT(header, i)])

/* ----------------------------------------------------------------- fn */

/* Function value: fat pointer `{ code, env }`. Pushed by `fn.ref`, consumed
 * by `call.indirect`. `env == NULL` for a non-capturing global fn ref; a CLOSURE
 * heap-allocates its env and stores the pointer here, which `call.indirect`
 * passes as argument 0 (`make_closure`, `vader/emit/c/closures.vader`).
 *
 * `code` always points to a function whose first parameter is `void* env`,
 * even when the underlying fn doesn't use it: the C emitter generates a
 * trampoline per fn that drops the env arg and forwards to the user fn. */
typedef struct {
    vader_obj_header_t header;
    void*              code;
    void*              env;
} vader_fn_t;

/* ----------------------------------------------------------------- defer
 *
 * Single-track defer model: every `defer X` lowers to a `defer.push`
 * that appends a closure to the running thread's defer-stack, and every normal
 * exit (return / break / continue / block fall-through) emits a
 * matching `defer.pop_exec N` that drains and executes the last N
 * entries in LIFO order. The GC scan treats the stack as a root so
 * captures stay live between push and pop_exec.
 *
 * Panic unwinding: `vader_trap`, `vader_panic` and `vader_unreachable` drain
 * the whole defer stack LIFO before `abort()`, guarded by the worker's
 * `unwinding` so a defer that itself traps does not recurse. No setjmp/longjmp
 * is involved, see
 * `vader_run_pending_defers`. */
void vader_defer_push(vader_box_t closure);
void vader_defer_pop_exec(uint32_t count);

/* ----------------------------------------------------------------- virtual threads
 *
 * The scheduler of `std/runtime/scheduler` (rt/scheduler*.c), over the stacks
 * and the switch of rt/virtual_threads.c. A thread is named by a handle; once
 * its thread has ended, a handle names nothing, and waking or cancelling it
 * does nothing. */
/* Start `entry` as a thread a report names `task #number`, then where it was
 * launched unless `site` is empty; a negative `number` starts a fork, which a
 * report names after the task that launched it. The runtime keeps a copy of
 * `site`. A `stealable` thread waits unstarted for any worker to take it; any
 * other stays on its launcher's worker. */
int64_t vader_scheduler_spawn_thread(vader_fn_t* entry, int64_t number, vader_atom_t site,
                                     bool stealable);
/* Take back `thread`, which the running thread launched stealable: true when
 * it still waited unstarted at the top of the worker's ring, and nothing will
 * run it. */
bool    vader_scheduler_take_back(int64_t thread);
/* How many workers run the program's threads: `VADER_THREADS`, one per processor
 * without it. */
int64_t vader_scheduler_worker_count(void);
/* How many times the running thread has parked: none before the scheduler starts. */
int64_t vader_scheduler_park_count(void);
void    vader_scheduler_park(void);
void    vader_scheduler_wake(int64_t thread);
void    vader_scheduler_sleep_for(int64_t nanos);
void    vader_scheduler_cancel(int64_t thread);
int64_t vader_scheduler_current(void);
/* Take and let go of the lock under which the gate of a value built on first
 * use is made. It is a mutex, over every gate. */
void    vader_scheduler_lock_gates(void);
void    vader_scheduler_unlock_gates(void);
/* Take and let go of `mutex`, a `Mutex` of `std/runtime/scheduler`: an
 * exclusive lock over the state of one value. A leaf: its holder takes
 * no other mutex, and does not park. With one worker, only the mark that its
 * thread holds one: the test is inline, so that such a program pays no call past
 * its first lock, which starts the pool when there is one. */
extern bool vader_scheduler_pooled;
/* No pool will start: one worker runs the program. */
extern bool vader_scheduler_alone;
void    vader_scheduler_mutex_lock_pooled(void* mutex);
void    vader_scheduler_mutex_unlock_pooled(void* mutex);
void    vader_scheduler_mutex_lock_first(void* mutex);
static inline void vader_scheduler_mutex_lock(void* mutex) {
    if (vader_scheduler_pooled) {
        vader_scheduler_mutex_lock_pooled(mutex);
    } else if (vader_scheduler_alone) {
        vader_worker.holds_mutex = true;
    } else {
        vader_scheduler_mutex_lock_first(mutex);
    }
}
static inline void vader_scheduler_mutex_unlock(void* mutex) {
    if (vader_scheduler_pooled) {
        vader_scheduler_mutex_unlock_pooled(mutex);
    } else {
        vader_worker.holds_mutex = false;
    }
}
/* Let go of `mutex`, park, then take it back; a thread cancelled meanwhile
 * takes it back before its defers run. */
void    vader_scheduler_mutex_wait(void* mutex);
/* A `Channel` of `std/task` (`rt/channel.c`): its lock is a mutex's, and the
 * messages move by the code of `std/task` between two of these. */
int64_t vader_channel_await_room(void* channel);
int64_t vader_channel_try_room(void* channel);
void    vader_channel_sent(void* channel);
int64_t vader_channel_await_message(void* channel);
int64_t vader_channel_try_message(void* channel);
void    vader_channel_taken(void* channel);
void    vader_channel_close(void* channel);
/* The value of an `AtomicInt` or an `AtomicBool` of `std/task`: the first
 * field of its struct, an `i64`, which every system thread reads and writes
 * through these, sequentially consistent. */
static inline int64_t* vader_atomic_cell(void* cell) {
    return (int64_t*) ((char*) cell + sizeof(vader_obj_header_t));
}
static inline int64_t vader_atomic_load(void* cell) {
    return __atomic_load_n(vader_atomic_cell(cell), __ATOMIC_SEQ_CST);
}
static inline void vader_atomic_store(void* cell, int64_t n) {
    __atomic_store_n(vader_atomic_cell(cell), n, __ATOMIC_SEQ_CST);
}
static inline int64_t vader_atomic_add(void* cell, int64_t n) {
    return __atomic_fetch_add(vader_atomic_cell(cell), n, __ATOMIC_SEQ_CST);
}
static inline bool vader_atomic_compare_and_set(void* cell, int64_t expected, int64_t next) {
    return __atomic_compare_exchange_n(vader_atomic_cell(cell), &expected, next, false,
                                       __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
}
/* Take and let go of `lock`, a `ParkingLock` of `std/runtime/scheduler`: a
 * thread that waits for it parks, and its holder may park. It is not
 * reentrant, and a thread that holds a mutex does not take it. */
void    vader_scheduler_parking_lock(void* lock);
void    vader_scheduler_parking_unlock(void* lock);
/* Whether the running thread was cancelled: one cancelled before it started
 * runs its entry all the same, which asks. */
bool    vader_scheduler_is_cancelled(void);
/* Whether `main` returning waits for the live thread `thread` without naming
 * it: it was cancelled, or the thread that launched it is leaving and a defer
 * of that thread's cancellation did not launch it. */
bool    vader_scheduler_is_leaving(int64_t thread);
/* The running thread's task has ended, whoever waits for it may go on: `main`
 * returning waits for the thread without naming it. */
void    vader_scheduler_task_ended(void);
/* Wake the running thread's next park once `fd` reads without blocking or has
 * reached its end, or once the child process `child` has ended. What the OS
 * will not watch wakes it after a short sleep. */
void    vader_scheduler_watch_readable(int64_t fd);
void    vader_scheduler_watch_exit(int64_t child);
/* The ordinals of `std/core`'s `Readiness`, in its order. */
enum { VADER_READINESS_READABLE = 0, VADER_READINESS_WRITABLE = 1 };
/* Park until `fd` reads or takes a write without blocking, as `readiness`, a
 * `VADER_READINESS_*`, says, when another thread could run meanwhile; otherwise
 * return at once, and the read or write blocks. Given up once `nanos` have
 * passed, false then; a negative `nanos` sets no deadline. `blocked` says the
 * caller's read or write of `fd`, a descriptor that does not block, just found
 * it would: the wait does not ask `fd` first, and when no other thread could
 * run, it waits on the system thread. */
bool    vader_scheduler_wait(int64_t fd, int32_t readiness, int64_t nanos, bool blocked);
/* End the waits of the threads parked on `fd`, each returning as if `fd` were
 * ready: for a descriptor about to be closed, whose number the OS hands out
 * again. */
void    vader_scheduler_stop_waiting(int64_t fd);
/* `main` returned `code`: cancel the threads still running and wait for their
 * defers. The process's exit code, not zero when it cancelled any. */
int     vader_scheduler_exit(int code);

/* ----------------------------------------------------------------- target
 *
 * `vader_current_os` reports the OS the process is RUNNING on, as the ordinal of
 * `std/target::Os`: reorder the Vader enum and `rt/host.c` must move with it.
 *
 * This is NOT the compilation target. `VADER_OS` answers that, is baked at build
 * time, and is what `@target` selects on. This one is resolved at runtime, which
 * is why a program that manipulates its own environment (resolving a path,
 * choosing a separator) must use it: a seed emitted on one platform and
 * compiled on another would otherwise carry the wrong answer.
 */
int32_t        vader_current_os(void);
/* Ordinal of `std/target::Arch`. Same coupling,
 * same reason, as `vader_current_os` above. */
int32_t        vader_current_arch(void);

/* ----------------------------------------------------------------- host accessors
 *
 * The C steps a Vader `@extern` cannot take (docs/adr/0013), defined in
 * rt/host.c. `system/posix` and `system/windows` bind them through a library
 * whose header is this file, so their calls compile against these prototypes
 * (docs/adr/0124). The declarations carry `VADER_HOST_EXPORT` as the
 * definitions do: clang rejects a definition that adds `dllexport`.
 */
VADER_HOST_EXPORT int32_t     vader_last_errno(void);
VADER_HOST_EXPORT void        vader_end_on_broken_pipe(void);
VADER_HOST_EXPORT int32_t     vader_resolve(const char* host, uint8_t* out, int64_t capacity);
VADER_HOST_EXPORT const char* vader_environ_entry(int64_t index);
#if defined(_WIN32)
VADER_HOST_EXPORT int64_t     vader_console_read(void* buf, int64_t max);
VADER_HOST_EXPORT int32_t     vader_stdin_await_reader(int32_t timeout_ms);
VADER_HOST_EXPORT int32_t     vader_overlapped_pipe(void* read_end, void* write_end);
/* Up to `len` bytes of `pipe`, a read end `vader_overlapped_pipe` made, waiting
 * until the read ends: how many, 0 at the end, -1 on a failure. */
VADER_HOST_EXPORT int64_t     vader_pipe_read(void* pipe, void* buf, int64_t len);
VADER_HOST_EXPORT void*       vader_socket_event(int64_t socket);
VADER_HOST_EXPORT void        vader_socket_forget(int64_t socket);
#endif



/* ----------------------------------------------------------------- string */

/* String `Hash`: returns the 64-bit hash of the bytes, cached on the atom entry
 * at intern (computed once per unique string, not per call). O(1) field read, no
 * loop, no allocation. Content-based so map iteration order stays GC-stable.
 * Backs `string implements Hash` -> `Map` bucketing. */
static inline uint64_t vader_string_hash(vader_string_t s) {
    return vader_atom_entries[s].hash;
}
static inline size_t vader_string_byte_len(vader_string_t s) {
    return vader_atom_len(s);
}
/* Whether every byte of `s` is ASCII, so that a byte offset is a codepoint index:
 * a flag set when the atom is created. */
static inline bool vader_string_is_ascii(vader_string_t s) {
    return (vader_atom_entries[s].flags & VADER_ATOM_FLAG_ASCII) != 0;
}
/* Header-free byte read : the `i`-th UTF-8 byte of `s`, straight off the interned
 * atom (no `const u8[]` view alloc). Bounds-checked to match `s.bytes()[i]`.
 * The length is read through `vader_atom_len`, as `byte_len` reads it: the C
 * compiler then sees one load, and drops the check under a `i < s.byte_len()`
 * loop condition even when the loop's step is not a constant. */
static inline uint8_t vader_string_byte_at(vader_string_t s, size_t i) {
    if (i >= vader_atom_len(s)) VADER_TRAP_INDEX("byte", i, vader_atom_len(s));
    return ((const uint8_t*) vader_atom_data(s))[i];
}
/* The bytes `lo..<hi` of `s` as a string, the bounds clamped as `vader_array_slice`
 * clamps them. An atom slice: nothing is copied. */
static inline vader_string_t vader_string_byte_slice(vader_string_t s, int64_t lo_bound, int64_t hi_bound) {
    size_t lo = vader_count_or_zero(lo_bound);
    size_t hi = vader_count_or_zero(hi_bound);
    size_t len = vader_atom_len(s);
    if (lo > len) lo = len;
    if (hi < lo)  hi = lo;
    if (hi > len) hi = len;
    return vader_atom_slice(s, lo, hi - lo);
}
/* Three-way byte order of two atoms: the `string.compare` op behind `string
 * implements Comparable`. Negative, zero or positive as `a` orders before, with or
 * after `b` ; UTF-8 byte order is codepoint order, and a proper prefix orders
 * first. Equal strings are one atom, so equality reads no byte. */
static inline int32_t vader_string_compare(vader_string_t a, vader_string_t b) {
    if (a == b) return 0;
    size_t la = vader_atom_len(a);
    size_t lb = vader_atom_len(b);
    size_t shorter = la < lb ? la : lb;
    int order = 0;
    if (shorter > 0) order = memcmp(vader_atom_data(a), vader_atom_data(b), shorter);
    if (order != 0) return order < 0 ? -1 : 1;
    return la < lb ? -1 : 1;
}
/* The bytes of `s` as a read-only `u8[]` of type `arr_type`, with no copy: a
 * borrowed view (`VADER_ARRAY_FLAG_BORROWED`), whose reads go to
 * `vader_atom_data(s)` and whose `capacity` holds `s`, which
 * `vader_atom_mark_object` keeps alive. Backs `bytes()`. */
vader_array_t* vader_string_bytes(vader_string_t s, uint32_t arr_type);
/* Inverse of `bytes()` : materialise a `const u8[]` back into a string. A
 * borrowed view (a `bytes()` slice) is O(1): `vader_atom_slice` over the
 * owner atom, no copy of the byte storage. A materialised `u8[]` gathers the
 * packed bytes and interns a copy (O(n)). Bytes are taken verbatim, no UTF-8
 * validation. Backs `std/string::as_string`. */
vader_string_t vader_string_as_string(vader_array_t* a);

/* Process-level argv plumbing: emitted `main` calls this to materialise its
 * `string[]` argument from the host argv. */
vader_array_t* vader_runtime_argv(int argc, char** argv,
                                  uint32_t arr_type, uint32_t str_type);

#if defined(_WIN32)
/* The arguments `wmain` receives, in UTF-16, as the UTF-8 `char **` `main`
 * takes, closed by a NULL: the emitted `wmain` passes them on to `main`. They
 * live as long as the process. */
char** vader_runtime_utf8_argv(int argc, wchar_t** argv);
#endif

/* ----------------------------------------------------------------- time */

#include <time.h>

/* A `<windows.h>` the generated C includes later (a header of a `CLibrary`
 * such as `system/windows`'s `KERNEL32`) comes in lean: without winsock 1,
 * which would clash with a binding's `<winsock2.h>`, nor OLE or the shell. */
#if defined(_WIN32) && !defined(WIN32_LEAN_AND_MEAN)
#  define WIN32_LEAN_AND_MEAN
#endif

#endif /* VADER_H */
