/* rt/atoms_gc.c: the atoms' own mark and sweep, run by every major.
 *
 * An atom stays while a root, a live object or the C stack still names it. */

#include "internal.h"

/* The atom GC runs inside the major collection. The mark of the major marks the
 * atoms of every object it scans (`vader_gc_scan_object`): every live heap
 * object, and the frames' `stack_objs[]`. Then `vader_atom_mark_roots_of`, in the
 * share of each worker, walks FOUR more channels, and an atom only one of them
 * reaches is freed while still live if that channel goes :
 *   - frame `ptrs[]` boxes (conservative : the lower 4 bytes of every box
 *     payload are treated as a candidate atom id)
 *   - frame `atoms[]`: the only PRECISE atom root ; a `vader_string_t` is an
 *     id, not a pointer, so nothing else can see a bare string local
 *   - defer stack
 *   - `vader_atom_mark_stack_range` : what the precise rooting misses
 * Unmarked non-PERM atoms have their data buffer retired and the slot
 * tombstoned, by ranges any stopped worker sweeps ; the bucket index is
 * rebuilt in one pass. */

/* Under a parallel mark, two workers may mark one atom at once. */
static inline void vader_atom_set_mark(vader_atom_entry_t* e) {
    if (g_mark_parallel) {
        __atomic_fetch_or(&e->flags, (vader_u16_t) VADER_ATOM_FLAG_MARK, __ATOMIC_RELAXED);
    } else {
        e->flags |= VADER_ATOM_FLAG_MARK;
    }
}

/* A concurrent mark runs it beside the workers that mint atoms and the other
 * markers: the count and the flags are read as atomics. */
static void vader_atom_mark(vader_atom_t a) {
    if (a == VADER_ATOM_EMPTY || a >= __atomic_load_n(&g_atoms.count, __ATOMIC_RELAXED)) return;
    vader_atom_entry_t* e = &vader_atom_entries[a];
    if (__atomic_load_n(&e->flags, __ATOMIC_RELAXED) & (VADER_ATOM_FLAG_PERM | VADER_ATOM_FLAG_MARK)) return;
    vader_atom_set_mark(e);
    /* Slice -> owner : keep the parent alive too. Chain depth is at
     * most 1 (the slice ctor flattens), so no recursion needed. */
    if (e->parent != 0 && e->parent < g_atoms.count) {
        vader_atom_entry_t* p = &vader_atom_entries[e->parent];
        if ((p->flags & (VADER_ATOM_FLAG_PERM | VADER_ATOM_FLAG_MARK)) == 0) {
            vader_atom_set_mark(p);
        }
    }
}

static void vader_atom_mark_box(const vader_box_t* bp) {
    if (bp == NULL) return;
    /* Conservatively treat the lower 4 bytes of `payload.s` as an atom
     * id. False positives keep extra atoms alive ; no correctness
     * impact. The 8-byte `payload.i` alias is read once to avoid
     * union-field type-punning warnings. */
    vader_atom_mark((vader_atom_t) (uint32_t) bp->payload.i);
}

/* Conservatively mark atoms reachable only from a C local / register. A
 * `vader_string_t` is a bare `u32` atom id, not a pointer: held in a C local no
 * frame's `atoms[]` lists, it is invisible to the precise roots and the heap
 * walk. Flush registers (setjmp), then read every 4-byte-aligned stack word as
 * a candidate atom id and mark it (`vader_atom_mark` bounds-checks; false
 * positives only retain a small atom). A live atom held only in a C local must
 * be found here, or its bytes get freed under a still-live `bytes()` view.
 * Scanned 4-byte-aligned because a u32 local need not be 8-aligned. */
static void vader_atom_mark_stack_range(char* lo, char* base, void* unused) {
    (void) unused;
    if (lo == NULL || base == NULL) return;
    lo = (char*) ((uintptr_t) lo & ~(uintptr_t)3u);
    for (char* p = lo; p + sizeof(uint32_t) <= base; p += sizeof(uint32_t)) {
        vader_atom_mark((vader_atom_t) *(uint32_t volatile*) p);
    }
}

