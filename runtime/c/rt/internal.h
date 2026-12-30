/* rt/internal.h: what the parts of the runtime share.
 *
 * Each part of rt/ includes this header first, and parses on its own against
 * it (tools/repo_checks/runtime_parts.vader): a part that reaches into another
 * without a declaration here fails that check. Declarations stay `static`, since the
 * parts end up in one translation unit (vader_runtime.c). */

#ifndef VADER_RT_INTERNAL_H
#define VADER_RT_INTERNAL_H

/* POSIX and glibc's default extras, not `_GNU_SOURCE` (which vader.h sets for
 * emitted code): it also turns on glibc's C23 bindings, under which glibc 2.38
 * and later resolve `strtoul`, `strtoull` and `fscanf` to `__isoc23_*` symbols,
 * and a binary calling those needs glibc 2.38 to start. The one GNU function
 * the runtime calls is declared by hand in rt/os_posix.c. */
#if defined(__linux__) && !defined(_DEFAULT_SOURCE)
#  define _DEFAULT_SOURCE
#endif

#include "../vader.h"

#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdatomic.h>
#include <setjmp.h>   /* setjmp: flush callee-saved registers for the conservative old-gen stack scan */

/* The span that keeps apart what two workers write: the cache line of an Apple
 * core, and the pair of lines an x86_64 core fetches together. Two words closer
 * than this, written by two cores, make each core wait on the other's traffic. */
#define VADER_LINE_BYTES 128u

/* A lock of the OS, and a condition a thread waits on under it
 * (rt/os_posix.c, rt/os_windows.c). */
typedef struct vader_os_lock vader_os_lock_t;
typedef struct vader_os_cond vader_os_cond_t;

/* Tell the processor that this thread spins on a lock. */
static inline void vader_spin_pause(void) {
#if defined(__aarch64__)
    __asm__ __volatile__("yield");
#else
    __builtin_ia32_pause();
#endif
}

/* ---- defer_traps.c ------------------------------------------------------- */

/* Run the running thread's pending defers, LIFO, until none is left. */
static void vader_run_pending_defers(void);

/* ---- gc_heap.c ----------------------------------------------------------- */

/* The sizes of the heap, each one `-D`-tunable; `vader_gc_init` reads some of
 * them from the environment too (docs/RUNTIME.md lists which). The old
 * generation is one reservation, committed as it fills:
 *
 *   clamp(RAM * VADER_GC_RAM_PERCENT% - 2 * VADER_GC_YOUNG_BYTES,
 *         VADER_GC_OLD_CAP_MIN, VADER_GC_OLD_MAX)
 *
 * A young semi-space keeps `VADER_GC_YOUNG_BYTES` whatever the RAM (ADR 0167),
 * a size chosen for the length of a stop (ADR 0300). */
#ifndef VADER_GC_YOUNG_BYTES
#define VADER_GC_YOUNG_BYTES (16u * 1024u * 1024u)
#endif
#ifndef VADER_GC_RAM_PERCENT
#define VADER_GC_RAM_PERCENT     50u
#endif
#ifndef VADER_GC_OLD_CAP_MIN
#define VADER_GC_OLD_CAP_MIN     (256u * 1024u * 1024u)
#endif
#ifndef VADER_TENURE_AGE
#define VADER_TENURE_AGE     1u                      /* minors survived at promotion (docs/adr/0104) */
#endif

/* Old never compacts, so only a major frees it: one runs once old exceeds
 * what the last major left live times NUM / DEN (`vader_old_maybe_major`), and
 * never below the floor, so a small program never pays one. */
#ifndef VADER_GC_OLD_HEADROOM_NUM
#define VADER_GC_OLD_HEADROOM_NUM 3u
#endif
#ifndef VADER_GC_OLD_HEADROOM_DEN
#define VADER_GC_OLD_HEADROOM_DEN 2u
#endif
#ifndef VADER_GC_OLD_MAJOR_FLOOR
#define VADER_GC_OLD_MAJOR_FLOOR (64u * 1024u * 1024u)
#endif
#ifndef VADER_GC_OLD_MAX
#define VADER_GC_OLD_MAX (4ull * 1024ull * 1024ull * 1024ull)
#endif
/* Young grows to fit an object larger than a semi-space, or a working set a
 * full collection leaves no room beside, up to this. */
