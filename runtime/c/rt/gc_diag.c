/* rt/gc_diag.c: the collector's debugging switches and reports. What each
 * switch does is in docs/RUNTIME.md, under "Memory". Each is read once, as the
 * collector starts: changing the variable later does nothing. */

#include "internal.h"

/* `VADER_GC_STRESS`: a minor at every allocation, so that every safepoint walks
 * the shadow stacks. Atoms are collected by a major alone, which
 * `VADER_GC_STRESS_MAJOR` runs at every allocation instead. */
static bool g_gc_stress = false;
static bool g_gc_stress_major = false;
static bool g_gc_stress_conc = false;

/* `VADER_GC_STRESS_SWITCH`: a major before every switch between virtual
 * threads, which walks each parked thread while it is parked. */
static bool g_gc_stress_switch = false;

/* `VADER_GC_CHECK_BOX`: a trap on a box whose tag is neither 0 nor a type
 * index, and on a root that is not aligned as every object is
 * (`vader_gc_check_object_alignment`). */
static bool g_gc_check_box = false;

/* `VADER_GC_NO_CSTACK_SCAN`: no conservative scan of the C stacks. It frees
 * objects a C local alone keeps alive: a diagnostic, never a setting. */
static bool g_gc_no_cstack_scan = false;

/* `VADER_GC_POISON`: the young bytes a minor leaves are filled with
 * `VADER_GC_POISON_BYTE`, so that a read of one fails at once
 * (docs/adr/0107). */
static bool g_gc_poison = false;

/* `VADER_GC_VERIFY`: each minor checks that nothing points into the young
 * memory it left (`vader_gc_verify_minor`), each scan of the cards that a
 * buffer fits its slot. */
static bool g_gc_verify = false;

static bool g_gc_profile = false;

/* A root that is not aligned as every object is (`VADER_GC_ALIGN`) is stray
 * bytes that fell in the range of an arena: forwarding it would write the
 * forwarding pointer into it. Armed by `VADER_GC_CHECK_BOX` in every build,
 * since the layout of a release build decides which stray bytes a root shows.
 * Out of line: `vader_gc_forward` tests the switch itself. */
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
