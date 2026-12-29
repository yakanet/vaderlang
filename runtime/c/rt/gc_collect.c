/* rt/gc_collect.c: the collections: a minor copies young and promotes its
 * survivors, a major marks and sweeps old.
 *
 * Forwarding, scanning, the card table, the roots (shadow stack, defer stack,
 * C stack), and the tenure that moves a young object out of a minor's reach
 * before C holds its address. */

#include "internal.h"

/* Old-gen mark bit value for the CURRENT epoch. Toggles 1<->2 each major so a
 * previous epoch's marks read as "unmarked" without a clear pass; a FREE slot
 * carries 0 (never equal to g_mark_value). `vader_gc_promote` stamps it on a
 * promoted object. */
static uint8_t g_mark_value = 1u;

/* Set the first time a Vader function's ADDRESS is handed to C (`fn.addr`).
 * Until then no foreign callee can re-enter Vader, so no foreign call is a
 * safepoint and nothing lent to one can move. It never clears: once C holds the
 * address it may call it at any later point, through any other function. */
uint8_t vader_ffi_callback_escaped = 0u;

/* Set for the one minor `vader_ffi_callback_first_escape` runs: a shared array
 * buffer is promoted, whatever its age. */
static uint8_t g_minor_promote_shared = 0u;

/* The old-gen reservation the card tables cover, one byte per VADER_CARD_BYTES
 * in each worker's table (`vader_worker_t.cards`). The old gen is non-moving,
 * so a table is sized once over the whole reservation and never relocated.
 * Exposed (non-static) because the inline `VADER_WRITE_BARRIER` macro reads
 * the bounds from emitted C code. */
uintptr_t  vader_old_base   = 0;
int        vader_gc_marking = 0;
int        vader_gc_concurrent = 0;
uintptr_t  vader_old_end    = 0;
static size_t g_card_count = 0;

/* Cards spanning the carved old prefix [g_old_block, g_old_bump): the live part
 * of the table. The minor scan bounds its table sweep to this (the uncommitted
 * reservation tail holds no objects). */
static inline size_t vader_old_used_cards(void) {
    char* bump = __atomic_load_n(&g_old_bump, __ATOMIC_RELAXED);
    return ((size_t)(bump - g_old_block) + VADER_CARD_BYTES - 1u) / VADER_CARD_BYTES;
}

/* The index of the region that holds `p`, among the regions `from` to `to`:
 * the last whose base is at most `p`. */
static inline size_t vader_old_region_between(size_t from, size_t to, const char* p) {
    const vader_old_region_t* regions = g_old_region_table;
    size_t lo = from;
    size_t hi = to;
    while (lo < hi) {
        size_t mid = lo + (hi - lo + 1u) / 2u;
        if (regions[mid].base <= p) {
            lo = mid;
        } else {
            hi = mid - 1u;
        }
    }
    return lo;
}

/* The index, among the first `count` regions of the table, of the one that
 * holds `p`, searched from `from`, whose base is at most `p`: the last one
 * whose base is at most `p`. */
static inline size_t vader_old_region_at(size_t count, size_t from, const char* p) {
    const vader_old_region_t* regions = g_old_region_table;
    if (regions[from].end > p) return from;
    return vader_old_region_between(from, count - 1u, p);
}

/* Set while a mark reads only the precise roots: `VADER_GC_VERIFY` after a
 * concurrent mark. */
static bool g_mark_precise_only = false;

/* Set while several workers mark at once: two of them may reach one object. */
static bool g_mark_parallel = false;

/* Set the mark of `h`: false when it carried it already. Under a parallel mark
 * one worker alone wins it, so an object is pushed once. */
static inline bool vader_gc_try_mark(vader_obj_header_t* h) {
    uint8_t value = g_mark_value;
    if (__atomic_load_n(&h->mark, __ATOMIC_RELAXED) == value) return false;
    if (!g_mark_parallel) {
        h->mark = value;
        return true;
    }
    return __atomic_exchange_n(&h->mark, value, __ATOMIC_RELAXED) != value;
}

/* Grow the gray worklist geometrically. Out of line, so that the push it serves
 * costs no stack frame in the collector's loops. */
static VADER_NOINLINE void vader_gray_grow(vader_worker_t* w) {
    size_t new_cap = w->gray_cap == 0u ? 4096u : w->gray_cap * 2u;
    char** ns = (char**) realloc(w->gray_stack, new_cap * sizeof(char*));
    if (ns == NULL) vader_trap("vader_gray_push: realloc failed");
    w->gray_stack = ns;
    w->gray_cap   = new_cap;
}

/* A worker's gray worklist holds the objects whose slots a collection it runs
 * still has to scan: a minor pushes freshly-promoted old objects (to forward
 * their young refs); a major pushes freshly-marked old objects (to mark their
 * children). */
static inline void vader_gray_push(vader_worker_t* w, char* obj) {
    if (VADER_UNLIKELY(w->gray_len == w->gray_cap)) vader_gray_grow(w);
    w->gray_stack[w->gray_len++] = obj;
}

/* The pop of `vader_gray_push`: false once the worklist is empty. */
static inline bool vader_gray_pop(vader_worker_t* w, char** obj) {
    if (w->gray_len == 0u) return false;
    *obj = w->gray_stack[--w->gray_len];
    return true;
}

/* Mark dirty, in `w`'s card table, the card of `slot` when it lies in old and
 * points into `w`'s young generation after forwarding. Not in the mark of a
 * major: the minor that drained young left every card exact, and a young
 * referent there may be another worker's, whose card table is its own. Nor in
 * a `VADER_GC_VERIFY` walk, which changes nothing it checks. */
static inline void vader_gc_dirty_card(vader_worker_t* w, const void* slot) {
    if (w->cycle >= VADER_CYCLE_MAJOR) return;
    VADER_CARD_MARK(w, slot);
}

/* Map an interior old-gen pointer to the start of its containing slot, or NULL
 * if it falls outside the carved regions or in a region's never-used tail.
 * Within a region, slots are fixed `slot_size`-strided. */
static char* vader_old_slot_of(void* p) {
    char* a = (char*) p;
    size_t count = __atomic_load_n(&g_old_region_count, __ATOMIC_ACQUIRE);
    if (count == 0u || a < g_old_block) return NULL;
    size_t c = (size_t) (a - g_old_block) / VADER_OLD_CHUNK_BYTES;
    if (c + 1u >= g_old_chunk_count) return NULL;
    /* A chunk's entry may name a region carved after `count` was read, or be
     * 0 for want of one: either bound then falls back to the whole table. */
    size_t from = __atomic_load_n(&g_old_chunk_region[c], __ATOMIC_RELAXED);
    size_t to = __atomic_load_n(&g_old_chunk_region[c + 1u], __ATOMIC_RELAXED);
    if (from >= count) from = 0u;
    if (to == 0u || to >= count) to = count - 1u;
    const vader_old_region_t* r = &g_old_region_table[vader_old_region_between(from, to, a)];
    if (a >= r->cur) return NULL;
    size_t off = (size_t)(a - r->base);
    return r->base + (off / r->slot_size) * r->slot_size;
}

/* Whether `p` starts a slot of old that holds an object written whole: what a
 * concurrent mark reads may be stale, and name a slot another worker fills. */
static bool vader_gc_is_old_object(void* p) {
    if (!vader_in_old(p)) return false;
    if (vader_old_slot_of(p) != (char*) p) return false;
    const vader_obj_header_t* h = (const vader_obj_header_t*) p;
    return vader_obj_is_published(h) && h->type_index != VADER_TYPE_INDEX_FREE;
}

/* Whether a major marks `p`: an object of old, and a whole one when the mark
 * runs with the workers, which may hand it a torn box. */
static inline bool vader_gc_markable(void* p) {
    if (VADER_UNLIKELY(vader_gc_is_marking())) return vader_gc_is_old_object(p);
    return vader_in_old(p);
}

/* Mark `p`, an object of old, and gray it when it was not marked. */
static inline void vader_gc_mark_old(vader_worker_t* w, void* p) {
    if (vader_gc_try_mark((vader_obj_header_t*) p)) vader_gray_push(w, (char*) p);
}

/* Conservative C-stack root scan for the OLD generation's major mark.
 *
 * The precise shadow stack does not root every live OLD pointer at every
 * safepoint: a live old ref can sit only in a C local / register. The old gen
 * reuses freed slots eagerly, so the major must find those refs. We do it
 * conservatively: flush callee-saved registers (setjmp), then walk the C stacks
 * of every worker and of every thread that waits (`vader_gc_each_stack_of`)
 * word-by-word and MARK every old object any word points at (interior pointers
 * map to their slot). Old objects never move, so a false positive merely
 * retains a dead object: no pinning, no correctness risk. Found objects are
 * gray-pushed so their closure is marked too.
 *
 * Young is deliberately NOT scanned conservatively: its rooting is already
 * precise (minors require it) and young objects MOVE, which a conservative
 * (maybe-not-a-pointer) root cannot tolerate. */
static void vader_gc_mark_stack_range(vader_worker_t* w, char* lo, char* base) {
    if (lo == NULL || base == NULL || lo >= base) return;
    /* Align down to a pointer boundary, then scan word-aligned slots. */
    lo = (char*) ((uintptr_t) lo & ~(uintptr_t)(sizeof(void*) - 1u));
    for (char* p = lo; p + sizeof(void*) <= base; p += sizeof(void*)) {
        void* word = *(void* volatile*) p;
        if ((char*) word < g_old_block || (char*) word >= g_old_bump) continue;
        char* slot = vader_old_slot_of(word);
        if (slot == NULL) continue;
        vader_obj_header_t* h = (vader_obj_header_t*) slot;
        if (h->type_index != VADER_TYPE_INDEX_FREE && vader_gc_try_mark(h)) {
            vader_gray_push(w, slot);
        }
    }
}

/* What `vader_gc_each_stack_of` calls back, with the range of one stack. */
typedef struct {
    void (*fn)(char* lo, char* hi, void* ctx);
    void* ctx;
} vader_gc_stack_visit_t;

/* A thread that is not running: its switch stored its registers at `sp`. */
static void vader_gc_visit_waiting_stack(const vader_virtual_thread_roots_t* r, void* raw) {
    const vader_gc_stack_visit_t* visit = (const vader_gc_stack_visit_t*) raw;
    visit->fn(r->sp, r->hi, visit->ctx);
}

/* The stacks of `x`: the one it runs, from where it stopped, and those of its
 * waiting threads. The worker that runs the major sets its `stop_sp` too. */
