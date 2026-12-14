/* rt/ffi.c: dynamic foreign calls for the VM.
 *
 * The native backend never needs this: `@extern` there becomes a real C call
 * that the linker resolves, and `c_emit` writes the cast itself. The VM cannot,
 * because it discovers a signature by reading bytecode, and C requires a call's
 * signature at compile time.
 *
 * Two halves. `vader_ffi_open` / `vader_ffi_symbol` find the function, and the
 * part of each OS defines them (rt/os_posix.c, rt/os_windows.c);
 * `vader_ffi_call_int` / `vader_ffi_call_n` invoke it through a TRAMPOLINE: a
 * call site written here, ahead of time, one per SHAPE of signature rather than
 * one per function.
 *
 * The shapes are coarse on purpose. Every ABI we target (System V AMD64,
 * AAPCS64, Win64) passes integers and pointers of any width in the same general
 * registers, in the same order, so a single `int64_t` slot carries an `int`, a
 * `size_t` or a `void*` alike. Floats travel in OTHER registers, so a call is
 * either all-word or all-double: the mixed shape has no slot layout a fixed
 * trampoline can express, and neither do structs by value, whose classification
 * is per-field. The all-double shape covers one or two arguments; see the
 * dispatch in `vader_ffi_call_n`.
 *
 * An uncovered signature never reaches a trampoline: the caller sends it
 * through an ADAPTER (`vader_ffi_call_frame`), or traps when it has none. */

#include "internal.h"

/* Largest arity a trampoline covers: the dispatch below writes one cast per
 * arity from 0 to this, and traps past it. Nothing about the ABIs breaks here:
 * AAPCS64 passes eight integer arguments in registers and Win64 four, and a
 * stack-passed argument is fine anyway since `cc` lays it out from the written
 * prototype. The bound is on how many casts are worth spelling out. */
#define VADER_FFI_MAX_ARGS 8

/* Open a shared library by BARE name (`"sqlite3"`, not `"libsqlite3.so"`),
 * decorating it per platform. A NULL or empty name yields a handle onto the
 * running process, which is what a libc symbol needs.
 *
 * Returns NULL when the library cannot be found. The handle is never closed:
 * a library backing a live foreign call must outlive it, and the VM has no
 * point at which it can prove none remain. */
void* vader_ffi_open(const char* name);

/* Open a shared library by PATH, as the platform's loader takes it: the
 * adapters `vader run` builds for the `@extern`s no trampoline covers. NULL
 * when it cannot be opened. Never closed, for the reason `vader_ffi_open`
 * gives. */
void* vader_ffi_open_path(const char* path);

/* Resolve `symbol` in `lib`. NULL when absent. Nothing is cached: each call
 * searches the symbol table, so a caller keeps the address it got. */
void* vader_ffi_symbol(void* lib, const char* symbol);

/* Call `fn` with `nargs` integer-or-pointer arguments, reading the result as an
 * integer. TRAPS when `nargs > VADER_FFI_MAX_ARGS` rather than calling with a
 * truncated argument list. A DOUBLE result, and any shape with double arguments,
 * goes through `vader_ffi_call_n` instead, see its float dispatch. */
int64_t vader_ffi_call_int(void* fn, const int64_t* args, size_t nargs);

/* ---- implementation ------------------------------------------------------ */

/* The trampolines.
 *
 * One arm per arity, with the cast written HERE so `cc` emits a call that obeys
 * the platform ABI. Silencing -Wcast-function-type is the point of the pragma:
 * the mismatch is deliberate and is what the file exists to do. */
#if defined(__GNUC__) || defined(__clang__)
#  pragma GCC diagnostic push
#  pragma GCC diagnostic ignored "-Wcast-function-type"
#endif