#ifndef VADER_GC_YOUNG_MAX
#define VADER_GC_YOUNG_MAX (2ull * 1024ull * 1024ull * 1024ull)
#endif

/* One carved extent of the reservation. Small regions hold many fixed-size
 * slots of one class; large regions hold exactly one object. */
typedef struct vader_old_region {
    char*  base;          /* region start within the reservation */
    char*  cur;           /* the next slot never used */
    char*  end;           /* region end (base + capacity) */
    size_t slot_size;     /* class slot size; for large = the object's aligned size */
    int    class_idx;     /* small: 0..NUM_CLASSES-1 ; large: -1 */
    bool   freed;         /* large only: currently in a large free bin */
    /* Small only: its free slots, linked in the word after each one's header. */
    char*  free_head;
    /* The next region of its large free bin, or of the pool of its class. */
    struct vader_old_region* free_next;
} vader_old_region_t;

/* The most workers a program runs, the main thread's included. */
#define VADER_WORKERS_MAX 256u

static char* g_old_block;
static char* g_old_bump;
static size_t g_old_capacity;
static size_t g_old_live_bytes;
static size_t g_live_after_major;
static size_t g_atom_live_bytes;
static vader_old_region_t* g_old_region_table;
static size_t g_old_region_count;
/* By chunk of `VADER_OLD_CHUNK_BYTES` of the reservation, the index of the
 * region that holds its first byte, 0 until a region does: what bounds the
 * search for the region of an address to the regions of its chunk. */
#define VADER_OLD_CHUNK_BYTES (256u * 1024u)
static vader_u32_t* g_old_chunk_region;
static size_t g_old_chunk_count;
static bool g_gc_initialized;
static vader_worker_t* g_workers[VADER_WORKERS_MAX];
static size_t g_worker_count;

static void vader_alloc_limit_refresh(vader_worker_t* w);
static void vader_alloc_limit_refresh_all(void);
/* Give the young budget of the program back whole: every young generation is
 * empty, or holds only what the old generation had no room for. */
static void vader_young_refill(void);
/* Commit the to-space of `w` for what every from-space holds, which a minor
 * may copy there whole. */
static void vader_young_commit_to_space(vader_worker_t* w);
/* Give `w` a heap of its own and list it among the workers. */
static void vader_gc_worker_init(vader_worker_t* w);
/* Read the whole number in `env_name`, from `min` to `max`; `fallback` when
 * unset or empty, a trap naming `expected` for anything else. */
static size_t vader_gc_env_count(const char* env_name, size_t fallback, size_t min, size_t max,
                                 const char* expected);
static size_t vader_gc_align(size_t n);
/* Whether `p` lies in the young generation of `w`: its from-space, or either
 * half. */
static bool vader_in_young_from(const vader_worker_t* w, const void* p);
static bool vader_in_young(const vader_worker_t* w, const void* p);
static bool vader_in_any_young(const void* p);
static bool vader_in_old(const void* p);
static bool vader_env_bool(const char* env_name);
/* `bytes` of old storage for `w`, NULL at the cap of the reservation. */
static void* vader_old_alloc(vader_worker_t* w, size_t bytes);
/* Add what `w` allocated in old to the total the collector reads. */
static void vader_old_report(vader_worker_t* w);
/* The bytes live objects hold in old, as the workers last reported them. */
static size_t vader_old_live(void);
/* A major once old has grown past its trigger, at a point that may collect. */
static void vader_old_maybe_major(void);
/* A major that frees room in a full old generation. */
static void vader_old_make_room(void);
/* With several workers, taking a region of old takes a lock. */
static void vader_old_pool_start(void);
static void vader_old_foreach_live(void (*fn)(char* obj, uint32_t type_index, void* ctx), void* ctx);
static void vader_young_foreach(void (*fn)(char* obj, uint32_t type_index, void* ctx), void* ctx);
/* The sweep a major leaves to the workers (`vader_old_sweep_one`). */
static bool vader_old_sweep_pending(void);
static void vader_old_sweep_open(void);
static void vader_old_sweep_drain(vader_worker_t* w);
static void vader_old_sweep_some(void);
static void vader_old_sweep_rest(void);
static void vader_old_sweep_abandon(void);
static VADER_NOINLINE void* vader_gc_alloc_slot_aligned(size_t bytes);

/* ---- gc_collect.c -------------------------------------------------------- */