static void vader_gc_each_stack_of(const vader_worker_t* x, void (*fn)(char* lo, char* hi, void* ctx),
                                   void* ctx) {
    vader_gc_stack_visit_t visit = { fn, ctx };
    fn(x->stop_sp, vader_virtual_thread_stack_top((vader_worker_t*) x), ctx);
    vader_virtual_thread_each_waiting(x, vader_gc_visit_waiting_stack, &visit);
}

static void vader_gc_mark_range(char* lo, char* hi, void* w) {
    vader_gc_mark_stack_range((vader_worker_t*) w, lo, hi);
}

/* What `vader_gc_each_root_thread` calls back, with the roots of one thread. */
typedef struct {
    void (*fn)(vader_gc_frame_t* top, vader_box_t* defers, size_t ndefers, void* ctx);
    void* ctx;
} vader_gc_root_visit_t;

static void vader_gc_visit_waiting_roots(const vader_virtual_thread_roots_t* r, void* raw) {
    const vader_gc_root_visit_t* visit = (const vader_gc_root_visit_t*) raw;
    visit->fn(r->top, r->defers, r->ndefers, visit->ctx);
}

static void vader_gc_each_root_thread(const vader_worker_t* x,
                                      void (*fn)(vader_gc_frame_t* top, vader_box_t* defers,
                                                 size_t ndefers, void* ctx),
                                      void* ctx) {
    const vader_thread_state_t* running = &x->running;
    fn(running->gc_top, running->defer_stack, running->defer_len, ctx);
    vader_gc_root_visit_t visit = { fn, ctx };
    vader_virtual_thread_each_waiting(x, vader_gc_visit_waiting_roots, &visit);
}

/* ---- generational GC: copying young, mark-sweep old ---------------------- */

/* Size of a heap object, in bytes. For variable-length buffers (ARRAY_BUF
 * sentinel) the size is read off the object itself; for everything else the
 * type info table provides a static size. TRAPS on a non-heap kind or an
 * out-of-range index, so it never returns 0: the `bytes == 0` guards at the
 * call sites are unreachable and kept only as defence. */
static size_t vader_gc_obj_size(void* obj, uint32_t type_index) {
    /* The two kinds below keep their size in the word a forward takes: read it
     * on the copy, which has the same. A struct's is in the table. */
    if (type_index == VADER_TYPE_INDEX_ARRAY_BUF) {
        void* copy = vader_obj_forwarded_to(obj);
        vader_array_buf_t* buf = (vader_array_buf_t*) (copy != NULL ? copy : obj);
        return sizeof(vader_array_buf_t) + buf->capacity * vader_array_element_size(buf->element_kind);
    }
    if (type_index == VADER_TYPE_INDEX_BUFFER) {
        void* copy = vader_obj_forwarded_to(obj);
        vader_buffer_t* b = (vader_buffer_t*) (copy != NULL ? copy : obj);
        return sizeof(vader_buffer_t) + b->byte_count;
    }
    /* A heap object the GC cannot size is a CODEGEN bug: the emitter stamped a
     * header with a type index carrying no `vader_type_info` entry (the table
     * covers Struct / Fn / Array only, so an erased `ref` gets none).
     *
     * A 0 would carry the damage away from the object: the minor would leave
     * it unmoved in the from-space it abandons, and the young walk would stop
     * there, so the atom mark would free the bytes of strings still in use.
     * Trap at the object instead. */
    if (type_index >= vader_type_info_count) {
        vader_trap("vader_gc: heap object with a type index past the info table");
    }
    const vader_type_info_t* info = &vader_type_info_table[type_index];
    if (info->kind == VADER_TYPE_KIND_NONE) {
        vader_trap("vader_gc: heap object whose type has no info entry, the "
                   "emitter stamped a header the collector cannot size");
    }
    return vader_obj_bytes(info->size);
}

/* ---- a minor of every worker ------------------------------------------- */

/* Set while several workers trace at once: two of them may reach one object,
 * and they settle which copies it on its header. */
static bool g_minor_parallel = false;
/* The span of every young semi-space while a minor collects every young
 * generation, empty otherwise. */
static const char* g_young_lo = NULL;
static const char* g_young_hi = NULL;

static void vader_young_span_note(void) {
    g_young_lo = (const char*) UINTPTR_MAX;
    g_young_hi = NULL;
    for (size_t i = 0; i < g_worker_count; i++) {
        const vader_arena_t* halves[2] = { &g_workers[i]->young.from, &g_workers[i]->young.to };
        for (size_t h = 0; h < 2u; h++) {
            if (halves[h]->base < g_young_lo) g_young_lo = halves[h]->base;
            if (halves[h]->end > g_young_hi) g_young_hi = halves[h]->end;
        }
    }
}

static void vader_young_span_clear(void) {
    g_young_lo = NULL;
    g_young_hi = NULL;
}

/* Whether `p` may lie in the young generation of another worker that the
 * running minor collects too. */
static bool vader_in_young_span(const void* p) {
    return (const char*) p >= g_young_lo && (const char*) p < g_young_hi && !vader_in_old(p);
}

/* Whether `p` lies in a from-space the minor of `w` collects. */
static bool vader_in_collected_young(const vader_worker_t* w, const void* p) {
    if (vader_in_young_from(w, p)) return true;
    if (!vader_in_young_span(p)) return false;
    for (size_t i = 0; i < g_worker_count; i++) {
        if (vader_in_young_from(g_workers[i], p)) return true;
    }
    return false;
}

/* Whether `p`, a forwarded referent, still lies in a young generation. */
static bool vader_in_some_young(const vader_worker_t* w, const void* p) {
    return vader_in_young(w, p) || (vader_in_young_span(p) && vader_in_any_young(p));
}

static inline uint16_t* vader_obj_flags(void* obj) {
    return &((vader_obj_header_t*) obj)->_reserved;
}

/* Claim `obj` for this worker to copy: NULL when it is its to copy, otherwise
 * the copy made already, once forwarded. */
static void* vader_gc_claim(void* obj) {
    if (!g_minor_parallel) return vader_obj_forwarded_to(obj);
    uint16_t* flags = vader_obj_flags(obj);
    uint16_t seen = __atomic_load_n(flags, __ATOMIC_ACQUIRE);
    for (;;) {
        if (seen & VADER_OBJ_FLAG_FORWARDED) return vader_obj_link(obj);
        if (seen & VADER_OBJ_FLAG_COPYING) {
            vader_spin_pause();
            seen = __atomic_load_n(flags, __ATOMIC_ACQUIRE);
            continue;
        }
        uint16_t claimed = (uint16_t) (seen | VADER_OBJ_FLAG_COPYING);
        if (__atomic_compare_exchange_n(flags, &seen, claimed, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE)) {
            return NULL;
        }
    }
}

/* Let go of a claim with nothing copied. */
static void vader_gc_unclaim(void* obj) {
    __atomic_fetch_and(vader_obj_flags(obj), (uint16_t) ~VADER_OBJ_FLAG_COPYING, __ATOMIC_RELEASE);
}

/* Forward `obj` to `dst`, its copy, made from it whole. The link goes first and
 * the flag last: another worker reads the flag before the link. The copy took
 * the claim along with the header. */
static void vader_gc_forward_copy(void* obj, void* dst) {
    uint16_t* dst_flags = vader_obj_flags(dst);
    *dst_flags = (uint16_t) (*dst_flags & ~VADER_OBJ_FLAG_COPYING);
    vader_obj_set_link(obj, dst);
    uint16_t* flags = vader_obj_flags(obj);
    uint16_t held = __atomic_load_n(flags, __ATOMIC_RELAXED);
    uint16_t forwarded = (uint16_t) ((held | VADER_OBJ_FLAG_FORWARDED) & ~VADER_OBJ_FLAG_COPYING);
    __atomic_store_n(flags, forwarded, __ATOMIC_RELEASE);
}

/* Place a copy of `obj` in `target` and return the new address, then forward
 * the source to it: the copy is made first, so it does not carry the flag. The
 * caller sets the destination's age. Returns NULL if `target` doesn't have room.
 *
 * Never leaves a filler ahead of an array buffer, unlike its allocation: the
 * copies then take no more room than the from-space held, which the size of the
 * to-space counts on. */
static void* vader_gc_copy_into(vader_worker_t* w, void* obj, size_t bytes, vader_arena_t* target) {
    size_t aligned = vader_gc_align(bytes);
    if (target->cur + aligned > target->end) return NULL;
    void* dst = target->cur;
    target->cur += aligned;
    memcpy(dst, obj, bytes);
    w->counts.copied += bytes;
    vader_gc_forward_copy(obj, dst);
    return dst;
}

/* Copy a young object into the non-moving old gen and forward the original to
 * it. Returns NULL when the old reservation is at its cap: the caller decides
 * what that means. The caller also PUBLISHES the copy: a collection gray-pushes
 * it, an out-of-cycle tenure marks its card. */
static void* vader_gc_promote(vader_worker_t* w, void* obj, size_t bytes, uint8_t age) {
    void* dst = vader_old_alloc(w, bytes);
    if (dst == NULL) return NULL;
    memcpy(dst, obj, bytes);
    vader_gc_forward_copy(obj, dst);
    vader_obj_header_t* dh = (vader_obj_header_t*) dst;
    dh->age  = age;
    vader_obj_publish_mark(dh);                      /* live in the current old epoch */
    return dst;
}

/* Move a young object a minor has not moved yet: promote it or copy it into
 * young.to. Out of line, so the checks of `vader_gc_forward` that send most
 * referents back unchanged need no stack frame. */
static VADER_NOINLINE void* vader_gc_evacuate(vader_worker_t* w, void* obj, vader_obj_header_t* hdr, uint32_t type_index) {
    size_t bytes = vader_gc_obj_size(obj, type_index);
    if (bytes == 0) {
        vader_gc_unclaim(obj);
        return obj;
    }

    /* Promote into the slab old gen once the object has earned its tenure, or is
     * a shared buffer the first callback escape needs still. If the
     * old reservation is exhausted, fall back to surviving another cycle in
     * young.to: the retry path in vader_gc_alloc escalates to a major (whose
     * sweep frees old room) and traps only at the true cap. */
    if (hdr->age + 1u >= VADER_TENURE_AGE
        || (VADER_UNLIKELY(g_minor_promote_shared) && type_index == VADER_TYPE_INDEX_ARRAY_BUF
            && vader_array_buf_is_shared((vader_array_buf_t*) obj))) {
        void* dst = vader_gc_promote(w, obj, bytes, (uint8_t)(hdr->age + 1u));
        if (dst != NULL) {
            w->counts.copied += bytes;
            vader_gray_push(w, (char*) dst);                /* scan its slots for young refs */
            return dst;
        }
        /* else: old full, keep in young.to this cycle. */
    }

    void* dst = vader_gc_copy_into(w, obj, bytes, &w->young.to);
    if (dst == NULL) vader_trap("vader_gc: young to-space overflow during minor");
    ((vader_obj_header_t*) dst)->age = (uint8_t)(hdr->age + 1u);
    return dst;
}