/* The precise atom roots of one thread: its shadow stack from `top`, then its
 * pending defers. */
static void vader_atom_mark_thread(vader_gc_frame_t* top, vader_box_t* defers, size_t ndefers,
                                   void* unused) {
    (void) unused;
    for (vader_gc_frame_t* fr = top; fr != NULL; fr = fr->prev) {
        const vader_gc_shape_t* shape = fr->shape;
        void** root = fr->roots;
        for (uint32_t i = 0; i < shape->nrefs; i++) {
            vader_atom_mark_box((vader_box_t*) root[i]);
        }
        /* String locals, the only PRECISE root an atom has
         * (`vader_gc_shape_t.natoms`). */
        size_t first = (size_t) shape->nrefs + shape->nraw + shape->nstack;
        for (uint32_t i = 0; i < shape->natoms; i++) {
            vader_string_t* atom = (vader_string_t*) root[first + i];
            if (atom != NULL) vader_atom_mark(*atom);
        }
    }
    for (size_t i = 0; i < ndefers; i++) {
        vader_atom_mark_box(&defers[i]);
    }
}

/* The atom roots of the threads of `x`: the major that collects atoms has
 * stopped them. */
static void vader_atom_mark_roots_of(const vader_worker_t* x) {
    vader_gc_each_root_thread(x, vader_atom_mark_thread, NULL);
    if (!g_mark_precise_only) vader_gc_each_stack_of(x, vader_atom_mark_stack_range, NULL);
}

/* Mark every atom referenced by one object's slots (string fields, borrowed
 * byte-view owner, conservative box payloads). */
static void vader_atom_mark_object(char* scan, uint32_t type_index) {
    if (type_index == VADER_TYPE_INDEX_ARRAY_BUF) {
        vader_array_buf_t* buf = (vader_array_buf_t*) scan;
        if (buf->element_kind == VADER_ARRAY_KIND_BOXED) {
            vader_box_t* slots = vader_array_box_slots(buf);
            for (size_t i = 0; i < buf->length; i++) {
                vader_atom_mark_box(&slots[i]);
            }
        }
    } else if (type_index < vader_type_info_count) {
        const vader_type_info_t* info = &vader_type_info_table[type_index];
        /* Precise : string fields from the type_info table. */
        for (uint16_t i = 0; i < info->string_count; i++) {
            vader_string_t* sp = (vader_string_t*) (scan + info->string_offsets[i]);
            vader_atom_mark(*sp);
        }
        /* Borrowed `const u8[]` byte view (`vader_string_bytes`) : the array
         * header carries no string field, but its capacity holds the id of the
         * owner atom whose interned bytes the view aliases. Mark it so the
         * bytes aren't swept under us. */
        if (info->kind == VADER_TYPE_KIND_ARRAY) {
            vader_array_t* arr = (vader_array_t*) scan;
            if (vader_array_is_borrowed(arr)) {
                vader_atom_mark(vader_array_borrowed_owner(arr));
            }
        }
        /* Conservative : box fields. The payload's lower 4 bytes may be an atom
         * (for string-tagged variants) or any other primitive ; conservativeness
         * keeps the latter from accidentally collecting a live atom. */
        for (uint16_t i = 0; i < info->ptr_count; i++) {
            vader_atom_mark_box((vader_box_t*) (scan + info->ptr_offsets[i]));
        }
    }
}

/* The bytes of the atoms the last sweep found dead. Neither an entry nor the
 * index names them any more, so no thread can reach them: the workers free
 * them by batches outside the stop of the major, as they pass the slow path of
 * an allocation or before they rest, and the next sweep, the world stopped,
 * frees what is left. A batch must hold no safepoint: a stop would find it half
 * freed. */