static uint8_t g_mark_value;
static size_t g_card_count;
/* The groups of `cards` cards. */
static inline size_t vader_card_groups_of(size_t cards) {
    return (cards + VADER_CARD_GROUP - 1u) / VADER_CARD_GROUP;
}

/* Mark `h` live in the current epoch once its object is written whole: a
 * minor of another worker that reads the mark by `vader_obj_is_published` sees
 * every write made before. */
static inline void vader_obj_publish_mark(vader_obj_header_t* h) {
    __atomic_store_n(&h->mark, g_mark_value, __ATOMIC_RELEASE);
}

/* Whether `h` was published, in this epoch or an earlier one, with the writes
 * its publication covers when it was: a concurrent mark turns the epoch while
 * the objects of the last stay live. An acquire load and not a fence:
 * ThreadSanitizer models the one and not the other. */
static inline bool vader_obj_is_published(const vader_obj_header_t* h) {
    return __atomic_load_n(&h->mark, __ATOMIC_ACQUIRE) != 0u;
}

/* What the `VADER_GC_VERIFY` walk does with each slot it reads. */
static void vader_gc_verify_reach(vader_worker_t* w, void* p);
/* The `VADER_GC_VERIFY` checks of the old generation after a minor, and of a
 * published buffer the scan of the cards reads. */
static void vader_gc_verify_minor(vader_worker_t* w, const char* left_base, const char* left_end);
static void vader_gc_verify_whole(char* s, size_t slot_size);
/* Make ready, once the pool starts, what a major needs to stop the other
 * workers. */
static void vader_gc_pool_start(void);
/* Run `op(arg)`, a wait of the runtime, as a stretch where the calling worker
 * counts as stopped for a major: its registers on its stack, which the
 * collector reads from there up. It returns once no major runs. `op` runs no
 * Vader code and allocates nothing. `held` is a lock `op` returns holding, or
 * NULL: it is let go while a major runs. With one worker it only runs `op`. */
static void vader_gc_blocking(void (*op)(void* arg), void* arg, vader_os_lock_t* held);
/* Store every callee-saved register of the calling frame on its stack, in
 * `regs` among others, for a conservative scan from `&regs` up: `setjmp`
 * alone mangles some. POSIX `_setjmp` leaves the signal mask alone, which
 * `setjmp` saves on Darwin by two system calls; Windows has no such mask. */
#if defined(_WIN32)
#  define VADER_SETJMP(regs) setjmp(regs)
#else
#  define VADER_SETJMP(regs) _setjmp(regs)
#endif
#define VADER_SPILL_REGISTERS(regs) do { __builtin_unwind_init(); (void) VADER_SETJMP(regs); } while (0)
/* Stop here if another worker collects, letting go of `held` meanwhile, a
 * lock the caller holds, or NULL (`vader_gc_blocking`). */
static void vader_gc_safepoint(vader_os_lock_t* held);
/* Between two calls of C into a library, its first worker counts as stopped: C holds
 * no value of the heap, and may stay away for good while the other workers collect.
 * `vader_gc_leave_to_c` once a call ends, `vader_gc_return_from_c` as the next one
 * begins. */
static void vader_gc_leave_to_c(void);
static void vader_gc_return_from_c(void);
/* Stop every other worker for good, for a trap of the calling one, which then
 * runs alone and collects alone until it aborts. A worker that traps after
 * another one stops for good itself. */
static void vader_gc_stop_for_trap(void);
/* Leave every young generation empty, from `w`, the calling worker. */
static void vader_gc_empty_young(vader_worker_t* w);
static bool vader_gc_stop_world(bool after_any);
static void vader_gc_resume_world(bool major);
/* Empty every young generation, from `w`. */
static void vader_gc_minor(vader_worker_t* w);
/* The same, the world stopped already; whether no young generation holds a
 * survivor after. */
static bool vader_gc_minor_stopped(vader_worker_t* w);
/* The same, run even when another worker collected meanwhile. */
static bool vader_gc_minor_empties(vader_worker_t* w);
/* Call `fn` with the range of each C stack of `x` a conservative scan reads
 * during a major: the one it runs on, from where it stopped, and each of its
 * waiting threads'. */
static void vader_gc_each_stack_of(const vader_worker_t* x, void (*fn)(char* lo, char* hi, void* ctx),
                                   void* ctx);
