/* rt/gc_diag.c: the collector's debugging switches and reports.
 *
 * `VADER_GC_STRESS`, `VADER_GC_STRESS_MAJOR`, `VADER_GC_STRESS_SWITCH`,
 * `VADER_GC_CHECK_BOX`, `VADER_GC_POISON`, `VADER_GC_VERIFY` and
 * `VADER_GC_NO_CSTACK_SCAN` change how the collector runs; `VADER_GC_PROFILE`
 * prints what it saw. */

#include "internal.h"

/* Stress mode: set via `VADER_GC_STRESS=1`. When enabled, every
 * `vader_gc_alloc` triggers a minor collect. Forces every safepoint to
 * exercise the full shadow-stack walk, which turns intermittent rooting bugs
 * into deterministic failures. Atoms are collected only by a major:
 * `VADER_GC_STRESS_MAJOR` exercises them. Off by default: it slows a run by
 * orders of magnitude.
 * Captured once on init; the env var has no effect mid-run. */
static bool g_gc_stress = false;

/* Major-stress mode: set via `VADER_GC_STRESS_MAJOR=1`. The mark-sweep analog
 * of VADER_GC_STRESS: every `vader_gc_alloc` forces a FULL major (mark + sweep),
 * so the non-moving old gen's trace, free-list rebuild, and promotion-into-slab
 * paths run at every safepoint: turning intermittent old-gen rooting / sweep
 * bugs into deterministic failures. Even slower than STRESS; debug-only. */
static bool g_gc_stress_major = false;

/* Switch-stress mode: set via `VADER_GC_STRESS_SWITCH=1`. Every switch between
 * virtual threads (rt/virtual_threads.c) forces a full major first, so the
 * frames, defers and stack of each thread that is not running are walked while
 * that thread is parked. */
static bool g_gc_stress_switch = false;

/* Box-tag corruption check: set via `VADER_GC_CHECK_BOX=1`. When enabled,
 * `vader_gc_scan_box` traps the first time it meets a box whose `tag` is
 * neither NULL (0) nor a valid type index (< vader_type_info_count). Such a
 * tag can only be stray bytes (a heap-pointer's low 32 bits), so it pinpoints
 * which GC cycle first observes a corrupted box, and whether the box's
 * payload still points at a valid heap object (tag-only clobber) or not. Off
 * by default: the scan's existing `tag >= count` fast-path stays silent.
 *
 * The same switch also arms `vader_gc_check_object_alignment` below. */
static bool g_gc_check_box = false;

/* Skips `vader_gc_mark_cstack_conservative`: set via `VADER_GC_NO_CSTACK_SCAN=1`.
 *
 * That scan covers refs the precise shadow stack does not root: a live old ref
 * can sit only in a C local or a register. Skipping it therefore DROPS LIVE
 * OBJECTS. It is a diagnostic: with it on, a failure names a ref the precise
 * rooting misses, and never a tuning knob. */
static bool g_gc_no_cstack_scan = false;

/* Young poison mode, set via `VADER_GC_POISON=1`: at the end of every minor, the
 * young bytes it abandons are filled with VADER_GC_POISON_BYTE, so a read of an
 * abandoned object fails at once (docs/adr/0107). Off by default. */
static bool g_gc_poison = false;

/* Set via `VADER_GC_VERIFY=1`: each minor checks that nothing points into the
 * young memory it left (`vader_gc_verify_minor`), and each scan of the cards
 * that a buffer fits its slot. Off by default. */
static bool g_gc_verify = false;

static bool g_gc_profile = false;

/* Root-candidate alignment check: same `VADER_GC_CHECK_BOX=1` switch, because
 * it catches the same disease one step earlier. Every arena hands out slots
 * through `vader_gc_align` (VADER_GC_ALIGN == 8), so a live object's address is
 * ALWAYS a multiple of 8. A root cell offering something else is not an object:
 * it is stray bytes that happen to land inside an arena's range, and the range
 * check alone waves it through.
 *
 * Letting it through is not a missed root, it is a WRITE: `vader_gc_forward`
 * reaches `vader_gc_copy_into`, which stores the forwarding pointer INTO the
 * source: 8 bytes at an arbitrary arena address, silently. This check catches
 * it in the shipped binary, on demand.
 *
 * Deliberately NOT `#ifndef NDEBUG`: stack layout decides which stray bytes are
 * visible, so the bug may show only in an optimised release build, where a
 * debug-only guard would not exist.
 *
 * Out of line: `vader_gc_forward` tests the flag itself, a single load-and-test
 * the branch predictor never misses. */