static void** g_atom_retired = NULL;
static size_t g_atom_retired_cap = 0;
/* How many retired buffers, from the start of `g_atom_retired`, no worker has
 * claimed: a worker claims the top batch. */
static _Atomic size_t g_atom_retired_left = 0;
#define VADER_ATOM_FREE_BATCH 1024u

static inline bool vader_atom_retired_pending(void) {
    return atomic_load_explicit(&g_atom_retired_left, memory_order_relaxed) != 0u;
}

static void vader_atom_free_range(size_t from, size_t to) {
    for (size_t i = from; i < to; i++) free(g_atom_retired[i]);
}

static bool vader_atom_free_some(void) {
    size_t left = atomic_load_explicit(&g_atom_retired_left, memory_order_relaxed);
    size_t take;
    do {
        if (left == 0u) return false;
        take = left < VADER_ATOM_FREE_BATCH ? left : VADER_ATOM_FREE_BATCH;
    } while (!atomic_compare_exchange_weak_explicit(&g_atom_retired_left, &left, left - take,
                                                    memory_order_relaxed, memory_order_relaxed));
    vader_atom_free_range(left - take, left);
    return true;
}

/* Free what the workers left of the last sweep's bytes. The world is stopped. */
static void vader_atom_free_rest(void) {
    vader_atom_free_range(0u, atomic_load_explicit(&g_atom_retired_left, memory_order_relaxed));
    atomic_store_explicit(&g_atom_retired_left, 0u, memory_order_relaxed);
}

/* The atom sweep, shared by the workers of the major: each claims a range of
 * entries, retires the bytes of the dead ones and frees their ids into room
 * reserved before, so that no range grows an array. */
#define VADER_ATOM_SWEEP_CHUNK 512u
static _Atomic vader_u32_t g_atom_sweep_next = 0;
static _Atomic size_t g_atom_sweep_live = 0;

/* Grow `*items`, of `size`-byte items, to hold `need`. */
static void vader_atom_reserve(void** items, size_t* cap, size_t need, size_t size) {
    if (need <= *cap) return;
    size_t grown_cap = *cap == 0u ? 1024u : *cap;
    while (grown_cap < need) grown_cap *= 2u;
    void* grown = realloc(*items, grown_cap * size);
    if (grown == NULL) vader_trap("vader_atom_sweep: realloc failed");
    *items = grown;
    *cap = grown_cap;
}

/* The index is rebuilt over the survivors as the sweep finds them: clearing
 * single slots would break the probe chains that run through them. The
 * workers clear it first, a range of slots each. */
#define VADER_ATOM_CLEAR_CHUNK 65536u
static _Atomic size_t g_atom_clear_next = 0;
static _Atomic vader_u32_t g_atom_sweep_indexed = 0;

static void vader_atom_index_clear_some(vader_worker_t* w) {
    (void) w;
    vader_atom_index_t* index = vader_atom_index_current();
    size_t capacity = index->capacity;
    for (;;) {
        size_t from = atomic_fetch_add(&g_atom_clear_next, VADER_ATOM_CLEAR_CHUNK);
        if (from >= capacity) return;
        size_t n = capacity - from < VADER_ATOM_CLEAR_CHUNK ? capacity - from : VADER_ATOM_CLEAR_CHUNK;
        memset((void*) &index->slots[from], 0, n * sizeof(uint64_t));
    }
}