/* Set while several workers mark at once. */
static bool g_mark_parallel;
/* Set while a mark reads only the precise roots. */
static bool g_mark_precise_only;
/* Mark some of the gray objects of a concurrent mark, from `w`, which holds no
 * lock of the collector: false when there was nothing to mark. */
static bool vader_gc_mark_some(vader_worker_t* w);
/* Whether a concurrent mark runs, for a worker the world may not wait for: the
 * exit of the program ends the mark while the others rest. */
static inline bool vader_gc_is_marking(void) {
    return __atomic_load_n(&vader_gc_marking, __ATOMIC_RELAXED) != 0;
}
/* Whether a concurrent mark has gray objects left. */
static bool vader_gc_mark_pending(void);
/* Begin a concurrent mark, unless one runs. */
static void vader_gc_cycle_start(void);
/* End the concurrent mark that runs, at a safepoint. */
static void vader_gc_cycle_finish(void);
/* Drop the concurrent mark and the sweep that run, as the program exits. */
static void vader_gc_background_abandon(void);
/* Set when a marker found nothing left to mark. */
static _Atomic int g_gc_mark_drained;
/* Mark `a`, live, and the owner of its bytes. */
static void vader_atom_mark(vader_atom_t a);
static void vader_atom_mark_box(const vader_box_t* bp);
/* Work a phase of a major runs on each worker that takes part. */
typedef void (*vader_gc_help_fn)(vader_worker_t* w);
/* Run a phase of a major from `w`, the world stopped: `own` on `w`, `help` on
 * every stopped worker that comes. */
static void vader_gc_run_phase(vader_worker_t* w, vader_gc_help_fn own, vader_gc_help_fn help);
/* Mark the atoms the threads of `x` hold. */
static void vader_atom_mark_roots_of(const vader_worker_t* x);
/* Wake every worker that rests, for a phase of a major. */
static void vader_scheduler_rouse_for_gc(void);
/* Call `fn` with the precise roots of each thread of `x`: the one it runs, then
 * those that wait. */
static void vader_gc_each_root_thread(const vader_worker_t* x,
                                      void (*fn)(vader_gc_frame_t* top, vader_box_t* defers,
                                                 size_t ndefers, void* ctx),
                                      void* ctx);

static size_t vader_gc_obj_size(void* obj, uint32_t type_index);
static void* vader_gc_force_tenure(void* obj);

/* ---- gc_diag.c ----------------------------------------------------------- */

#define VADER_GC_POISON_BYTE 0xA5

static bool g_gc_stress;
static bool g_gc_stress_major;
static bool g_gc_stress_conc;
static bool g_gc_stress_switch;
static bool g_gc_check_box;
static bool g_gc_no_cstack_scan;
static bool g_gc_poison;
static bool g_gc_verify;
static bool g_gc_profile;

static VADER_NOINLINE void vader_gc_check_object_alignment(const void* obj, uint32_t type_index);
static void vader_gc_box_tag_corrupt(const vader_box_t* boxp);
static void vader_gc_profile_dump(void);

/* ---- atoms.c ------------------------------------------------------------- */

/* The atom table, which interns strings (`docs/RUNTIME.md`). It is grow-only in
 * indices: atoms minted at runtime can be collected (their bytes freed, slot
 * tombstoned) but the `entries[]` array never shrinks, so every `vader_atom_t`
 * value ever observed in a live slot stays a valid lookup target, just possibly
 * with reused content. Comptime atoms are PERM-flagged and never collected. */

/* The hash index of the table: open addressing, linear probing. `slots[i]` holds
 * the atom id installed at slot `i` in its low 32 bits and the low 32 bits of
 * that atom's hash above them, or 0 for an empty slot. The empty atom (id 0) is
 * never installed, so an occupied slot is never 0. A slot is written once its
 * entry is whole, and read without a lock. */
typedef struct vader_atom_index {
    /* What `free` takes: the index sits on a 64-byte boundary inside it. */
    void*       block;
    /* The index this one replaced, which a reader may still probe: freed at the
     * next sweep, when no reader runs. */
    struct vader_atom_index* retired;
    vader_u32_t capacity;          /* a power of two */
    _Atomic uint64_t slots[];
} vader_atom_index_t;