/* Forward-process `obj` (typed by `type_index`) following `w->cycle`:
 *
 *   minor or major-drain : young objects promote into the slab old gen via
 *     `vader_old_alloc` once their age reaches tenure, and move to young.to
 *     otherwise; old objects are stable (non-moving) and returned unchanged.
 *   major : the mark phase. An old object is MARKED (mark = g_mark_value) and
 *     enqueued on the gray worklist (so its children get scanned); it does not
 *     move, so the slot value is returned unchanged.
 *
 * Pointers outside any GC arena are immortal: static compile-time data
 * (lookup tables, interned constants) lives in the C data segment and is never
 * copied or marked (it carries no refs into the arena, so it's a trace
 * dead-end). The C emitter places the comptime data pool there.
 * Constraint: a static object MUST NOT contain any pointer to a dynamic
 * (arena-allocated) object: the trace never visits it, so any inner dynamic
 * ref would be missed and freed under your feet. */
static inline void* vader_gc_forward(vader_worker_t* w, void* obj, uint32_t type_index) {
    if (obj == NULL) return NULL;
    if (VADER_UNLIKELY(g_gc_check_box)) vader_gc_check_object_alignment(obj, type_index);

    if (w->cycle >= VADER_CYCLE_MAJOR) {
        if (VADER_UNLIKELY(w->cycle == VADER_CYCLE_VERIFY)) {
            vader_gc_verify_reach(w, obj);
            return obj;
        }
        /* Mark phase: only old objects are sweepable. Young survivors and
         * immortals are dead-ends here (young is kept whole during the old
         * pass; immortals are read-only, never write a mark to them). */
        if (vader_gc_markable(obj)) vader_gc_mark_old(w, obj);
        return obj;
    }

    /* An old object does not move during a minor, and an immortal never does. */
    if (!vader_in_collected_young(w, obj)) return obj;

    void* copy = vader_gc_claim(obj);
    if (copy != NULL) return copy;
    return vader_gc_evacuate(w, obj, (vader_obj_header_t*) obj, type_index);
}

/* Forward the referent of `boxp`, of type `type_index`, and write the slot back
 * only when the referent moved. A minor scans the dirty cards of its worker
 * while another worker may store into the same shared old object: writing back
 * the value read would undo that store. */
static void vader_gc_forward_box(vader_worker_t* w, vader_box_t* boxp, uint32_t type_index) {
    void* obj = boxp->payload.obj;
    void* moved = vader_gc_forward(w, obj, type_index);
    if (moved != obj) boxp->payload.obj = moved;
    if (vader_in_some_young(w, moved)) vader_gc_dirty_card(w, boxp);
}

/* Scan a `vader_box_t` slot: if the tag identifies a heap-allocated kind and
 * the payload holds a pointer, forward it and update the slot in place.
 *
 * If `boxp` lives in an old-gen object and the forwarded ref ends up in young,
 * mark its card dirty in `w`'s table: future minors must rescan this slot, and
 * neither the mutator's write barrier (fired on a store, not on this Cheney
 * write) nor scan_old_dirty_cards covers it. */
static void vader_gc_scan_box(vader_worker_t* w, vader_box_t* boxp) {
    if (boxp == NULL) return;
    if (boxp->tag == VADER_TYPE_INDEX_BUFFER) {
        /* Buffer box : the sentinel tag has no type-info row, so the generic
         * `>= count` skip below would treat it as a primitive and never
         * forward the referent: a moving collection would then leave the box
         * pointing at the stale (reclaimed) location. Forward via the
         * sentinel (sizes off the header) and apply the same old->young card
         * barrier as the ordinary ref path. A buffer holds no inner refs, so
         * there is nothing further to scan. */
        vader_gc_forward_box(w, boxp, VADER_TYPE_INDEX_BUFFER);
        return;
    }
    if (boxp->tag >= vader_type_info_count) {
        if (VADER_UNLIKELY(g_gc_check_box)) vader_gc_box_tag_corrupt(boxp);
        return;
    }
    const vader_type_info_t* info = &vader_type_info_table[boxp->tag];
    if (info->kind == VADER_TYPE_KIND_NONE) return;
    vader_gc_forward_box(w, boxp, boxp->tag);
}

/* Scan a raw `void*` slot whose pointee is a heap object. Reads the pointee's
 * header to get its type, forwards, updates. Same write-barrier rule as
 * `vader_gc_scan_box`.
 *
 * Membership BEFORE the header read: a slot may hold a non-heap address (a
 * `.text` one in `fn.addr`), whose bytes are no header and must not be written
 * back as a forwarding pointer. An old object only matters to the major. */
static void vader_gc_scan_raw(vader_worker_t* w, void** slot) {
    if (slot == NULL || *slot == NULL) return;
    void* obj = *slot;
    if (VADER_UNLIKELY(w->cycle == VADER_CYCLE_VERIFY)) {
        vader_gc_verify_reach(w, obj);
    } else if (w->cycle == VADER_CYCLE_MAJOR) {
        /* A mark writes no slot back: a concurrent one would undo a store. */
        if (vader_gc_markable(obj)) vader_gc_mark_old(w, obj);
    } else if (vader_in_collected_young(w, obj)) {
        void* moved = vader_gc_forward(w, obj, ((vader_obj_header_t*) obj)->type_index);
        *slot = moved;
        if (vader_in_some_young(w, moved)) vader_gc_dirty_card(w, slot);
    }
}

/* TRAPS on a type index past the info table. A `VADER_TYPE_KIND_NONE` entry
 * still yields 0, and the `step == 0` guards at the call sites stop the walk on
 * it: the one silent-stop path left, and the one `vader_gc_obj_size` traps on.
 *
 * Scan one heap object's pointer-bearing slots and forward whatever they
 * reference. Returns the byte length of the object so a Cheney scan can
 * advance its cursor. */
static size_t vader_gc_scan_object(vader_worker_t* w, char* scan) {
    vader_obj_header_t* hdr = (vader_obj_header_t*) scan;
    uint32_t type_index = hdr->type_index;
    /* The atom sweep that ends the major counts on this: the mark scans every
     * live object once, young survivors and stack objects included. */
    if (w->cycle == VADER_CYCLE_MAJOR) vader_atom_mark_object(scan, type_index);
    if (type_index == VADER_TYPE_INDEX_ARRAY_BUF) {
        vader_array_buf_t* buf = (vader_array_buf_t*) scan;
        size_t elem_size = vader_array_element_size(buf->element_kind);
        if (buf->element_kind == VADER_ARRAY_KIND_BOXED) {
            vader_box_t* slots = vader_array_box_slots(buf);
            for (size_t i = 0; i < buf->length; i++) {
                vader_gc_scan_box(w, &slots[i]);
            }
        } else if (buf->element_kind == VADER_ARRAY_KIND_REF) {
            /* 8-byte raw-ref slots: forward each via scan_raw (handles
             * NULL slots + the old->young write barrier). */
            void** slots = (void**) buf->slots;
            for (size_t i = 0; i < buf->length; i++) {
                vader_gc_scan_raw(w, &slots[i]);
            }
        }
        return vader_gc_align(sizeof(vader_array_buf_t) + buf->capacity * elem_size);
    }
    if (type_index == VADER_TYPE_INDEX_BUFFER) {
        // All-bytes buffer : no boxed slots to forward, just advance past it.
        vader_buffer_t* b = (vader_buffer_t*) scan;
        return vader_gc_align(sizeof(vader_buffer_t) + b->byte_count);
    }
    if (type_index >= vader_type_info_count) {
        vader_trap("vader_gc: scanned object with unknown type_index");
    }
    const vader_type_info_t* info = &vader_type_info_table[type_index];
    for (uint16_t i = 0; i < info->ptr_count; i++) {
        vader_gc_scan_box(w, (vader_box_t*) (scan + info->ptr_offsets[i]));
    }
    for (uint16_t i = 0; i < info->ref_count; i++) {
        vader_gc_scan_raw(w, (void**) (scan + info->ref_offsets[i]));
    }
    return vader_gc_align(vader_obj_bytes(info->size));
}

/* Forward every root cell of one thread: its shadow stack from `top`, then its
 * pending defers. */
static void vader_gc_scan_thread(vader_worker_t* w, vader_gc_frame_t* top, vader_box_t* defers, size_t ndefers) {
    for (vader_gc_frame_t* fr = top; fr != NULL; fr = fr->prev) {
        const vader_gc_shape_t* shape = fr->shape;
        void** root = fr->roots;
        for (uint32_t i = 0; i < shape->nrefs; i++) {
            vader_gc_scan_box(w, (vader_box_t*) *root++);
        }
        for (uint32_t i = 0; i < shape->nraw; i++) {
            vader_gc_scan_raw(w, (void**) *root++);
        }
        // Stack-object roots: their FIELDS are scanned in place, the object
        // itself never moves (`vader_gc_shape_t.nstack`).
        for (uint32_t i = 0; i < shape->nstack; i++) {
            char* object = (char*) *root++;
            if (object != NULL) (void) vader_gc_scan_object(w, object);
        }
    }
    /* Defer-stack: every entry's `payload.obj` is a vader_fn_t* whose env
     * captures heap-promoted cells. Without rooting here, a GC between
     * defer.push and defer.pop_exec would collect the captures. */
    for (size_t i = 0; i < ndefers; i++) {
        vader_gc_scan_box(w, &defers[i]);
    }
}

static void vader_gc_scan_root_thread(vader_gc_frame_t* top, vader_box_t* defers, size_t ndefers,
                                      void* w) {
    vader_gc_scan_thread((vader_worker_t*) w, top, defers, ndefers);
}

/* Walk the shadow stack of every thread of `x` and forward every root cell, as
 * the collection `w` runs: `x` itself for a minor, every worker for the mark
 * of a major. */