/* Argument / result classes for `vader_ffi_call_n`. Mirrored by
 * `vader/vm/host.vader`'s `FFI_VOID` / `FFI_WORD` / `FFI_F64` / `FFI_ADDR` /
 * `FFI_STR` / `FFI_STRINGS`: the two must agree, values included. A STRINGS
 * slot is an ADDR slot whose bytes are a vector of eight-byte offsets from its
 * own start, closed by a 0: a lent `string[]`, each offset a NUL-terminated
 * string. */
#define VADER_FFI_VOID    0u
#define VADER_FFI_WORD    1u
#define VADER_FFI_F64     2u
#define VADER_FFI_ADDR    3u
#define VADER_FFI_STR     4u
#define VADER_FFI_STRINGS 5u

#define VADER_FFI_DISPATCH(RET)                                                       \
    switch (nargs) {                                                                  \
    case 0: return ((RET (*)(void)) fn)();                                            \
    case 1: return ((RET (*)(int64_t)) fn)(args[0]);                                   \
    case 2: return ((RET (*)(int64_t, int64_t)) fn)(args[0], args[1]);                 \
    case 3: return ((RET (*)(int64_t, int64_t, int64_t)) fn)(args[0], args[1], args[2]);\
    case 4: return ((RET (*)(int64_t, int64_t, int64_t, int64_t)) fn)                  \
                (args[0], args[1], args[2], args[3]);                                  \
    case 5: return ((RET (*)(int64_t, int64_t, int64_t, int64_t, int64_t)) fn)         \
                (args[0], args[1], args[2], args[3], args[4]);                         \
    case 6: return ((RET (*)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t)) fn)\
                (args[0], args[1], args[2], args[3], args[4], args[5]);                \
    case 7: return ((RET (*)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t,     \
                             int64_t)) fn)                                             \
                (args[0], args[1], args[2], args[3], args[4], args[5], args[6]);       \
    case 8: return ((RET (*)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t,     \
                             int64_t, int64_t)) fn)                                    \
                (args[0], args[1], args[2], args[3], args[4], args[5], args[6],        \
                 args[7]);                                                             \
    default: break;                                                                    \
    }

/* Variadic dispatch, one entry per FIXED-argument count.
 *
 * A variadic callee cannot be called through a non-variadic prototype. On
 * x86-64 the two happen to agree: variadic arguments travel in the same
 * registers. On darwin-arm64 they do NOT: variadic arguments go on the STACK,
 * so a cast to `(int64_t (*)(int64_t, int64_t, int64_t))` puts the third
 * argument in `x2` while the callee's `va_arg` reads an uninitialised stack
 * word.
 *
 * The fixed count cannot be derived from the argument count (only the callee's
 * real prototype knows it) so the declaration says it, by where it writes `...`.
 *
 * One prototype per fixed count, written out: the cast has to name the fixed
 * parameters, and C has no way to build a prototype from a count. */
static int64_t vader_ffi_call_va(void* fn, const int64_t* args, size_t nargs,
                                 size_t nfixed) {
    size_t nvar = nargs - nfixed;
    if (nfixed > nargs || nvar > 3) {
        vader_trap("vader_ffi: a variadic call needs 0..3 variadic arguments");
    }
    switch (nfixed) {
    case 1: {
        typedef int64_t (*f1_t)(int64_t, ...);
        switch (nvar) {
        case 0: return ((f1_t) fn)(args[0]);
        case 1: return ((f1_t) fn)(args[0], args[1]);
        case 2: return ((f1_t) fn)(args[0], args[1], args[2]);
        default: return ((f1_t) fn)(args[0], args[1], args[2], args[3]);
        }
    }
    case 2: {
        typedef int64_t (*f2_t)(int64_t, int64_t, ...);
        switch (nvar) {
        case 0: return ((f2_t) fn)(args[0], args[1]);
        case 1: return ((f2_t) fn)(args[0], args[1], args[2]);
        case 2: return ((f2_t) fn)(args[0], args[1], args[2], args[3]);
        default: return ((f2_t) fn)(args[0], args[1], args[2], args[3], args[4]);
        }
    }
    case 3: {
        typedef int64_t (*f3_t)(int64_t, int64_t, int64_t, ...);
        switch (nvar) {
        case 0: return ((f3_t) fn)(args[0], args[1], args[2]);
        case 1: return ((f3_t) fn)(args[0], args[1], args[2], args[3]);
        case 2: return ((f3_t) fn)(args[0], args[1], args[2], args[3], args[4]);
        default: return ((f3_t) fn)(args[0], args[1], args[2], args[3], args[4], args[5]);
        }
    }
    default: break;
    }
    vader_trap("vader_ffi: a variadic call needs 1..3 fixed arguments");
    return 0;
}