/* What the writers of the index share, away from what readers read. */
typedef struct {
    /* The lock of a growth, one at a time. */
    _Alignas(VADER_LINE_BYTES) _Atomic vader_u32_t busy;
    /* The slots of the index taken or reserved, the workers' batches included:
     * kept under 3/4 of its capacity, so a probe always meets an empty slot. */
    _Atomic vader_u32_t used;
    /* 1 while a growth copies the index: no writer enters it then. Read by
     * every writer, written by a growth alone: on a line of its own, apart from
     * `used`, which each new batch writes. */
    _Alignas(VADER_LINE_BYTES) _Atomic vader_u32_t growing;
    /* Moves on at each growth and each sweep, which count `used` again from the
     * slots: a batch reserved before is void. */
    _Atomic vader_u32_t epoch;
} vader_atom_writer_t;

/* What one worker publishes with, on a line of its own. */
typedef struct {
    /* Raised while it publishes in the index: a growth waits for every flag to
     * fall. */
    _Alignas(VADER_LINE_BYTES) _Atomic vader_u32_t inserting;
    /* The slots it reserved and has not taken yet, in the epoch `batch_epoch`
     * of the writers: void in a later one. Read and written by this worker
     * alone. */
    vader_u32_t batch;
    vader_u32_t batch_epoch;
} vader_atom_inserter_t;

typedef struct {
    /* Ids handed out so far, the tombstones and those workers hold included:
     * every id below it names an entry. Written under the lock of the ids. */
    vader_u32_t         count;
    vader_u32_t         capacity;

    /* The index, read without a lock, as one word: its address with the log2
     * of its capacity in the low six bits, which the alignment of the index
     * leaves free. A reader loads it apart from the hash it probes with, so the
     * two loads overlap. On a line of its own, away from `count`, which each
     * batch of ids writes. */
    _Alignas(VADER_LINE_BYTES) _Atomic uintptr_t index;
    vader_atom_writer_t   writer;
    /* By `vader_worker.index`, with several workers. */
    vader_atom_inserter_t inserters[VADER_WORKERS_MAX];

    /* Free list of tombstone indices (atoms freed by GC), handed to the workers
     * by batches before `entries[]` grows. */
    vader_u32_t* free_list;
    vader_u32_t  free_count;
    vader_u32_t  free_capacity;
} vader_atom_table_t;

static vader_atom_table_t g_atoms;
static bool g_atoms_initialized;

/* Free one batch of the bytes the last atom sweep found dead: false when none
 * is left. Any worker may call it, outside a collection. */
static bool vader_atom_free_some(void);
/* Whether some of those bytes wait for a worker: a hint, read without a lock. */
static inline bool vader_atom_retired_pending(void);

static vader_u16_t vader_atom_ascii_flag(const char* data, size_t len);
/* With several workers: entries that never move, a lock over the growths of
 * the index and one over the ids. */
static void vader_atom_pool_start(vader_u32_t workers);
static vader_atom_index_t* vader_atom_index_current(void);
static void vader_atom_index_put(vader_atom_index_t* index, vader_atom_t a, uint64_t hash);
static void vader_atom_index_put_shared(vader_atom_index_t* index, vader_atom_t a, uint64_t hash);
static void vader_atom_index_free(vader_atom_index_t* index);
static size_t vader_atom_held_bytes(vader_atom_t parent, size_t len);

/* ---- atoms_gc.c ---------------------------------------------------------- */

/* Mark the atoms one object names: the mark of a major calls it on each object. */
static void vader_atom_mark_object(char* scan, uint32_t type_index);

/* ---- arrays.c ------------------------------------------------------------ */

static vader_array_t* vader_array_resolve(vader_array_t* a);
static size_t vader_array_buf_bytes(size_t capacity, uint8_t element_kind);
static const uint8_t* vader_array_src_region(vader_array_t* src, size_t extra, uint8_t* out_kind, uint32_t* out_tag, size_t* out_elem_size);

/* ---- copy.c -------------------------------------------------------------- */

/* Whether a boxed value holds an object: a buffer, or a value of a heap kind. */
static bool vader_box_holds_object(vader_box_t value);

/* ---- virtual_threads.c --------------------------------------------------- */

/* What the collector reads of a thread that is not running: its shadow-stack
 * frames, its pending defers, and the stack range [sp, hi) that holds its
 * frames and the registers its last switch stored. `sp` and `hi` are NULL for
 * a thread whose stack holds nothing yet. */