static VADER_NOINLINE void vader_gc_check_object_alignment(const void* obj, uint32_t type_index) {
    if (((uintptr_t) obj & (uintptr_t)(VADER_GC_ALIGN - 1u)) == 0u) return;
    fprintf(stderr,
        "\n[VADER_GC_CHECK_BOX] root candidate is not %u-aligned (cycle=%d)\n"
        "  address    : %p  (%u mod %u)\n"
        "  claimed tag: %u\n"
        "  in young   : %s\n"
        "  in old     : %s\n"
        "Every arena slot is %u-aligned, so this is stray bytes read from a root\n"
        "cell, not an object. Forwarding it would WRITE the forwarding pointer\n"
        "into it. Run under a debugger to see which root cell holds it.\n",
        VADER_GC_ALIGN, vader_worker.cycle,
        obj, (unsigned)((uintptr_t) obj & (uintptr_t)(VADER_GC_ALIGN - 1u)), VADER_GC_ALIGN,
        type_index,
        vader_in_young_from(&vader_worker, obj) ? "yes" : "no",
        vader_in_old(obj)        ? "yes" : "no",
        VADER_GC_ALIGN);
    vader_trap("VADER_GC_CHECK_BOX: root candidate is not object-aligned");
}

/* VADER_GC_CHECK_BOX diagnostic. `boxp->tag` is out of the valid type-index
 * range: it can only be stray bytes (typically a heap pointer's low 32 bits).
 * Dump where the box lives and, crucially, whether `payload.obj` still points
 * at a live arena object: if so this is a TAG-ONLY clobber (a 4-byte write into
 * the box's tag while the payload survived), which narrows the culprit write. */
static void vader_gc_box_tag_corrupt(const vader_box_t* boxp) {
    const char* box_loc =
        vader_in_young_from(&vader_worker, boxp) ? "young-from" :
        vader_in_old(boxp)        ? "old"        : "off-heap (root/stack)";
    void* payload = boxp->payload.obj;
    int pl_live = payload != NULL
        && (vader_in_young_from(&vader_worker, payload) || vader_in_old(payload));
    const char* pl_loc =
        payload == NULL              ? "NULL" :
        vader_in_young_from(&vader_worker, payload) ? "young-from" :
        vader_in_old(payload)        ? "old" : "off-heap/garbage";
    fprintf(stderr,
        "\n[VADER_GC_CHECK_BOX] corrupt box tag during scan (cycle=%d)\n"
        "  box @ %p (%s)\n"
        "  tag = %u (0x%08x)  [valid range 0..%zu)\n"
        "  payload bits = 0x%016llx -> %p (%s)\n",
        (int) vader_worker.cycle, (const void*) boxp, box_loc,
        boxp->tag, boxp->tag, (size_t) vader_type_info_count,
        (unsigned long long) boxp->payload.i, payload, pl_loc);
    if (pl_live) {
        const vader_obj_header_t* h = (const vader_obj_header_t*) payload;
        fprintf(stderr,
            "  -> referent header: type_index = %u, age = %u, forwarded to %p\n"
            "     => TAG-ONLY clobber: payload still references a live object;\n"
            "        the box tag SHOULD have been this referent's BcType index.\n",
            h->type_index, (unsigned) h->age, vader_obj_forwarded_to(h));
    }
    vader_trap("VADER_GC_CHECK_BOX: box tag is not a valid type index");
}

/* ---- VADER_GC_PROFILE: live-set breakdown by type ------------------------ */

typedef struct {
    uint32_t type_index;
    uint64_t count;
    uint64_t bytes;
} vader_gc_prof_entry_t;

static int vader_gc_prof_cmp(const void* a, const void* b) {
    uint64_t bb = ((const vader_gc_prof_entry_t*) b)->bytes;
    uint64_t ba = ((const vader_gc_prof_entry_t*) a)->bytes;
    if (bb > ba) return 1;
    if (bb < ba) return -1;
    return 0;
}

/* Per-object tally, shared by the walk of young and that of old. */
typedef struct {
    vader_gc_prof_entry_t* tally;
    size_t* total;
} vader_gc_prof_ctx_t;