int64_t vader_ffi_call_int(void* fn, const int64_t* args, size_t nargs) {
    VADER_FFI_DISPATCH(int64_t)
    vader_trap("vader_ffi: more than 8 arguments in a foreign call");
    return 0;
}

/* The classes of a call's descriptor, one for the result then one per slot,
 * their count in `nslots`. Traps on an empty descriptor. */
static const unsigned char* vader_ffi_classes(vader_array_t* desc, size_t* nslots) {
    vader_slice_t dview = vader_array_bytes(desc);
    if (dview.len == 0) {
        vader_trap("vader_ffi: empty call descriptor");
    }
    *nslots = dview.len - 1;
    return (const unsigned char*) dview.ptr;
}

/* The bytes of a call's frame, checked against `nslots` slots and the result
 * class `cls[0]`. Nothing may allocate between this and the call: the address
 * is the one the callee reads.
 *
 * A value-returning call writes its result into the frame's first slot, so the
 * slot count alone does not size it: with no arguments the first check is
 * `0 < 0`, and the result would land on the NULL pointer an empty array
 * reports. Trapping names the contract instead of crashing. */
static vader_slice_t vader_ffi_frame(vader_array_t* frame, const unsigned char* cls, size_t nslots) {
    vader_slice_t fview = vader_array_bytes(frame);
    if (fview.len < nslots * sizeof(int64_t)) {
        vader_trap("vader_ffi: frame smaller than its argument list");
    }
    if (cls[0] != VADER_FFI_VOID && fview.len < sizeof(int64_t)) {
        vader_trap("vader_ffi: frame has no slot for the result");
    }
    return fview;
}

/* A `string` result `p` of class `cls`, interned. Borrowed: never freed. The
 * worst case of that default is a leak on the C side, never a corruption, and
 * it is right for the library-owned pointers (`getenv`, `strerror`) it serves.
 * `char*` says "absent" with NULL, which `string` alone cannot carry: the
 * first slot takes the pointer's presence, and the caller, which knows whether
 * the result was declared `| null`, reads a NULL there as null or refuses it. */
static vader_string_t vader_ffi_string_result(const char* p, void* first_slot) {
    int64_t present = p == NULL ? 0 : 1;
    memcpy(first_slot, &present, sizeof present);
    return p == NULL ? VADER_ATOM_EMPTY : vader_atom_intern(p, strlen(p));
}

/* The address the ADDR slot `raw` names in the frame `fview`. */
static int64_t vader_ffi_lent_address(vader_slice_t fview, int64_t raw) {
    if (raw < 0 || (size_t) raw > fview.len) {
        vader_trap("vader_ffi: lent offset outside the frame");
    }
    return (int64_t) (intptr_t) ((unsigned char*) fview.ptr + raw);
}

/* Turn the offsets of the STRINGS vector at `raw` in the frame `fview` into
 * addresses, in place, up to the 0 that closes it: C reads a `char **`. Each
 * offset counts from the vector's start. */