typedef struct {
    vader_gc_frame_t* top;
    vader_box_t*      defers;
    size_t            ndefers;
    char*             sp;
    char*             hi;
} vader_virtual_thread_roots_t;

/* The top of the stack of the thread `w` runs, where its conservative scan
 * stops. */
static char* vader_virtual_thread_stack_top(const vader_worker_t* w);
/* Call `fn` with the roots of each thread of `w` alive but the one it runs. */
static void vader_virtual_thread_each_waiting(const vader_worker_t* w,
                                              void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                              void* ctx);
/* Call `fn` with the roots a minor of `w` reads besides those of the thread it
 * runs: those of each other thread of `w` alive that ran since the last minor
 * of `w` emptied young, since no other holds anything young once that minor
 * promoted all it reached, and only a thread writes its frames and defers;
 * then the program's global roots when the main thread lives on `w` and does
 * not run, which sit at the bottom of its stack and which any thread writes. */
static void vader_virtual_thread_each_minor_root(const vader_worker_t* w,
                                                 void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                                 void* ctx);
/* Count the threads of `w` as not having run, but the one it runs: a minor
 * just emptied young. */
static void vader_virtual_thread_forget_ran(vader_worker_t* w);
/* Call `fn` with the roots of each thread no worker started yet. */
static void vader_virtual_thread_each_unstarted(void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                                void* ctx);

/* What the scheduler (rt/scheduler*.c) drives. A handle names a thread until it
 * ends; the main thread has one from the start. One thread is the scheduler's,
 * which runs `vader_scheduler_loop` and which a thread switches to when it
 * ends. */

/* Make the calling system thread's storage the worker `vader_worker` reads:
 * first thing on a system thread that runs Vader code. */
static void vader_worker_bind(void);
/* Make the scheduler's thread, once. */
static void vader_virtual_thread_start_scheduler(void);
/* Several workers start: the pool of records takes a lock of its own. */
static void vader_virtual_thread_start_pool(void);
/* On a system thread of the pool other than the main thread: its own stack
 * runs its scheduler. */
static void vader_virtual_thread_init_worker(void);
/* A thread that runs `entry` and that no worker runs yet: the first to take it
 * runs it, until it ends or moves. Its handle. */
static int64_t vader_virtual_thread_create_unstarted(vader_fn_t* entry);
/* Make `handle`, which no worker started, one of the calling worker's, which
 * runs it from the first switch to it. */
static void vader_virtual_thread_adopt_unstarted(int64_t handle);
/* Free `handle`, which no worker started and nothing will run: it ends on the
 * calling worker. */
static void vader_virtual_thread_discard_unstarted(int64_t handle);
/* Whether a started thread may go on on another worker: the worker is read
 * again at each access, and a thread's stack is not a fiber of the system
 * thread that adopted it. */
static bool vader_virtual_thread_may_move(void);
/* Make the started thread `handle`, which waits on another worker, one of the
 * calling worker's, unless it runs now: one made ready before it parked runs
 * until it does. Whether it moved. The caller holds the lock of both workers. */
static bool vader_virtual_thread_move_here(int64_t handle);
/* Leave the running thread for the live thread `to`. */
static void vader_virtual_thread_switch(int64_t to);
/* Fetch into the caches the top of the stack of `thread`, which runs next. */
static void vader_virtual_thread_prefetch(int64_t thread);
/* Leave the running thread for the scheduler's. */
static void vader_virtual_thread_switch_to_scheduler(void);
/* End the running thread, from as deep in its stack as it is: never returns. */
static void vader_virtual_thread_end(void);
/* The running thread's handle, and the main thread's. */
static int64_t vader_virtual_thread_current(void);
static int64_t vader_virtual_thread_main(void);
/* Whether `handle` names a thread that has not ended. */
static bool vader_virtual_thread_is_live(int64_t handle);
/* The index of a handle's thread: from 0, dense, reused once it ends. */
static uint32_t vader_virtual_thread_index(int64_t handle);
/* How many threads have not ended, the main thread and the scheduler's aside. */
static size_t vader_virtual_thread_count(void);
/* Call `fn` with each thread that has not ended, the scheduler's aside. The
 * caller holds the lock of every worker; `fn` takes none. */