static void vader_gc_scan_roots(vader_worker_t* w, const vader_worker_t* x) {
    vader_gc_each_root_thread(x, vader_gc_scan_root_thread, w);
}

/* The roots of the threads no worker started yet: their entries. */
static void vader_gc_scan_unstarted(vader_worker_t* w) {
    vader_gc_root_visit_t visit = { vader_gc_scan_root_thread, w };
    vader_virtual_thread_each_unstarted(vader_gc_visit_waiting_roots, &visit);
}

/* Forward the roots a minor of `w` reads: those of the thread it runs, of its
 * waiting threads that ran since its last minor emptied young, and the global
 * ones, which a thread that did not run may have written. */
static void vader_gc_scan_minor_roots(vader_worker_t* w) {
    const vader_thread_state_t* running = &w->running;
    vader_gc_scan_thread(w, running->gc_top, running->defer_stack, running->defer_len);
    vader_gc_root_visit_t visit = { vader_gc_scan_root_thread, w };
    vader_virtual_thread_each_minor_root(w, vader_gc_visit_waiting_roots, &visit);
}

/* The first index in [i, hi] marked in `table`, or hi + 1. Steps over unmarked
 * bytes sixty-four, then eight at a time. */
static inline size_t vader_next_marked(const uint8_t* table, size_t i, size_t hi) {
    while (i + 64u <= hi + 1u) {
        uint64_t block[8];
        memcpy(block, table + i, sizeof block);
        uint64_t any = block[0] | block[1] | block[2] | block[3] | block[4] | block[5] | block[6] | block[7];
        if (any != 0u) break;
        i += 64u;
    }
    while (i + 8u <= hi + 1u) {
        uint64_t word;
        memcpy(&word, table + i, sizeof word);
        if (word != 0u) break;
        i += 8u;
    }
    while (i <= hi && table[i] == 0u) i++;
    return i;
}

/* Swap the group tables of `w`, then copy into `card_shadow` the cards of the
 * dirty groups among the first `used_cards`, and clean them in the live table.
 * The live group table it hands the mutator is clean: the scan cleans each
 * group of the shadow as it visits it. Returns the last dirty group, and the
 * first in `first_dirty`; the first is past the last when none is dirty. */
static size_t vader_gc_snapshot_cards(vader_worker_t* w, size_t used_cards, size_t* first_dirty) {
    uint8_t* dirty_groups = w->card_groups;
    w->card_groups = w->card_group_shadow;
    w->card_group_shadow = dirty_groups;
    *first_dirty = 1u;
    size_t last_dirty = 0u;
    size_t last_group = vader_card_groups_of(used_cards) - 1u;
    size_t group = vader_next_marked(dirty_groups, 0u, last_group);
    if (group <= last_group) *first_dirty = group;
    while (group <= last_group) {
        size_t first = group * VADER_CARD_GROUP;
        memcpy(w->card_shadow + first, w->cards + first, VADER_CARD_GROUP);
        memset(w->cards + first, 0, VADER_CARD_GROUP);
        last_dirty = group;
        group = vader_next_marked(dirty_groups, group + 1u, last_group);
    }
    return last_dirty;
}

/* Where a scan of the old cards stands: cards are visited by increasing address,
 * so the region of the next one is at or after `region`, and every slot that
 * starts below `cursor` was scanned already. */
typedef struct {
    size_t count;
    size_t region;
    char*  cursor;
} vader_card_scan_t;

/* Scan the published objects that overlap card `c`; false once past the last
 * region the scan saw, where no card lies that the minor dirtied: a card it
 * dirtied lies in a region carved before it started. */
static bool vader_gc_scan_old_card(vader_worker_t* w, vader_card_scan_t* scan, size_t c) {
    if (scan->region == scan->count) return false;
    const int verify = g_gc_verify;
    char* card_start = (char*) (vader_old_base + (uintptr_t) c * VADER_CARD_BYTES);
    char* card_end = card_start + VADER_CARD_BYTES;
    size_t k = vader_old_region_at(scan->count, scan->region, card_start);
    /* The card may end in the next region: the regions partition old. */
    for (; k < scan->count; k++) {
        const vader_old_region_t* r = &g_old_region_table[k];
        if (r->base >= card_end) break;
        char* used_end = __atomic_load_n(&r->cur, __ATOMIC_RELAXED);
        /* First slot of `r` overlapping the card, clamped past already-scanned
         * slots. Slots start at r->base + n*slot_size, so the slot covering
         * the card's first byte may have begun in an earlier card. */
        size_t into = 0u;
        if (card_start > r->base) into = (size_t) (card_start - r->base);
        char* s = r->base + (into / r->slot_size) * r->slot_size;
        if (s < scan->cursor) s = scan->cursor;
        for (; s < card_end && s < used_end; s += r->slot_size) {
            vader_obj_header_t* hdr = (vader_obj_header_t*) s;
            if (!vader_obj_is_published(hdr)) continue;
            if (VADER_UNLIKELY(verify)) vader_gc_verify_whole(s, r->slot_size);
            (void) vader_gc_scan_object(w, s);
        }
        if (s > scan->cursor) scan->cursor = s;
        if (r->end > card_end) break;                   /* the next card may lie in `r` too */
    }
    scan->region = k;
    return true;
}

/* Forward every old->young pointer, then leave the card table holding EXACTLY
 * the cards whose old objects still point young: the write barrier MARKS, the
 * minor CLEANS + REDIRTIES.
 *
 * Snapshot the live dirty set into `w->card_shadow`, clear the live table, and
 * card-drive the scan: visit the dirty cards of the snapshot alone, find the
 * region of each in the region table, and scan only the live objects under
 * them, so the cost follows the dirty cards and not the size of old, but for
 * one pass over the group table. Forwarding a slot that still references young
 * re-dirties its LIVE card via the barrier in `vader_gc_scan_box`/`_raw`; a
 * slot whose referent tenured to old leaves its card clean. So after the scan a
 * card is dirty iff a live old object in it still holds a young pointer.
 *
 * Snapshot-then-scan (rather than clear-as-you-go) is load-bearing: an object
 * can span two cards, and a redirty written while scanning the first card must
 * not be wiped when the second card is cleared. Reading the immutable snapshot
 * while only ever SETTING the live table removes that race; the cursor of the
 * scan, which only moves up, scans each spanning object at most once.
 *
 * Invariant: the mutator write barrier dirties a field's card on every
 * old->young store, so before the minor every live old->young field sits under
 * a dirty snapshot card: none is missed. */
static void vader_gc_scan_old_dirty_cards(vader_worker_t* w) {
    /* Other workers carve and fill old meanwhile, each region published whole
     * under the bump (`vader_old_carve_region`) and each object by its mark
     * (`vader_obj_publish_mark`): a slot read here is scanned only once its
     * mark says the object in it is written. */
    vader_card_scan_t scan = { 0u, 0u, NULL };
    scan.count = __atomic_load_n(&g_old_region_count, __ATOMIC_ACQUIRE);
    if (scan.count == 0u) return;
    size_t used_cards = vader_old_used_cards();
    if (used_cards == 0u) return;
    size_t last_card = used_cards - 1u;

    /* Snapshot, then clear. Clearing here is safe because the only forwarding
     * done earlier in the minor (vader_gc_scan_roots) touches off-heap root /
     * defer cells (outside the barrier's [old_base, old_end) guard), so it
     * cannot dirty a card the clear would wipe; every card-redirtying forward
     * (this scan + the gray drain that follows it) runs at or after this
     * clear. */
    size_t first_group = 0u;
    size_t last_group = vader_gc_snapshot_cards(w, used_cards, &first_group);
    const uint8_t* dirty = w->card_shadow;              /* what to scan; live table = redirty target */
    uint8_t* groups = w->card_group_shadow;
    for (size_t g = first_group; g <= last_group; g = vader_next_marked(groups, g + 1u, last_group)) {
        groups[g] = 0u;                                 /* clean for the next swap */
        size_t first = g * VADER_CARD_GROUP;
        size_t last = first + VADER_CARD_GROUP - 1u;
        if (last > last_card) last = last_card;
        for (size_t c = vader_next_marked(dirty, first, last); c <= last;
             c = vader_next_marked(dirty, c + 1u, last)) {
            if (!vader_gc_scan_old_card(w, &scan, c)) break;
        }
    }
}

/* Forward every pointer slot of every object in `[scan, arena->cur)`. Re-
 * reads `arena->cur` each iteration so objects appended by forwarding
 * during the scan are picked up before the loop ends. Returns the final
 * scan position. */
static char* vader_gc_drain(vader_worker_t* w, char* scan, const vader_arena_t* arena) {
    while (scan < arena->cur) {
        size_t step = vader_gc_scan_object(w, scan);
        if (step == 0) break;
        scan += step;
    }
    return scan;
}

/* The first half of a minor of `w`: forward what its roots and its dirty cards
 * reach, and with `collector` what the threads no worker started reach, which
 * any worker may adopt; then scan the copies. No from-space changes until every
 * worker has traced: a referent is told young by the from-space it lies in. */
static void vader_gc_minor_trace(vader_worker_t* w, bool collector) {
    vader_gen_t* young = &w->young;
    /* MAJOR_DRAIN is preserved if the caller is `vader_major_collect`. */
    if (w->cycle == VADER_CYCLE_NONE) w->cycle = VADER_CYCLE_MINOR;

    young->to.cur = young->to.base;
    vader_young_commit_to_space(w);
    char* young_scan = young->to.base;
    w->gray_len = 0;                                     /* promotions queue here */

    vader_gc_scan_minor_roots(w);
    if (collector) vader_gc_scan_unstarted(w);
    vader_gc_scan_old_dirty_cards(w);

    /* Drain young.to and the gray worklist until neither advances: forwarding a
     * young root can promote into the (scattered, non-contiguous) slab, and
     * scanning a promoted object can pull more young objects across, so the two
     * sources feed each other. Promoted objects can't be drained by a cursor
     * (they're spread across class regions), so they go through the gray stack. */
    for (;;) {
        char* y0 = young_scan;
        young_scan = vader_gc_drain(w, young_scan, &young->to);
        int drained_gray = 0;
        char* obj = NULL;
        while (vader_gray_pop(w, &obj)) {
            (void) vader_gc_scan_object(w, obj);         /* forward its young refs into young.to */
            drained_gray = 1;
        }
        if (young_scan == y0 && !drained_gray) break;
    }
}

/* The second half of a minor of `w`, once it is traced: leave its young
 * generation empty but for the survivors the old generation had no room for. */