static void vader_ffi_lend_strings(vader_slice_t fview, int64_t raw) {
    for (size_t k = 0;; k++) {
        int64_t word;
        size_t at = (size_t) raw + k * sizeof word;
        if (at + sizeof word > fview.len) {
            vader_trap("vader_ffi: string vector outside the frame");
        }
        memcpy(&word, (unsigned char*) fview.ptr + at, sizeof word);
        if (word == 0) {
            return;
        }
        if (word < 0 || (size_t) word > fview.len) {
            vader_trap("vader_ffi: lent string outside the frame");
        }
        word = vader_ffi_lent_address(fview, raw + word);
        memcpy((unsigned char*) fview.ptr + at, &word, sizeof word);
    }
}

/* One foreign call, described by DATA rather than by its shape.
 *
 * `desc` is one byte per slot: `desc[0]` classifies the RESULT, `desc[1+i]` the
 * i-th argument. `frame` holds the argument slots (eight bytes each, in order)
 * followed by whatever bytes a `VADER_FFI_ADDR` slot points into; the result is
 * written back over its first eight bytes.
 *
 * This is what lets ONE intrinsic serve every covered signature. What it covers
 * is mirrored by `adapter_reason` (`vader/vm/adapters.vader`), which sends
 * every other shape to an adapter: a shape added here goes there too. What is
 * not covered traps by name rather than mis-marshalling a frame.
 *
 * The RESULT of a `VADER_FFI_STR` call is returned rather than written into the
 * frame: it is an atom id, and the VM has no way to build a `string` from one,
 * whereas a returned `vader_string_t` IS a Vader string. Every other shape
 * returns `VADER_ATOM_EMPTY`, which callers ignore. */
vader_string_t vader_ffi_call_n(void* fn, vader_array_t* desc, vader_array_t* frame,
                                int64_t nfixed) {
    vader_slice_t        fview;
    const unsigned char* cls;
    int64_t              words[VADER_FFI_MAX_ARGS];
    double               reals[VADER_FFI_MAX_ARGS];
    size_t               nargs, i, nreal = 0, nword = 0;

    cls = vader_ffi_classes(desc, &nargs);
    if (nargs > VADER_FFI_MAX_ARGS) {
        vader_trap("vader_ffi: more than 8 arguments in a foreign call");
    }
    fview = vader_ffi_frame(frame, cls, nargs);

    for (i = 0; i < nargs; i++) {
        int64_t raw = ((const int64_t*) fview.ptr)[i];
        switch (cls[i + 1]) {
        case VADER_FFI_WORD: words[nword++] = raw; break;
        case VADER_FFI_F64:  { double d; memcpy(&d, &raw, sizeof d); reals[nreal++] = d; break; }
        case VADER_FFI_STRINGS:
            words[nword++] = vader_ffi_lent_address(fview, raw);
            vader_ffi_lend_strings(fview, raw);
            break;
        case VADER_FFI_ADDR: words[nword++] = vader_ffi_lent_address(fview, raw); break;
        default: vader_trap("vader_ffi: unknown argument class");
        }
    }

    /* Shapes covered: all-word, and all-double with one or two arguments. A MIX
     * would need one form per combination of classes: it goes through an
     * adapter instead (`vader_ffi_call_frame`). */
    if (nreal == 0) {
        /* Reject BEFORE the call. Trapping after it has already run means the
         * callee's side effects happened and only the result is refused, and a
         * zero-argument `double f(void)` lands here too (nargs 0 => nreal 0), so
         * that shape is unreachable rather than merely unsupported. */
        if (cls[0] == VADER_FFI_F64) {
            vader_trap("vader_ffi: floating result from an integer call shape");
        }
        /* `nfixed >= 0` means the callee is VARIADIC and that many of its
         * parameters are fixed: declared, because only the real prototype knows
         * where the fixed ones end. The cast has to be variadic too: see
         * `vader_ffi_call_va`. */
        int64_t r = nfixed >= 0
            ? vader_ffi_call_va(fn, words, nargs, (size_t) nfixed)
            : vader_ffi_call_int(fn, words, nargs);
        if (cls[0] == VADER_FFI_STR) {
            return vader_ffi_string_result((const char*) (intptr_t) r, (void*) fview.ptr);
        }
        if (cls[0] != VADER_FFI_VOID) {
            memcpy((void*) fview.ptr, &r, sizeof r);
        }
        return VADER_ATOM_EMPTY;
    }
    if (nword != 0) {
        vader_trap("vader_ffi: mixing floating and integer arguments is not covered");
    }
    if (cls[0] != VADER_FFI_F64) {
        vader_trap("vader_ffi: a floating call shape must return a double");
    }
    {
        double r;
        if (nreal == 1) {
            r = ((double (*)(double)) fn)(reals[0]);
        } else if (nreal == 2) {
            r = ((double (*)(double, double)) fn)(reals[0], reals[1]);
        } else {
            vader_trap("vader_ffi: more than two floating arguments is not covered");
            return VADER_ATOM_EMPTY;
        }
        memcpy((void*) fview.ptr, &r, sizeof r);
    }
    return VADER_ATOM_EMPTY;
}