static void vader_virtual_thread_each_live(void (*fn)(int64_t handle));
/* Give back to the OS the pages of the stacks kept past the warm ones. */
static void vader_virtual_thread_give_back_cold(void);

/* ---- scheduler.c and its parts ------------------------------------------- */

/* The scheduler's thread: runs the ready threads, never returns. */
static void vader_scheduler_loop(void);
/* Leave the program to the running thread, which trapped: the other workers
 * stop for good (`vader_gc_stop_for_trap`), and this one runs no other thread.
 * A wait of the thread for another one, which will never run, aborts. */
static void vader_scheduler_stop_for_trap(void);
/* Call `fn` with each thread no worker started and `ctx`, with every worker's
 * lock held or the world stopped. */
static void vader_scheduler_each_unstarted(void (*fn)(int64_t thread, void* ctx), void* ctx);
/* On an ending thread's stack, once it has run its last defer, holding no lock
 * of the scheduler. */
static void vader_scheduler_ending(void);
static bool g_scheduler_slow_end;
/* Take and let go the lock of the calling worker, which guards its queues and
 * the threads it runs. A worker holds it from an entry of the scheduler to its
 * return, across the switches in between: a thread a switch goes to lets it go
 * once it returns to its own code. With one worker there is no lock to take. */
static void vader_scheduler_lock(void);
static void vader_scheduler_unlock(void);

/* What a thread waits for the OS to report: a descriptor that reads without
 * blocking or has reached its end, a child process that has ended, a
 * descriptor that takes a write without blocking. */
typedef enum {
    VADER_WATCH_READABLE = 0,
    VADER_WATCH_EXIT = 1,
    VADER_WATCH_WRITABLE = 2,
} vader_watch_kind_t;
/* The OS reports `id`, watched as `kind`: wake the thread that waits for it. */
static void vader_scheduler_on_event(vader_watch_kind_t kind, int64_t id);
/* Whether a thread still waits for the OS to report `id`, watched as `kind`. */
static bool vader_scheduler_watched(vader_watch_kind_t kind, int64_t id);
/* Park the running thread until `fd` is as `kind` waits for, at most `nanos`
 * when not negative: false once they have passed. `blocked` when the caller
 * found `fd` would block. */
static bool vader_scheduler_wait_for(vader_watch_kind_t kind, int64_t fd, int64_t nanos, bool blocked);
/* Set once the scheduler has started: until then the main thread is the only
 * one. */
static bool g_scheduler_started;
/* Mark the running thread as waiting for a relayed call, which writes into its
 * stack, or no longer: a cancellation waits until the call has returned. */
static void vader_scheduler_shield(bool shielded);

/* ---- relay.c ------------------------------------------------------------- */

/* Make what the relay of `@c_blocking` calls needs, as the scheduler starts. */
static void vader_relay_start(void);

/* ---- library.c ----------------------------------------------------------- */

/* Whether the program is a library, in a process C started. */
static bool vader_library_hosted(void);

/* ---- os_posix.c, os_windows.c -------------------------------------------- */

/* What the runtime asks of the OS it runs on. Each of the two parts defines all
 * of it, and the unity includes the part of the OS it builds for. A new target
 * defines these, the accessors vader.h declares for its OS, and the FFI's
 * library loader (`vader_ffi_open`, `vader_ffi_open_path`, `vader_ffi_symbol`). */

/* Reserve `bytes` of address space, whose pages cost no memory until committed
 * and written. NULL when the address space runs out. */
static char* vader_os_reserve(size_t bytes);
/* Make [base, base + bytes) of a reservation writable. False when the OS refuses. */
static bool vader_os_commit(char* base, size_t bytes);
/* Hand the memory under [base, end) back to the OS where it can be, the range
 * staying reserved and writable. What it held is undefined afterwards. */
static void vader_os_discard(char* base, char* end);
/* Give back a whole reservation. */
static void vader_os_release(char* base, size_t bytes);
/* Physical RAM in bytes, 0 when the OS does not say. */
static size_t vader_os_physical_ram(void);
/* The processors the process may run on, at least 1. */
static size_t vader_os_processor_count(void);
/* Nanoseconds on a clock that never goes back, from an origin of its own. */
static int64_t vader_os_monotonic_ns(void);
/* Block the process's thread for at least `ns` nanoseconds. */
static void vader_os_sleep_ns(int64_t ns);
/* Have the OS report once, through `vader_scheduler_on_event`, that `id` is as
 * `kind` waits for: the descriptor reads without blocking or has reached its
 * end, the child process has ended, the descriptor takes a write without
 * blocking. False when it will not watch `id`. */