static void vader_gc_minor_finish(vader_worker_t* w) {
    vader_gen_t* young = &w->young;
    /* The halves swap only when to-space received survivors; otherwise
     * from-space is reused from its base, and the next allocation lands on what
     * the minor abandoned. So a forwarding header does not outlive the minor
     * that wrote it: a pointer read after a collection must come from a root the
     * collection rewrote, never from a forward (docs/adr/0107). */
    vader_arena_t abandoned = young->from;
    if (young->to.cur != young->to.base) {
        young->from   = young->to;
        young->to     = abandoned;
        young->to.cur = young->to.base;
    } else {
        young->from.cur = young->from.base;
    }
    w->young_granted = young->from.cur;
    vader_alloc_limit_refresh(w);
    if (VADER_UNLIKELY(g_gc_verify)) vader_gc_verify_minor(w, abandoned.base, abandoned.cur);
    if (VADER_UNLIKELY(g_gc_poison)) {
        memset(abandoned.base, VADER_GC_POISON_BYTE, (size_t)(abandoned.cur - abandoned.base));
    }

    /* A preliminary minor inside a major counts as part of that major. */
    if (w->cycle == VADER_CYCLE_MINOR) {
        w->counts.collections++;
        w->cycle = VADER_CYCLE_NONE;
    }
    vader_old_report(w);

    /* Atoms are collected by the MAJOR cycle only (`vader_atom_gc_collect`, called
     * from `vader_major_collect`): a minor never touches them. A string is a
     * `u32` atom id, plain data to the GC, which the conservative scan
     * ignores. */
}

/* Finish every young generation, once each is traced; whether none of them
 * holds a survivor after. A thread may hold a survivor of any of them, which
 * the old generation had no room for: the lists of the threads that ran are
 * forgotten only when every young generation is empty. */
static bool vader_gc_minor_finish_all(void) {
    vader_young_refill();
    bool empty = true;
    for (size_t i = 0; i < g_worker_count; i++) {
        vader_gc_minor_finish(g_workers[i]);
        if (g_workers[i]->young.from.cur != g_workers[i]->young.from.base) empty = false;
    }
    if (!empty) return false;
    for (size_t i = 0; i < g_worker_count; i++) vader_virtual_thread_forget_ran(g_workers[i]);
    return true;
}

void vader_minor_collect(void) {
    vader_gc_minor(&vader_worker);
}

/* ---- stopping the world -------------------------------------------------- */

/* With several workers, a major first stops every other one: at the slow path
 * of an allocation, or in a wait of the runtime (`vader_gc_blocking`). NULL
 * with one worker. */
static vader_os_lock_t* g_gc_stop_guard = NULL;
/* The collector waits on `stopped` for the others, which wait on `resumed`. */
static vader_os_cond_t* g_gc_stopped = NULL;
static vader_os_cond_t* g_gc_resumed = NULL;
int vader_gc_stop_requested = 0;
/* The workers that count as stopped. */
static size_t g_gc_outside = 0;
/* The workers a minor of every worker still waits for to trace. */
static _Atomic size_t g_gc_minors_left = 0;
/* The majors run so far: a worker that waited through another's needs none. */
static size_t g_gc_majors = 0;
/* The collections run so far, majors and minors: a minor that waited through
 * another's needs none. */
static size_t g_gc_collections = 0;
/* The worker that trapped, NULL before any: every other one, once stopped,
 * stays stopped. */
static vader_worker_t* _Atomic g_gc_trapped_by = NULL;

/* Trace the young generation of `x` if a minor of every worker still waits
 * for it, unless the collector or `x` itself took the trace first. */
static void vader_gc_trace_if_due(vader_worker_t* x) {
    int due = 1;
    if (atomic_load_explicit(&x->minor_due, memory_order_relaxed) == 0) return;
    if (!atomic_compare_exchange_strong(&x->minor_due, &due, 0)) return;
    vader_gc_minor_trace(x, false);
    atomic_fetch_sub(&g_gc_minors_left, 1u);
}

/* ---- the phases of a major the stopped workers help ---------------------- */

/* The mark and the atom sweep of a major are shared by the worker that runs
 * it and every worker it stopped that waits in `vader_gc_blocking`, the ones
 * that rested woken for it. The roots of the mark come in shares any of them
 * claims: share i < worker count is the roots, the young survivors and the
 * stacks of worker i, the share past the last worker the threads no worker
 * started. Each marker drains its own gray stack, and pours half of it into
 * the pool when a marker waits idle; the mark ends when no marker holds work
 * and the pool is empty. A worker blocked outside, in a call of the runtime,
 * does not mark: its share goes to another. */
static vader_os_lock_t* g_mark_lock = NULL;
static char** g_mark_pool = NULL;
static size_t g_mark_pool_cap = 0;
static _Atomic size_t g_mark_pool_len = 0;
/* Markers that hold work, written under `g_mark_lock`. Back to 0 once the
 * mark ended, which a worker that comes after reads: it does not join. */
static size_t g_mark_busy = 0;
static _Atomic size_t g_mark_idle = 0;
static _Atomic size_t g_mark_next_share = 0;
/* The work of a phase of a major the stopped workers help with, NULL when
 * none is open. */
static _Atomic(vader_gc_help_fn) g_gc_help = NULL;
/* Workers inside `vader_gc_help`: a phase ends once none is. A helper counts
 * itself before it reads `g_gc_help`, which the phase clears before it waits,
 * so no helper reads a phase that ended. */
static _Atomic size_t g_gc_helpers = 0;
/* The phase a worker helped last, so that it helps each once. */
static _Atomic size_t g_gc_help_round = 0;
static _Thread_local size_t t_gc_help_seen = 0;

#define VADER_MARK_CHUNK 16u

static void vader_gc_mark_share(vader_worker_t* w, size_t i) {
    if (i == g_worker_count) {
        vader_gc_scan_unstarted(w);
        return;
    }
    vader_worker_t* x = g_workers[i];
    vader_gc_scan_roots(w, x);
    if (!g_mark_precise_only) (void) vader_gc_drain(w, x->young.from.base, &x->young.from);
    /* Conservatively mark old objects reachable only from C locals / registers
     * (the shadow stack doesn't precisely root old refs, see the function).
     * `VADER_GC_NO_CSTACK_SCAN=1` skips it so the gaps in the PRECISE rooting
     * surface as failures instead of being papered over, see the flag. */
    if (!g_gc_no_cstack_scan && !g_mark_precise_only) vader_gc_each_stack_of(x, vader_gc_mark_range, w);
    vader_atom_mark_roots_of(x);
}

/* Move up to `most` objects of the pool to the gray stack of `w`, under
 * `g_mark_lock`. */
static size_t vader_gc_pool_take(vader_worker_t* w, size_t most) {
    size_t len = atomic_load_explicit(&g_mark_pool_len, memory_order_relaxed);
    size_t take = len < most ? len : most;
    for (size_t k = 0; k < take; k++) vader_gray_push(w, g_mark_pool[len - take + k]);
    atomic_store_explicit(&g_mark_pool_len, len - take, memory_order_relaxed);
    return take;
}

/* Add `items[0..n)` to the pool. */
static void vader_gc_pool_put(char** items, size_t n) {
    if (n == 0u) return;
    vader_os_lock(g_mark_lock);
    size_t len = atomic_load_explicit(&g_mark_pool_len, memory_order_relaxed);
    if (len + n > g_mark_pool_cap) {
        size_t cap = g_mark_pool_cap == 0u ? 4096u : g_mark_pool_cap;
        while (cap < len + n) cap *= 2u;
        char** grown = (char**) realloc(g_mark_pool, cap * sizeof(char*));
        if (grown == NULL) vader_trap("vader_gc_pool_put: realloc failed");
        g_mark_pool = grown;
        g_mark_pool_cap = cap;
    }
    memcpy(g_mark_pool + len, items, n * sizeof(char*));
    atomic_store_explicit(&g_mark_pool_len, len + n, memory_order_relaxed);
    vader_os_unlock(g_mark_lock);
}

/* Pour the older half of `w`'s gray stack into the pool. */
static VADER_NOINLINE void vader_gc_mark_spill(vader_worker_t* w) {
    size_t half = w->gray_len / 2u;
    vader_gc_pool_put(w->gray_stack, half);
    memmove(w->gray_stack, w->gray_stack + half, (w->gray_len - half) * sizeof(char*));
    w->gray_len -= half;
}

static void vader_gc_mark_drain(vader_worker_t* w) {
    char* obj = NULL;
    if (!g_mark_parallel) {
        while (vader_gray_pop(w, &obj)) (void) vader_gc_scan_object(w, obj);
        return;
    }
    while (vader_gray_pop(w, &obj)) {
        (void) vader_gc_scan_object(w, obj);
        if (atomic_load_explicit(&g_mark_idle, memory_order_relaxed) != 0u
            && w->gray_len >= 2u * VADER_MARK_CHUNK
            && atomic_load_explicit(&g_mark_pool_len, memory_order_relaxed) == 0u) {
            vader_gc_mark_spill(w);
        }
    }
}

/* Mark until no marker holds work. `w` counts among the busy ones. */
static void vader_gc_mark_work(vader_worker_t* w) {
    for (;;) {
        size_t i;
        while ((i = atomic_fetch_add(&g_mark_next_share, 1u)) <= g_worker_count) {
            vader_gc_mark_share(w, i);
            vader_gc_mark_drain(w);
        }
        vader_gc_mark_drain(w);
        bool idle = false;
        vader_os_lock(g_mark_lock);
        for (;;) {
            if (vader_gc_pool_take(w, VADER_MARK_CHUNK) != 0u) {
                if (idle) {
                    __atomic_store_n(&g_mark_busy, g_mark_busy + 1u, __ATOMIC_RELAXED);
                    atomic_fetch_sub(&g_mark_idle, 1u);
                }
                break;
            }
            if (!idle) {
                idle = true;
                __atomic_store_n(&g_mark_busy, g_mark_busy - 1u, __ATOMIC_RELAXED);
                atomic_fetch_add(&g_mark_idle, 1u);
            }
            if (g_mark_busy == 0u) {
                atomic_fetch_sub(&g_mark_idle, 1u);
                vader_os_unlock(g_mark_lock);
                return;
            }
            vader_os_unlock(g_mark_lock);
            /* Wait off the lock for work in the pool or for the end. */
            while (atomic_load_explicit(&g_mark_pool_len, memory_order_relaxed) == 0u
                   && __atomic_load_n(&g_mark_busy, __ATOMIC_RELAXED) != 0u) {
                vader_os_yield();
            }
            vader_os_lock(g_mark_lock);
        }
        vader_os_unlock(g_mark_lock);
    }
}