/* Call an ADAPTER: a function of the frame alone, written and compiled for one
 * `@extern` no shape above covers (`vader/emit/c/adapters.vader`), so that `cc`
 * applies the ABI rather than this file. `desc` classes the slots as for
 * `vader_ffi_call_n`, and each ADDR slot is turned into the address it names
 * before the call: the adapter reads every slot as a value
 * (`runtime/c/vader_adapter.h`). It writes its result over the first slot; a
 * `string` result is interned from the `const char*` it leaves there. */
vader_string_t vader_ffi_call_frame(void* fn, vader_array_t* desc, vader_array_t* frame) {
    vader_slice_t        fview;
    const unsigned char* cls;
    unsigned char*       slots;
    size_t               nslots, i;

    cls   = vader_ffi_classes(desc, &nslots);
    fview = vader_ffi_frame(frame, cls, nslots);
    slots = (unsigned char*) fview.ptr;
    for (i = 0; i < nslots; i++) {
        int64_t raw;
        if (cls[i + 1] != VADER_FFI_ADDR && cls[i + 1] != VADER_FFI_STRINGS) {
            continue;
        }
        memcpy(&raw, slots + i * sizeof raw, sizeof raw);
        int64_t address = vader_ffi_lent_address(fview, raw);
        if (cls[i + 1] == VADER_FFI_STRINGS) {
            vader_ffi_lend_strings(fview, raw);
        }
        memcpy(slots + i * sizeof address, &address, sizeof address);
    }
    ((void (*)(unsigned char*)) fn)(slots);
    if (cls[0] == VADER_FFI_STR) {
        int64_t raw;
        memcpy(&raw, slots, sizeof raw);
        return vader_ffi_string_result((const char*) (intptr_t) raw, slots);
    }
    return VADER_ATOM_EMPTY;
}

#undef VADER_FFI_DISPATCH

const char* vader_c_string(int64_t address) {
    return (const char*) (intptr_t) address;
}

vader_array_t* vader_c_elements(uint32_t type_index, int64_t address, int64_t count,
                                uint8_t element_kind, uint32_t element_tag) {
    vader_array_t* array = vader_array_new(type_index, (size_t) count, element_kind, element_tag);
    if (count > 0) {
        size_t width = vader_array_element_size(element_kind);
        memcpy(array->buf->slots + vader_array_offset(array) * width,
               (const void*) (intptr_t) address, (size_t) count * width);
    }
    return array;
}

/* The storage of a system thread the program did not start is empty, its
 * `cards` NULL; bound, it is what the trap below reads as `vader_worker`. */
void vader_callback_check_thread(const char* name) {
    if (vader_worker_storage.cards != NULL) {
        return;
    }
    vader_worker_bind();
    char message[256];
    snprintf(message, sizeof message,
             "C called the Vader function `%s` from a thread that is not one of the program's", name);
    vader_trap(message);
}