static bool vader_os_watch(vader_watch_kind_t kind, int64_t id);
/* Wait at most `timeout_ns` for what the OS watches, not at all for 0 and
 * without bound for a negative one, and report what it has. */
static void vader_os_wait_events(int64_t timeout_ns);
/* Whether a read of `fd` would not block: it holds data, has reached its end,
 * or fails. */
static bool vader_os_readable_now(int64_t fd);
/* Whether a write to `fd` would not block: it has room, or fails. */
static bool vader_os_writable_now(int64_t fd);
/* Wait on the calling system thread until `fd` is as `kind` waits for, at most
 * `nanos` when not negative: false once they have passed. */
static bool vader_os_block_until(vader_watch_kind_t kind, int64_t fd, int64_t nanos);
/* Whether the OS only reports `id`, and cannot be asked whether it is ready: a
 * wait on it parks even when no other thread runs, since its caller has
 * nothing to wait on by itself. */
static bool vader_os_only_reports(int64_t id);
/* Whether a watch of `id` reports a state rather than an event: one set while
 * the state holds reports at once. A thread that found `id` would block needs
 * not ask before it watches, nor again once the report woke it. */
static bool vader_os_reports_by_level(int64_t id);
/* A pipe a thread of the runtime writes one byte into once a relayed call
 * returns: its read end in `*bell`, a descriptor the scheduler watches, its
 * write end in `*ringer`. False when it cannot be made. */
static bool vader_os_bell_new(int64_t* bell, int64_t* ringer);
/* Write the byte, from any system thread. */
static void vader_os_bell_ring(int64_t ringer);
/* Read the byte, waiting on the calling system thread until it comes. */
static void vader_os_bell_take(int64_t bell);
/* What the last call of the calling system thread left as its error: `errno`,
 * or `GetLastError`, which Winsock shares. */
static int vader_os_error(void);
static void vader_os_set_error(int error);
/* Highest address of the calling system thread's C stack, NULL when unknown.
 * The stack grows down, so [current sp, base) covers every live frame. */
static char* vader_os_stack_base(void);
static vader_os_lock_t* vader_os_lock_new(void);
static void vader_os_lock(vader_os_lock_t* lock);
static void vader_os_unlock(vader_os_lock_t* lock);
/* Give the processor to another thread, as a lock that spun too long does. */
static void vader_os_yield(void);
static vader_os_cond_t* vader_os_cond_new(void);
/* Let `lock` go and wait for `cond`, at most `timeout_ns` when not negative,
 * then take `lock` again. It may return before either. */
static void vader_os_cond_wait(vader_os_cond_t* cond, vader_os_lock_t* lock, int64_t timeout_ns);
static void vader_os_cond_signal(vader_os_cond_t* cond);
static void vader_os_cond_broadcast(vader_os_cond_t* cond);
/* Run `entry(arg)` on a new system thread, which nothing joins. Its C stack,
 * `VADER_OS_THREAD_STACK_BYTES`, runs a worker's scheduler: the virtual threads
 * have stacks of their own. */
static void vader_os_thread_start(void (*entry)(void* arg), void* arg);
#define VADER_OS_THREAD_STACK_BYTES (1024u * 1024u)
/* What a thread of `vader_os_thread_start` runs. */
typedef struct {
    void (*entry)(void* arg);
    void* arg;
} vader_os_thread_start_t;
/* Settle what the OS lets a process change about itself at start: the standard
 * streams in binary mode, where there is another one; SIGPIPE caught, where
 * there is one, by a handler that does nothing, so a write whose reader is gone
 * fails with EPIPE instead of ending the program (caught rather than ignored,
 * so an `exec` gives a child the default back); and a program that stops on an
 * error ending at once, where the OS collects a crash report first.
 * Idempotent. */
static void vader_os_start_process(void);
/* Write `vader: <what><detail>` on its own line, on stderr. */
static void vader_os_report_fatal(const char* what, const char* detail, size_t detail_len);
#ifndef NDEBUG
/* Write `text`, whole lines of ASCII or UTF-8, on stderr. */
static void vader_os_report_text(const char* text, size_t len);
#endif

#endif