/* Help the open phase of the major that stopped `w`, once per phase. */
static void vader_gc_help(vader_worker_t* w) {
    atomic_fetch_add(&g_gc_helpers, 1u);
    vader_gc_help_fn fn = atomic_load(&g_gc_help);
    size_t round = atomic_load(&g_gc_help_round);
    if (fn != NULL && t_gc_help_seen != round) {
        t_gc_help_seen = round;
        fn(w);
    }
    atomic_fetch_sub(&g_gc_helpers, 1u);
}

/* Whether a phase of a major can take helpers. */
static bool vader_gc_helped(void) {
    return g_worker_count > 1u && g_gc_stop_guard != NULL;
}

/* Run a phase of a major from `w`, the world stopped: `own` on `w`, `help`
 * on every stopped worker that comes, then wait for the helpers to leave. */
static void vader_gc_run_phase(vader_worker_t* w, vader_gc_help_fn own, vader_gc_help_fn help) {
    if (!vader_gc_helped()) {
        own(w);
        return;
    }
    vader_os_lock(g_gc_stop_guard);
    t_gc_help_seen = atomic_fetch_add(&g_gc_help_round, 1u) + 1u;
    atomic_store(&g_gc_help, help);
    vader_os_cond_broadcast(g_gc_resumed);
    vader_os_unlock(g_gc_stop_guard);
    vader_scheduler_rouse_for_gc();
    own(w);
    atomic_store(&g_gc_help, NULL);
    while (atomic_load(&g_gc_helpers) != 0u) vader_os_yield();
}

/* Join the mark, unless it ended. */
static void vader_gc_mark_join(vader_worker_t* w) {
    vader_os_lock(g_mark_lock);
    bool join = g_mark_busy != 0u;
    if (join) __atomic_store_n(&g_mark_busy, g_mark_busy + 1u, __ATOMIC_RELAXED);
    vader_os_unlock(g_mark_lock);
    if (!join) return;
    w->cycle = VADER_CYCLE_MAJOR;
    w->gray_len = 0;
    vader_gc_mark_work(w);
    w->cycle = VADER_CYCLE_NONE;
}

/* The mark of a major, from `w`, the world stopped: from the roots, or with
 * `from_pool` from the gray objects a concurrent mark left in the pool. */
static void vader_gc_mark_all(vader_worker_t* w, bool from_pool) {
    w->cycle = VADER_CYCLE_MAJOR;
    w->gray_len = 0;
    if (g_mark_lock == NULL) g_mark_lock = vader_os_lock_new();
    g_mark_parallel = vader_gc_helped();
    atomic_store(&g_mark_next_share, from_pool ? g_worker_count + 1u : 0u);
    if (!from_pool) atomic_store(&g_mark_pool_len, 0u);
    atomic_store(&g_mark_idle, 0u);
    g_mark_busy = 1u;
    vader_gc_run_phase(w, vader_gc_mark_work, vader_gc_mark_join);
    g_mark_parallel = false;
}

/* Whether `w` must stay stopped, now or once it stops. */
static bool vader_gc_must_stop(const vader_worker_t* w) {
    if (__atomic_load_n(&vader_gc_stop_requested, __ATOMIC_SEQ_CST)) return true;
    vader_worker_t* by = atomic_load(&g_gc_trapped_by);
    return by != NULL && by != w;
}

static void vader_gc_pool_start(void) {
    vader_old_pool_start();
    g_gc_stop_guard = vader_os_lock_new();
    g_gc_stopped = vader_os_cond_new();
    g_gc_resumed = vader_os_cond_new();
}

/* Count `w` as stopped, its stack read from `sp` up, until
 * `vader_gc_step_in`. */
static void vader_gc_step_out(vader_worker_t* w, char* sp) {
    vader_os_lock(g_gc_stop_guard);
    w->stop_sp = sp;
    g_gc_outside++;
    if (__atomic_load_n(&vader_gc_stop_requested, __ATOMIC_SEQ_CST)) {
        vader_os_cond_signal(g_gc_stopped);
    }
    vader_os_unlock(g_gc_stop_guard);
}

/* Let `w` run again, once no collection needs it stopped. `held` is a lock its
 * caller holds, or NULL. */
static void vader_gc_step_in(vader_worker_t* w, vader_os_lock_t* held) {
    vader_os_lock(g_gc_stop_guard);
    while (vader_gc_must_stop(w)) {
        /* Never wait for a major holding `held`: a worker that waits to take it
         * would never stop. It is taken back before the guard, in the order
         * every other taker follows. */
        if (held != NULL) vader_os_unlock(held);
        while (vader_gc_must_stop(w)) {
            if (atomic_load(&w->minor_due) != 0) {
                vader_os_unlock(g_gc_stop_guard);
                vader_gc_trace_if_due(w);
                vader_os_lock(g_gc_stop_guard);
                continue;
            }
            if (atomic_load(&g_gc_help) != NULL && t_gc_help_seen != atomic_load(&g_gc_help_round)) {
                vader_os_unlock(g_gc_stop_guard);
                vader_gc_help(w);
                vader_os_lock(g_gc_stop_guard);
                continue;
            }
            vader_os_cond_wait(g_gc_resumed, g_gc_stop_guard, -1);
        }
        if (held == NULL) break;
        vader_os_unlock(g_gc_stop_guard);
        vader_os_lock(held);
        vader_os_lock(g_gc_stop_guard);
    }
    g_gc_outside--;
    w->stop_sp = NULL;
    vader_os_unlock(g_gc_stop_guard);
}

static VADER_NOINLINE void vader_gc_blocking(void (*op)(void* arg), void* arg, vader_os_lock_t* held) {
    if (g_gc_stop_guard == NULL) {
        if (op != NULL) op(arg);
        return;
    }
    vader_worker_t* w = &vader_worker;
    jmp_buf regs;
    VADER_SPILL_REGISTERS(regs);
    vader_gc_step_out(w, (char*) &regs);
    if (op != NULL) op(arg);
    vader_gc_step_in(w, held);
}

/* Set while the program is in the hands of C (`vader_gc_leave_to_c`): written by
 * the thread that started it alone. */
static bool g_gc_left_to_c = false;

static void vader_gc_leave_to_c(void) {
    /* The program has one worker, which stops for no other. */
    if (g_gc_stop_guard == NULL) return;
    vader_worker_t* w = &vader_worker;
    vader_gc_step_out(w, vader_virtual_thread_stack_top(w));
    g_gc_left_to_c = true;
}

static void vader_gc_return_from_c(void) {
    if (!g_gc_left_to_c) return;
    g_gc_left_to_c = false;
    vader_gc_step_in(&vader_worker, NULL);
}

static void vader_gc_safepoint(vader_os_lock_t* held) {
    if (__atomic_load_n(&vader_gc_stop_requested, __ATOMIC_RELAXED)) {
        vader_gc_blocking(NULL, NULL, held);
    }
}

void vader_gc_poll(void) {
    vader_gc_blocking(NULL, NULL, NULL);
}

/* Stop every other worker; false, with none stopped, when another worker ran a
 * major while this one waited for it to finish, or any collection with
 * `after_any`, so that none is due. With one worker there is nothing to stop. */
static bool vader_gc_stop_world(bool after_any) {
    if (g_gc_stop_guard == NULL) return true;
    vader_os_lock(g_gc_stop_guard);
    size_t seen = g_gc_majors;
    size_t seen_any = g_gc_collections;
    while (__atomic_load_n(&vader_gc_stop_requested, __ATOMIC_SEQ_CST)) {
        vader_os_unlock(g_gc_stop_guard);
        vader_gc_safepoint(NULL);
        vader_os_lock(g_gc_stop_guard);
    }
    if (g_gc_majors != seen || (after_any && g_gc_collections != seen_any)) {
        vader_os_unlock(g_gc_stop_guard);
        return false;
    }
    __atomic_store_n(&vader_gc_stop_requested, 1, __ATOMIC_SEQ_CST);
    /* A worker that allocates without leaving the inline path takes the slow
     * one, where it stops. */
    vader_alloc_limit_refresh_all();
    while (g_gc_outside + 1u < g_worker_count) {
        vader_os_cond_wait(g_gc_stopped, g_gc_stop_guard, -1);
    }
    vader_os_unlock(g_gc_stop_guard);
    return true;
}

/* Let the other workers go on, after a major when `major`. */
static void vader_gc_resume_world(bool major) {
    if (g_gc_stop_guard == NULL) return;
    vader_os_lock(g_gc_stop_guard);
    if (major) g_gc_majors++;
    g_gc_collections++;
    __atomic_store_n(&vader_gc_stop_requested, 0, __ATOMIC_SEQ_CST);
    vader_alloc_limit_refresh_all();
    vader_os_cond_broadcast(g_gc_resumed);
    vader_os_unlock(g_gc_stop_guard);
}

/* Trace and finish every young generation, the world stopped by `w`; whether
 * none of them holds a survivor after. ADR 0227. */
static bool vader_gc_minor_stopped(vader_worker_t* w) {
    if (g_worker_count == 1u) {
        vader_gc_minor_trace(w, true);
    } else {
        vader_young_span_note();
        g_minor_parallel = true;
        vader_os_lock(g_gc_stop_guard);
        atomic_store(&g_gc_minors_left, g_worker_count - 1u);
        for (size_t i = 0; i < g_worker_count; i++) {
            if (g_workers[i] != w) atomic_store(&g_workers[i]->minor_due, 1);
        }
        vader_os_cond_broadcast(g_gc_resumed);
        vader_os_unlock(g_gc_stop_guard);
        vader_gc_minor_trace(w, true);
        for (size_t i = 0; i < g_worker_count; i++) {
            vader_worker_t* x = g_workers[i];
            if (x != w) vader_gc_trace_if_due(x);
        }
        while (atomic_load(&g_gc_minors_left) != 0u) vader_os_yield();
        g_minor_parallel = false;
        vader_young_span_clear();
    }
    return vader_gc_minor_finish_all();
}

/* Empty every young generation, from `w`: a pointer into one may sit
 * anywhere, so a minor collects them all, every worker stopped. None when
 * another worker collected while this one waited. */