static vader_vm_callback_entry_t vader_vm_callback_entry;
static const char* vader_vm_callback_names[2 * VADER_VM_CALLBACK_SLOTS];

void vader_vm_set_callback_entry(void* entry) {
    vader_vm_callback_entry = (vader_vm_callback_entry_t) entry;
}

// One entry per slot of each pool: `VADER_VM_CALLBACK_SLOTS` of them.
#define VADER_VM_CALLBACK_EACH(X)                                                              \
    X(0) X(1) X(2) X(3) X(4) X(5) X(6) X(7) X(8) X(9) X(10) X(11) X(12) X(13) X(14) X(15)      \
    X(16) X(17) X(18) X(19) X(20) X(21) X(22) X(23) X(24) X(25) X(26) X(27) X(28) X(29) X(30) \
    X(31)

static int64_t vader_vm_callback_enter(int64_t slot, int64_t a0, int64_t a1, int64_t a2,
                                       int64_t a3, int64_t a4, int64_t a5, double f0, double f1,
                                       double f2, double f3, double f4, double f5) {
    vader_callback_check_thread(vader_vm_callback_names[slot]);
    return vader_vm_callback_entry(slot, a0, a1, a2, a3, a4, a5, f0, f1, f2, f3, f4, f5);
}

#define VADER_VM_CALLBACK_SLOT(k)                                                              \
    static int64_t vader_vm_callback_word_##k(int64_t a0, int64_t a1, int64_t a2, int64_t a3,  \
                                              int64_t a4, int64_t a5, double f0, double f1,    \
                                              double f2, double f3, double f4, double f5) {    \
        return vader_vm_callback_enter(k, a0, a1, a2, a3, a4, a5, f0, f1, f2, f3, f4, f5);     \
    }                                                                                          \
    static double vader_vm_callback_float_##k(int64_t a0, int64_t a1, int64_t a2, int64_t a3,  \
                                              int64_t a4, int64_t a5, double f0, double f1,    \
                                              double f2, double f3, double f4, double f5) {    \
        int64_t bits = vader_vm_callback_enter(VADER_VM_CALLBACK_SLOTS + k, a0, a1, a2, a3, a4, \
                                               a5, f0, f1, f2, f3, f4, f5);                    \
        double result;                                                                         \
        memcpy(&result, &bits, sizeof result);                                                 \
        return result;                                                                         \
    }
VADER_VM_CALLBACK_EACH(VADER_VM_CALLBACK_SLOT)

#define VADER_VM_CALLBACK_WORD_ADDRESS(k) (void*) vader_vm_callback_word_##k,
#define VADER_VM_CALLBACK_FLOAT_ADDRESS(k) (void*) vader_vm_callback_float_##k,
static void* const vader_vm_callback_slots[2 * VADER_VM_CALLBACK_SLOTS] = {
    VADER_VM_CALLBACK_EACH(VADER_VM_CALLBACK_WORD_ADDRESS)
    VADER_VM_CALLBACK_EACH(VADER_VM_CALLBACK_FLOAT_ADDRESS)
};

int64_t vader_vm_callback_slot(int64_t slot, const char* name) {
    free((void*) vader_vm_callback_names[slot]);
    vader_vm_callback_names[slot] = strdup(name);
    return (int64_t) (intptr_t) vader_vm_callback_slots[slot];
}

void vader_c_bytes(uint8_t* into, int64_t address, int64_t length) {
    if (length > 0) {
        memcpy(into, (const void*) (intptr_t) address, (size_t) length);
    }
}

void vader_c_array_fill(void* into, vader_array_t* a, size_t size) {
    vader_slice_t elements = vader_array_bytes(a);
    size_t copied = elements.len;
    if (copied > size) {
        copied = size;
    }
    if (copied > 0) {
        memcpy(into, elements.ptr, copied);
    }
    memset((uint8_t*) into + copied, 0, size - copied);
}

#if defined(__GNUC__) || defined(__clang__)
#  pragma GCC diagnostic pop
#endif