static void vader_atom_sweep_some(vader_worker_t* w) {
    (void) w;
    void* retired[VADER_ATOM_SWEEP_CHUNK];
    vader_u32_t ids[VADER_ATOM_SWEEP_CHUNK];
    vader_u32_t count = g_atoms.count;
    vader_atom_index_t* index = vader_atom_index_current();
    for (;;) {
        vader_u32_t from = atomic_fetch_add(&g_atom_sweep_next, VADER_ATOM_SWEEP_CHUNK);
        if (from >= count) return;
        vader_u32_t to = count - from < VADER_ATOM_SWEEP_CHUNK ? count : from + VADER_ATOM_SWEEP_CHUNK;
        size_t nretired = 0;
        size_t nids = 0;
        size_t live = 0;
        vader_u32_t indexed = 0;
        for (vader_u32_t i = from; i < to; i++) {
            vader_atom_entry_t* e = &vader_atom_entries[i];
            if (e->flags & VADER_ATOM_FLAG_PERM) {
                if (e->data != NULL) {
                    vader_atom_index_put_shared(index, i, e->hash);
                    indexed++;
                }
                continue;
            }
            /* Skip tombstones: reclaimed by a previous sweep (in the free list,
             * or among the ids a thread holds for its next atoms), or never used. */
            if (e->data == NULL && e->len == 0 && e->parent == 0) continue;
            if (e->flags & VADER_ATOM_FLAG_MARK) {
                e->flags &= ~VADER_ATOM_FLAG_MARK;
                live += vader_atom_held_bytes(e->parent, e->len);
                vader_atom_index_put_shared(index, i, e->hash);
                indexed++;
                continue;
            }
            if (e->parent == 0 && e->data != NULL && e->len > 0) retired[nretired++] = (void*) e->data;
            e->parent        = 0;
            e->parent_offset = 0;
            e->len           = 0;
            e->flags         = 0;
            e->data          = NULL;
            ids[nids++] = i;
        }
        if (nretired != 0u) {
            size_t at = atomic_fetch_add(&g_atom_retired_left, nretired);
            memcpy(g_atom_retired + at, retired, nretired * sizeof(void*));
        }
        if (nids != 0u) {
            vader_u32_t at = __atomic_fetch_add(&g_atoms.free_count, (vader_u32_t) nids, __ATOMIC_RELAXED);
            memcpy(g_atoms.free_list + at, ids, nids * sizeof(vader_u32_t));
        }
        atomic_fetch_add(&g_atom_sweep_live, live);
        atomic_fetch_add(&g_atom_sweep_indexed, indexed);
    }
}

/* Free the atoms no root marked, their bytes retired for the workers to free,
 * and recount what the survivors hold: every worker's `atom_bytes` names atoms
 * this sweep has seen, so the recount replaces them. Runs with the world
 * stopped. */
static void vader_atom_sweep(vader_worker_t* w) {
    vader_atom_free_rest();
    vader_u32_t count = g_atoms.count;
    vader_atom_reserve((void**) &g_atom_retired, &g_atom_retired_cap, count, sizeof(void*));
    size_t free_cap = g_atoms.free_capacity;
    vader_atom_reserve((void**) &g_atoms.free_list, &free_cap, (size_t) g_atoms.free_count + count,
                       sizeof(vader_u32_t));
    g_atoms.free_capacity = (vader_u32_t) free_cap;
    /* No reader runs: the indexes this one replaced go. */
    vader_atom_index_t* index = vader_atom_index_current();
    vader_atom_index_free(index->retired);
    index->retired = NULL;
    atomic_store(&g_atom_clear_next, 0u);
    vader_gc_run_phase(w, vader_atom_index_clear_some, vader_atom_index_clear_some);
    atomic_store(&g_atom_sweep_next, 1u);
    atomic_store(&g_atom_sweep_live, 0u);
    atomic_store(&g_atom_sweep_indexed, 0u);
    vader_gc_run_phase(w, vader_atom_sweep_some, vader_atom_sweep_some);
    size_t live = atomic_load(&g_atom_sweep_live);
    g_atom_live_bytes = live;
    for (size_t i = 0; i < g_worker_count; i++) g_workers[i]->atom_bytes = 0u;
    atomic_store_explicit(&g_atoms.writer.used, atomic_load(&g_atom_sweep_indexed), memory_order_relaxed);
    atomic_fetch_add_explicit(&g_atoms.writer.epoch, 1u, memory_order_relaxed);
}

void vader_atom_gc_collect(void) {
    if (!g_atoms_initialized) return;
    vader_atom_sweep(&vader_worker);
}