static void vader_gc_minor(vader_worker_t* w) {
    if (!g_gc_initialized) return;
    /* Sweep first, while the others go on: the promotions then reuse swept
     * regions instead of carving new ones. A region another worker sweeps is
     * swept before it stops. */
    vader_old_sweep_drain(w);
    if (!vader_gc_stop_world(true)) return;
    (void) vader_gc_minor_stopped(w);
    vader_gc_resume_world(false);
}

static void vader_gc_stop_for_trap(void) {
    vader_worker_t* w = &vader_worker;
    vader_worker_t* none = NULL;
    if (!atomic_compare_exchange_strong(&g_gc_trapped_by, &none, w)) {
        /* Another worker trapped first: this one never returns from the wait,
         * and one worker alone traps again only in a defer, which aborts. */
        vader_gc_blocking(NULL, NULL, NULL);
        abort();
    }
    if (g_gc_stop_guard == NULL) return;
    /* A worker that collects has stopped the others already. */
    if (w->cycle != VADER_CYCLE_NONE) return;
    /* The stop waits until every other worker is stopped; `g_gc_trapped_by`,
     * set before, keeps them so through the resume, which lets this worker
     * alone go on, and collect as it needs. */
    while (!vader_gc_stop_world(false)) continue;
    vader_gc_resume_world(false);
}

/* ---- verification (VADER_GC_VERIFY) -------------------------------------- */

/* After a minor of the worker of this thread, the young memory it left: its
 * walk reads the slots of each old object once, for a pointer there. Workers
 * run their minors at once, each its own walk. */
static _Thread_local const char* t_verify_left_base;
static _Thread_local const char* t_verify_left_end;

/* The index of `x` among the workers, or the worker count for NULL. */
static size_t vader_gc_verify_worker_index(const vader_worker_t* x) {
    for (size_t i = 0; i < g_worker_count; i++) {
        if (g_workers[i] == x) return i;
    }
    return g_worker_count;
}

/* What the walk after a minor does with each slot `w` reads: trap on the young
 * memory the minor left. */
static void vader_gc_verify_reach(vader_worker_t* w, void* p) {
    const char* q = (const char*) p;
    if (q < t_verify_left_base || q >= t_verify_left_end) return;
    fprintf(stderr, "VADER_GC_VERIFY: an old object or a root points to %p, in the young "
            "memory worker %zu left in a minor\n", p, vader_gc_verify_worker_index(w));
    vader_trap("VADER_GC_VERIFY: an old object or a root kept a young referent the minor moved");
}

/* Scan the old object `obj` for the `VADER_GC_VERIFY` walk after a minor, by
 * the worker `ctx`. */
static void vader_gc_verify_old_object(char* obj, uint32_t type_index, void* ctx) {
    (void) type_index;
    (void) vader_gc_scan_object((vader_worker_t*) ctx, obj);
}

/* After a minor of `w`, which left `[left_base, left_end)`: no old object and no
 * root of any worker points there. One that does held a young referent the
 * minor did not see, and keeps its old address. Run with every worker stopped,
 * before `w` runs Vader code again. */
static void vader_gc_verify_minor(vader_worker_t* w, const char* left_base, const char* left_end) {
    if (left_base == left_end) return;
    vader_cycle_t saved = w->cycle;
    w->cycle = VADER_CYCLE_VERIFY;
    t_verify_left_base = left_base;
    t_verify_left_end = left_end;
    vader_old_foreach_live(vader_gc_verify_old_object, w);
    /* Every thread, the minor read only those that ran. */
    for (size_t i = 0; i < g_worker_count; i++) vader_gc_scan_roots(w, g_workers[i]);
    vader_gc_scan_unstarted(w);
    t_verify_left_base = NULL;
    t_verify_left_end = NULL;
    w->cycle = saved;
}

/* A published array buffer or byte buffer fits the slot `s` of `slot_size`
 * bytes it lies in, and an array buffer holds no more elements than it has
 * room for: a copy published before it is written breaks both. */
static void vader_gc_verify_whole(char* s, size_t slot_size) {
    uint32_t type_index = ((vader_obj_header_t*) s)->type_index;
    if (type_index != VADER_TYPE_INDEX_ARRAY_BUF && type_index != VADER_TYPE_INDEX_BUFFER) return;
    size_t bytes = vader_gc_obj_size(s, type_index);
    bool whole = bytes <= slot_size;
    if (type_index == VADER_TYPE_INDEX_ARRAY_BUF) {
        const vader_array_buf_t* buf = (const vader_array_buf_t*) s;
        whole = whole && buf->length <= buf->capacity;
    }
    if (whole) return;
    fprintf(stderr, "VADER_GC_VERIFY: buffer %p of %zu bytes in a slot of %zu\n", (void*) s, bytes, slot_size);
    vader_trap("VADER_GC_VERIFY: a published buffer is not whole");
}

/* ---- the concurrent mark ------------------------------------------------- */

/* A concurrent mark begins with the world stopped, right after every young
 * generation emptied: it marks the roots then and lets the workers go. They
 * mark what the roots reach a quantum at a time, when they allocate past their
 * piece or have nothing to run, while every store into an old object grays the
 * value it overwrites first (`vader_gc_satb_*`): what the heap held at the
 * start is marked whatever the mutators move. What is born meanwhile is born
 * marked: the epoch the start toggled is the one a promotion or an allocation
 * in old stamps, and an atom is marked as it is interned. The mark ends with
 * the world stopped again, which drains what is left and sweeps. */

/* Objects a quantum marks at most. */
#define VADER_MARK_QUANTUM 16384u
/* Grays a store keeps before it hands them to the pool. */
#define VADER_SATB_CHUNK 256u
/* The most a quantum takes from the pool. */
#define VADER_QUANTUM_TAKE 256u

/* Set when a marker found the pool empty and no quantum under way: the next
 * allocation past a piece ends the mark. */
static _Atomic int g_gc_mark_drained = 0;
/* Quanta under way, under `g_mark_lock`: their gray objects are out of the
 * pool, so an empty pool does not mean the mark is done. */
static size_t g_gc_quanta_active = 0;

static void vader_gc_satb_flush(vader_worker_t* w) {
    vader_gc_pool_put(w->satb_stack, w->satb_len);
    w->satb_len = 0u;
}

/* Gray `p` for the markers, when it is an object of old not marked yet. */
static void vader_gc_satb_shade(void* p) {
    if (!vader_gc_is_old_object(p)) return;
    if (!vader_gc_try_mark((vader_obj_header_t*) p)) return;
    vader_worker_t* w = &vader_worker;
    if (w->satb_stack == NULL) {
        w->satb_stack = (char**) malloc(VADER_SATB_CHUNK * sizeof(char*));
        if (w->satb_stack == NULL) vader_trap("vader_gc_satb: malloc failed");
    }
    w->satb_stack[w->satb_len++] = (char*) p;
    if (w->satb_len == VADER_SATB_CHUNK) vader_gc_satb_flush(w);
}

void vader_gc_satb_ref(const void* obj, void* old) {
    if (old != NULL && vader_in_old(obj)) vader_gc_satb_shade(old);
}

void vader_gc_satb_box(const void* obj, vader_box_t old) {
    if (!vader_in_old(obj)) return;
    vader_atom_mark_box(&old);
    if (vader_box_holds_object(old) && old.payload.obj != NULL) vader_gc_satb_shade(old.payload.obj);
}

void vader_gc_satb_atom(const void* obj, uint32_t old) {
    if (vader_in_old(obj)) vader_atom_mark((vader_atom_t) old);
}

static bool vader_gc_mark_pending(void) {
    return vader_gc_is_marking() && atomic_load_explicit(&g_mark_pool_len, memory_order_relaxed) != 0u;
}

static bool vader_gc_mark_some(vader_worker_t* w) {
    if (!vader_gc_is_marking()) return false;
    /* Nothing to take, and the end already seen: spare the lock. */
    if (atomic_load(&g_gc_mark_drained)
        && atomic_load_explicit(&g_mark_pool_len, memory_order_relaxed) == 0u) {
        return false;
    }
    vader_os_lock(g_mark_lock);
    /* Ended meanwhile, by a stop or by the exit of the program. */
    if (!vader_gc_is_marking()) {
        vader_os_unlock(g_mark_lock);
        return false;
    }
    size_t take = vader_gc_pool_take(w, VADER_QUANTUM_TAKE);
    if (take != 0u) {
        g_gc_quanta_active++;
    } else if (g_gc_quanta_active == 0u) {
        atomic_store(&g_gc_mark_drained, 1);
    }
    vader_os_unlock(g_mark_lock);
    if (take == 0u) return false;
    w->cycle = VADER_CYCLE_MAJOR;
    char* obj = NULL;
    for (size_t budget = VADER_MARK_QUANTUM; budget > 0u && vader_gray_pop(w, &obj); budget--) {
        (void) vader_gc_scan_object(w, obj);
    }
    w->cycle = VADER_CYCLE_NONE;
    /* A minor empties the gray stack: none is kept past the quantum. */
    vader_gc_pool_put(w->gray_stack, w->gray_len);
    w->gray_len = 0u;
    vader_os_lock(g_mark_lock);
    g_gc_quanta_active--;
    vader_os_unlock(g_mark_lock);
    return true;
}

/* The root share of the start of a concurrent mark: its gray objects go to
 * the pool, for the workers to mark once they resume. */
static void vader_gc_mark_roots_work(vader_worker_t* w) {
    w->cycle = VADER_CYCLE_MAJOR;
    w->gray_len = 0u;
    size_t i;
    while ((i = atomic_fetch_add(&g_mark_next_share, 1u)) <= g_worker_count) {
        vader_gc_mark_share(w, i);
    }
    vader_gc_pool_put(w->gray_stack, w->gray_len);
    w->gray_len = 0u;
    w->cycle = VADER_CYCLE_NONE;
}

/* Drain every young generation, from `w`, the world stopped: a minor each,
 * with its own roots. Survivors that earned tenure promote into the slab; the
 * rest, and any the slab cannot take, stay in young.from. */
static void vader_gc_drain_young_all(vader_worker_t* w) {
    vader_young_span_note();
    for (size_t i = 0; i < g_worker_count; i++) {
        g_workers[i]->cycle = VADER_CYCLE_MAJOR_DRAIN;
        vader_gc_minor_trace(g_workers[i], g_workers[i] == w);
    }
    vader_young_span_clear();
    (void) vader_gc_minor_finish_all();
    for (size_t i = 0; i < g_worker_count; i++) g_workers[i]->cycle = VADER_CYCLE_NONE;
}