static void vader_gc_prof_tally(char* scan, uint32_t type_index, void* vctx) {
    vader_gc_prof_ctx_t* c = (vader_gc_prof_ctx_t*) vctx;
    size_t bytes = vader_gc_obj_size(scan, type_index);
    if (bytes == 0) return;
    size_t bucket = 0;
    if (type_index == VADER_TYPE_INDEX_ARRAY_BUF) {
        bucket = vader_type_info_count;
    } else if (type_index < vader_type_info_count) {
        bucket = type_index;
    }
    c->tally[bucket].count += 1u;
    c->tally[bucket].bytes += bytes;
    *c->total += bytes;
}

/* Walk young's from-space and old's live slots and tally objects bucketed by
 * type_index. Sort by total bytes, print top-20. Called via atexit when
 * VADER_GC_PROFILE is set, and inline from the OOM trap (abort() skips
 * atexit). */
static void vader_gc_profile_dump(void) {
    if (!g_gc_initialized) return;
    /* +1 for the ARRAY_BUF sentinel bucket. ARRAY_BUF objects (header tag
     * VADER_TYPE_INDEX_ARRAY_BUF) are tallied into this one extra bucket, just
     * past the real type indices [0, count), see the bucketing + display below. */
    size_t nbuckets = vader_type_info_count + 1u;
    const size_t array_buf_bucket = vader_type_info_count;
    vader_gc_prof_entry_t* tally = (vader_gc_prof_entry_t*) calloc(nbuckets, sizeof(vader_gc_prof_entry_t));
    if (tally == NULL) return;
    for (size_t i = 0; i < nbuckets; i++) tally[i].type_index = (uint32_t) i;

    /* Young: one contiguous from-space walk. Old: the non-moving slab's live
     * slots, by region. The BUFFER sentinel has no dedicated bucket: it falls
     * into bucket 0 (a cosmetic miscount in this debug-only profile, never a
     * GC-correctness issue ; the size walk handles its bytes correctly). */
    size_t totals[2] = { 0, 0 };
    vader_gc_prof_ctx_t cy = { tally, &totals[0] };
    vader_young_foreach(vader_gc_prof_tally, &cy);
    vader_gc_prof_ctx_t co = { tally, &totals[1] };
    vader_old_foreach_live(vader_gc_prof_tally, &co);
    qsort(tally, nbuckets, sizeof(vader_gc_prof_entry_t), vader_gc_prof_cmp);

    fprintf(stderr, "\n=== vader_gc_profile : live-set breakdown ===\n");
    fprintf(stderr, "young from-space : %.2f MB live (of %zu MB arena)\n",
            (double) totals[0] / (1024.0 * 1024.0),
            vader_worker.young.half_bytes / (1024u * 1024u));
    fprintf(stderr, "old   slab       : %.2f MB live (bump %.2f MB / reservation %.0f MB)\n",
            (double) totals[1] / (1024.0 * 1024.0),
            (double) (size_t)(g_old_bump - g_old_block) / (1024.0 * 1024.0),
            g_old_capacity / (1024.0 * 1024.0));
    fprintf(stderr, "top-20 buckets (by bytes) :\n");
    fprintf(stderr, "  %-12s %-10s %-12s %-12s %s\n",
            "type_index", "kind", "obj_size", "count", "total_bytes");
    size_t shown = 0;
    for (size_t i = 0; i < nbuckets && shown < 20u; i++) {
        if (tally[i].bytes == 0) break;
        uint32_t ti = tally[i].type_index;
        const char* kind_name = "?";
        size_t obj_size = 0;
        /* After bucketing, every ARRAY_BUF object sits in `array_buf_bucket` ;
         * the raw VADER_TYPE_INDEX_ARRAY_BUF header tag never reaches here. */
        if (ti == array_buf_bucket) {
            kind_name = "ARRAY_BUF";
        } else if (ti < vader_type_info_count) {
            const vader_type_info_t* info = &vader_type_info_table[ti];
            switch (info->kind) {
                case VADER_TYPE_KIND_NONE:       kind_name = "NONE"; break;
                case VADER_TYPE_KIND_STRUCT:     kind_name = "STRUCT"; break;
                case VADER_TYPE_KIND_ARRAY:      kind_name = "ARRAY"; break;
                case VADER_TYPE_KIND_FN:         kind_name = "FN"; break;
            }
            obj_size = vader_obj_bytes(info->size);
        }
        fprintf(stderr, "  %-12u %-10s %-12zu %-12llu %llu\n",
                ti, kind_name, obj_size,
                (unsigned long long) tally[i].count,
                (unsigned long long) tally[i].bytes);
        shown++;
    }
    free(tally);
}