static void vader_gc_sweep_all(vader_worker_t* w);

/* Finish the sweep of the last major, with the stopped workers: before the
 * epoch turns, which would make its dead objects read as marked. */
static void vader_gc_sweep_finish(vader_worker_t* w) {
    if (!vader_old_sweep_pending()) return;
    vader_gc_run_phase(w, vader_old_sweep_drain, vader_old_sweep_drain);
    vader_old_sweep_rest();
}

/* Begin a concurrent mark, unless one runs. */
static void vader_gc_cycle_start(void) {
    if (!g_gc_initialized || vader_gc_marking) return;
    vader_worker_t* w = &vader_worker;
    if (!vader_gc_stop_world(false)) return;
    if (vader_gc_marking) {
        vader_gc_resume_world(false);
        return;
    }
    vader_gc_sweep_finish(w);
    vader_gc_drain_young_all(w);
    g_mark_value = (g_mark_value == 1u) ? 2u : 1u;
    if (g_mark_lock == NULL) g_mark_lock = vader_os_lock_new();
    g_mark_parallel = true;
    atomic_store(&g_mark_pool_len, 0u);
    atomic_store(&g_mark_next_share, 0u);
    jmp_buf regs;
    VADER_SPILL_REGISTERS(regs);
    w->stop_sp = (char*) &regs;
    vader_gc_run_phase(w, vader_gc_mark_roots_work, vader_gc_mark_roots_work);
    w->stop_sp = NULL;
    atomic_store(&g_gc_mark_drained, 0);
    vader_gc_marking = 1;
    vader_gc_resume_world(false);
}

/* The objects of old the current epoch marks. */
static size_t vader_gc_count_marked(void) {
    size_t count = 0;
    for (size_t i = 0; i < g_old_region_count; i++) {
        const vader_old_region_t* r = &g_old_region_table[i];
        for (char* slot = r->base; slot < r->cur; slot += r->slot_size) {
            if (((vader_obj_header_t*) slot)->mark == g_mark_value) count++;
        }
    }
    return count;
}

/* With `VADER_GC_VERIFY`: trap if a mark from the precise roots finds an
 * object of old the concurrent mark left unmarked, which a store without its
 * barrier lets happen. Not from the C stacks, where a word may still name what
 * died before the mark began, nor from young, which holds objects half
 * written; not the atoms, which a box marks by any value its low word holds.
 * The world is stopped. */
static void vader_gc_verify_concurrent(vader_worker_t* w) {
    size_t objects = vader_gc_count_marked();
    g_mark_precise_only = true;
    vader_gc_mark_all(w, false);
    g_mark_precise_only = false;
    if (vader_gc_count_marked() != objects) {
        vader_trap("VADER_GC_VERIFY: the concurrent mark missed an object of old");
    }
}

/* End the concurrent mark, the world stopped: mark what is left gray, the
 * stores' grays included, then sweep. */
static void vader_gc_cycle_end(vader_worker_t* w) {
    for (size_t i = 0; i < g_worker_count; i++) vader_gc_satb_flush(g_workers[i]);
    vader_gc_marking = 0;
    vader_gc_mark_all(w, true);
    if (VADER_UNLIKELY(g_gc_verify)) vader_gc_verify_concurrent(w);
    vader_gc_sweep_all(w);
}

/* Drop the concurrent mark and the sweep as the program exits: a worker that
 * rests may run a quantum or sweep a region still, over a heap the exit is
 * about to free. */
static void vader_gc_background_abandon(void) {
    vader_old_sweep_abandon();
    if (g_mark_lock == NULL) return;
    vader_os_lock(g_mark_lock);
    /* A resting worker reads it without the lock (`vader_gc_is_marking`). */
    __atomic_store_n(&vader_gc_marking, 0, __ATOMIC_RELAXED);
    while (g_gc_quanta_active != 0u) {
        vader_os_unlock(g_mark_lock);
        vader_os_yield();
        vader_os_lock(g_mark_lock);
    }
    vader_os_unlock(g_mark_lock);
}

/* End the concurrent mark from `w`, at a safepoint. */
static void vader_gc_cycle_finish(void) {
    if (!vader_gc_marking) return;
    vader_worker_t* w = &vader_worker;
    if (!vader_gc_stop_world(false)) return;
    if (!vader_gc_marking) {
        vader_gc_resume_world(false);
        return;
    }
    vader_gc_cycle_end(w);
    vader_gc_resume_world(true);
}

/* ---- the major ----------------------------------------------------------- */

void vader_major_collect(void) {
    if (!g_gc_initialized) return;
    vader_worker_t* w = &vader_worker;
    if (!vader_gc_stop_world(false)) return;
    /* A concurrent mark that runs ends here instead. */
    if (vader_gc_marking) {
        vader_gc_cycle_end(w);
        vader_gc_sweep_finish(w);
        vader_gc_resume_world(true);
        return;
    }
    vader_gc_sweep_finish(w);

    /* 1. Drain every young generation. */
    vader_gc_drain_young_all(w);

    /* 2. Toggle the epoch mark value. Last epoch's live objects carry the old
     * value, so they now read as "unmarked" with no clear pass; the mark phase
     * re-marks every reachable old object to the new value. (Objects promoted in
     * step 1 carry the pre-toggle value and are likewise re-marked below.) */
    g_mark_value = (g_mark_value == 1u) ? 2u : 1u;

    /* 3. Mark, shared with the stopped workers. Old objects don't move:
     * vader_gc_forward sets the mark bit and pushes to the gray worklist instead
     * of copying. Seed from the roots of every worker + every young survivor
     * (kept whole during the old pass; scanning them marks the old objects they
     * reference), then drain the gray worklists for the transitive old->old
     * closure. Any marker may scan this worker's stack: from its spilled
     * registers up, as for a worker stopped in `vader_gc_blocking`. */
    jmp_buf regs;
    VADER_SPILL_REGISTERS(regs);
    w->stop_sp = (char*) &regs;
    vader_gc_mark_all(w, false);
    w->stop_sp = NULL;
    vader_gc_sweep_all(w);
    vader_gc_sweep_finish(w);
    vader_gc_resume_world(true);
}

/* Sweep after a mark, from `w`, the world stopped: the atoms now, the regions
 * as the workers go on. */
static void vader_gc_sweep_all(vader_worker_t* w) {
    w->cycle = VADER_CYCLE_NONE;
    w->counts.collections++;
    vader_atom_gc_collect();
    g_mark_parallel = false;
    /* The card table stays as it is. The drain's minor left a card dirty
     * exactly where an old object points young, and the mark moves nothing.
     * Dirtying more would make the next minor rescan every live old object. */
    vader_old_sweep_open();
}

/* Public alias. `runtime.collect()` in Vader maps here; tests rely on it
 * forcing a full collection (mark-sweep over old, not just minor). */
void vader_gc_collect(void) {
    vader_major_collect();
}

vader_gc_stats_t vader_gc_get_stats(void) {
    vader_gc_stats_t s = {0};
    s.arena_size = g_old_capacity;
    /* Old live bytes plus each young generation's allocation high-water, NOT a
     * live count, see `bytes_used`'s note in vader.h for what the two halves
     * mean and why they differ. */
    s.bytes_used = vader_old_live();
    for (size_t i = 0; i < g_worker_count; i++) {
        const vader_worker_t* w = g_workers[i];
        s.bytes_used += (size_t)(w->young.from.cur - w->young.from.base);
        s.total_collections += w->counts.collections;
        s.total_copied += w->counts.copied;
        s.total_alloc_bytes += w->counts.alloc_bytes;
        s.total_alloc_count += w->counts.alloc_count;
    }
    return s;
}

int64_t vader_gc_statistic(int32_t which) {
    vader_gc_stats_t s = vader_gc_get_stats();
    switch (which) {
    case VADER_STATISTIC_COLLECTIONS: return (int64_t) s.total_collections;
    case VADER_STATISTIC_BYTES_USED: return (int64_t) s.bytes_used;
    case VADER_STATISTIC_BYTES_COPIED: return (int64_t) s.total_copied;
    case VADER_STATISTIC_ALLOCATED_BYTES: return (int64_t) s.total_alloc_bytes;
    case VADER_STATISTIC_ALLOCATIONS: return (int64_t) s.total_alloc_count;
    default: return 0;
    }
}

/* From here on a lend may collect, so every shared buffer must be still: the
 * ones sliced before now are promoted, inside a collection that rewrites every
 * header of them. Invariant: vader.h, `VADER_ARRAY_RESOLVE_BUF`. */
void vader_ffi_callback_first_escape(void) {
    vader_ffi_callback_escaped = 1u;
    g_minor_promote_shared = 1u;
    (void) vader_gc_minor_empties(&vader_worker);
    g_minor_promote_shared = 0u;
}

/* Force a young object into the NON-MOVING old generation so a pointer into it
 * survives a foreign call, leaving a forwarding pointer behind.
 *
 * NOT a pin: the object MOVES, outside any collection, so the caller must
 * rewrite every reference to it. For an array data buffer that is the one header
 * the caller holds: a buffer with a second header was sliced and marked shared
 * (`vader_array_slice`), and the lend leaves it alone. An object
 * Vader holds directly is NOT safe to move this way: the caller's own local
 * would keep addressing the evacuated copy until the next minor rewrote it, and
 * every write in between would be lost. Those root the pointer across the call
 * instead.
 *
 * Tenuring is permanent: the old generation is non-moving, so the object never
 * returns to young and only a major reclaims it. That is why the caller gates on
 * `vader_ffi_callback_escaped` rather than doing this on every lend.
 *
 * Returns the tenured address, or the original when the old generation is at its
 * cap: the object then stays movable. */
static void* vader_gc_force_tenure(void* obj) {
    if (vader_in_old(obj) || !vader_in_any_young(obj)) return obj;   /* old or immortal: already still */
    vader_obj_header_t* hdr = (vader_obj_header_t*) obj;
    void* copy = vader_obj_forwarded_to(obj);
    if (copy != NULL) return copy;
    size_t bytes = vader_gc_obj_size(obj, hdr->type_index);
    if (bytes == 0) return obj;
    void* dst = vader_gc_promote(&vader_worker, obj, bytes, VADER_TENURE_AGE);
    if (dst == NULL) return obj;
    /* No cycle is running to trace the copy, so mark its card: the next minor
     * scans it for old->young edges. */
    VADER_WRITE_BARRIER(dst);
    return dst;
}
