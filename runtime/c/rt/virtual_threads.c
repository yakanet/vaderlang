/* rt/virtual_threads.c: virtual threads: the stacks, the switch, and what the
 * collector reads of a thread that is not running.
 *
 * Each thread runs on a stack of its own from the moment it first runs,
 * reserved whole and committed as it is written, with a guard zone at its low
 * end. A switch stores the callee-saved registers on the stack it leaves and
 * notes the stack pointer there, so a thread that is not running is its stack
 * alone: the collector walks its shadow-stack frames and its defers precisely,
 * and scans [saved sp, top) conservatively, the saved registers included.
 *
 * Which thread runs is rt/scheduler.c's to decide. One thread is set apart,
 * the scheduler's, which runs `vader_scheduler_loop`: a thread that ends
 * switches to it, and the stack it leaves is freed there, since a stack cannot
 * be freed while it runs.
 *
 * Darwin and Linux switch on arm64 and x86_64, Windows through fibers;
 * elsewhere the primitives trap. */

#include "internal.h"

_Thread_local vader_worker_t vader_worker_storage;

#if defined(_WIN32)
#  define VADER_VIRTUAL_THREAD_SUPPORTED 1
#  define VADER_VIRTUAL_THREAD_FIBERS 1
#  include <windows.h>
#elif defined(__aarch64__) || defined(__x86_64__)
#  define VADER_VIRTUAL_THREAD_SUPPORTED 1
#  define VADER_VIRTUAL_THREAD_FIBERS 0
#  include <sys/mman.h>
#else
#  define VADER_VIRTUAL_THREAD_SUPPORTED 0
#  define VADER_VIRTUAL_THREAD_FIBERS 0
#endif

/* Linux charges a writable mapping against the commit limit unless told not
 * to: a stack reserves its size, it does not commit it. */
#if defined(MAP_NORESERVE)
#  define VADER_VIRTUAL_THREAD_MAP_FLAGS (MAP_PRIVATE | MAP_ANON | MAP_NORESERVE)
#else
#  define VADER_VIRTUAL_THREAD_MAP_FLAGS (MAP_PRIVATE | MAP_ANON)
#endif

/* A record waits in a free list, then runs its entry, then waits for the
 * scheduler to free its stack. */
#define VADER_VIRTUAL_THREAD_FREE  0u
#define VADER_VIRTUAL_THREAD_LIVE  1u
#define VADER_VIRTUAL_THREAD_ENDED 2u

/* Reserved per stack. Only the pages written are resident. The part at the low
 * end is never writable: wide enough that no frame steps over it. */
#define VADER_VIRTUAL_THREAD_STACK_BYTES (1024u * 1024u)
#define VADER_VIRTUAL_THREAD_GUARD_BYTES (64u * 1024u)

/* Stacks are carved side by side from regions of this many: a thread writes the
 * top of its stack, and a switch between many parked threads translates those
 * addresses, which stay close. ADR 0224 holds the measurements that size a
 * region. A stack carved stays carved: handing it back hands back its pages,
 * not its place, and it moves from a free record to a thread that starts
 * without one. */
#define VADER_VIRTUAL_THREAD_REGION_STACKS 8u

/* Stacks kept warm for the next threads, their pages left resident: handing
 * pages back walks the whole range on Darwin, whatever was written. A stack
 * freed past this many hands back the pages of its top, where a thread writes;
 * the scheduler hands back the rest once no thread is ready
 * (`vader_virtual_thread_give_back_cold`), since that costs more than a
 * thread's whole run. */
#define VADER_VIRTUAL_THREAD_WARM_STACKS 64u
#define VADER_VIRTUAL_THREAD_DISCARD_BYTES (256u * 1024u)

/* The bytes `vader_virtual_thread_swap` stores below the stack pointer it
 * notes. x86_64: mxcsr and the x87 control word, r15-r12, rbx, rbp, then the
 * return address. arm64: x19-x28, fp, lr, then d8-d15. */
#if defined(__x86_64__)
#  define VADER_VIRTUAL_THREAD_SWITCH_FRAME 64u
#else
#  define VADER_VIRTUAL_THREAD_SWITCH_FRAME 160u
#endif

typedef struct vader_virtual_thread {
    char*  sp;              /* while it does not run: the switch frame */
    void*  fiber;           /* Windows: the fiber that runs it */
    /* Top of the stack: the scans stop there. On Darwin and Linux NULL for a
     * record that has none: a thread is given one when it first runs. */
    char*  hi;
    /* Whether it is in the `ran` list of its worker. */
    uint8_t ran_since_minor;
    vader_thread_state_t saved;  /* its state while it does not run */
    /* The function it runs. `entry_frame` roots it, at the bottom of the
     * thread's shadow stack, until the thread ends. */
    vader_fn_t* entry;
    void** entry_slot[1];
    vader_gc_frame_t entry_frame;
    /* A handle is the generation in the high half and the index in the low
     * one: a record outlives its thread, and a reuse bumps the generation. */
    uint32_t index;         /* in `g_virtual_thread_record_pages` */
    /* Read without a lock by a worker that wakes or cancels the thread. */
    _Atomic uint32_t generation;
    size_t   live_slot;     /* in its worker's `live` */
    /* The worker whose live threads hold it: the worker of the thread that
     * created it, or the first to take it from the threads no worker started,
     * NULL until then; then any worker it moves to. */
    vader_worker_t* worker;
    _Atomic uint8_t state;
    /* Windows: whether its fiber can run the next thread, which it does from
     * where the last one ended. One that ended deep in its stack cannot. */
    uint8_t  reusable;
} vader_virtual_thread_t;

static vader_virtual_thread_t  g_virtual_thread_main;
/* The frame of the program's global roots, the cells of its singletons: the
 * bottom of the main thread's shadow stack, which `main` installs before any
 * other frame. */
static vader_gc_frame_t* g_virtual_thread_global_frame = NULL;
/* Every record ever made, never freed, so a handle always reads one: in pages
 * that never move, which any worker reads without a lock. */
#define VADER_VIRTUAL_THREAD_RECORD_PAGE_BITS 10u
#define VADER_VIRTUAL_THREAD_RECORD_PAGE      (1u << VADER_VIRTUAL_THREAD_RECORD_PAGE_BITS)
#define VADER_VIRTUAL_THREAD_RECORD_PAGES     16384u
static vader_virtual_thread_t** g_virtual_thread_record_pages[VADER_VIRTUAL_THREAD_RECORD_PAGES];
static _Atomic size_t g_virtual_thread_record_count = 0;
/* Guards the free records and the making of a record. A leaf: nothing else is
 * taken under it. NULL with one worker. */
static vader_os_lock_t* g_virtual_thread_pool_guard = NULL;
/* Free records: with a warm stack, with the top of its stack given back, and
 * with every page of it given back (Windows: with no fiber); on Darwin and
 * Linux, apart, those whose stack a starting thread took. */
static vader_virtual_thread_t** g_virtual_thread_warm = NULL;
static size_t g_virtual_thread_warm_len = 0;
static size_t g_virtual_thread_warm_cap = 0;
static vader_virtual_thread_t** g_virtual_thread_cold = NULL;
static size_t g_virtual_thread_cold_len = 0;
static size_t g_virtual_thread_cold_cap = 0;
static vader_virtual_thread_t** g_virtual_thread_bare = NULL;
static size_t g_virtual_thread_bare_len = 0;
static size_t g_virtual_thread_bare_cap = 0;
static vader_virtual_thread_t** g_virtual_thread_stackless = NULL;
static size_t g_virtual_thread_stackless_len = 0;
static size_t g_virtual_thread_stackless_cap = 0;
/* The threads a worker created and those that ended on it: the count of the
 * program is the sum of the first less the sum of the second. Each worker alone
 * writes its own, on a line of its own, so that a launch writes no line another
 * core writes. */
typedef struct {
    _Alignas(128) _Atomic uint64_t created;
    _Atomic uint64_t ended;
} vader_virtual_thread_counts_t;
static vader_virtual_thread_counts_t g_virtual_thread_counts[VADER_WORKERS_MAX];

/* Add one to `counted`, a count of the calling worker, which it alone writes:
 * a load and a store, not a read-modify-write. Released, so that a worker that
 * reads an end also reads the launch it ends. */
static void vader_virtual_thread_count_one(_Atomic uint64_t* counted) {
    atomic_store_explicit(counted, atomic_load_explicit(counted, memory_order_relaxed) + 1u,
                          memory_order_release);
}

static void vader_virtual_thread_push(vader_virtual_thread_t*** items, size_t* len, size_t* cap,
                                      vader_virtual_thread_t* t) {
    if (*len == *cap) {
        size_t new_cap = 64u;
        if (*cap != 0u) new_cap = *cap * 2u;
        vader_virtual_thread_t** grown = (vader_virtual_thread_t**) realloc(
            *items, new_cap * sizeof(vader_virtual_thread_t*));
        if (grown == NULL) vader_trap("virtual threads: out of memory");
        *items = grown;
        *cap = new_cap;
    }
    (*items)[(*len)++] = t;
}

static void vader_virtual_thread_pool_lock(void) {
    if (g_virtual_thread_pool_guard != NULL) vader_os_lock(g_virtual_thread_pool_guard);
}

static void vader_virtual_thread_pool_unlock(void) {
    if (g_virtual_thread_pool_guard != NULL) vader_os_unlock(g_virtual_thread_pool_guard);
}

/* A free record of the pool's warm, cold or bare ones, the warmest first, with
 * the pool's lock held; NULL when there is none. */
static vader_virtual_thread_t* vader_virtual_thread_pop_ranked(void) {
    if (g_virtual_thread_warm_len > 0u) return g_virtual_thread_warm[--g_virtual_thread_warm_len];
    if (g_virtual_thread_cold_len > 0u) return g_virtual_thread_cold[--g_virtual_thread_cold_len];
    if (g_virtual_thread_bare_len > 0u) return g_virtual_thread_bare[--g_virtual_thread_bare_len];
    return NULL;
}

static vader_virtual_thread_t* vader_virtual_thread_record(uint32_t index) {
    return g_virtual_thread_record_pages[index >> VADER_VIRTUAL_THREAD_RECORD_PAGE_BITS]
                                        [index & (VADER_VIRTUAL_THREAD_RECORD_PAGE - 1u)];
}

/* Give `t` the next index, with the pool's lock held. */
static void vader_virtual_thread_add_record(vader_virtual_thread_t* t) {
    size_t index = atomic_load_explicit(&g_virtual_thread_record_count, memory_order_relaxed);
    size_t page = index >> VADER_VIRTUAL_THREAD_RECORD_PAGE_BITS;
    if (page >= VADER_VIRTUAL_THREAD_RECORD_PAGES) vader_trap("virtual threads: too many threads at once");
    if (g_virtual_thread_record_pages[page] == NULL) {
        g_virtual_thread_record_pages[page] = (vader_virtual_thread_t**) calloc(
            VADER_VIRTUAL_THREAD_RECORD_PAGE, sizeof(vader_virtual_thread_t*));
        if (g_virtual_thread_record_pages[page] == NULL) vader_trap("virtual threads: out of memory");
    }
    g_virtual_thread_record_pages[page][index & (VADER_VIRTUAL_THREAD_RECORD_PAGE - 1u)] = t;
    t->index = (uint32_t) index;
    atomic_store_explicit(&g_virtual_thread_record_count, index + 1u, memory_order_release);
}

static int64_t vader_virtual_thread_handle(const vader_virtual_thread_t* t) {
    return (int64_t) (((uint64_t) t->generation << 32) | (uint64_t) t->index);
}

static uint32_t vader_virtual_thread_index(int64_t handle) {
    return (uint32_t) ((uint64_t) handle & 0xFFFFFFFFu);
}

/* The thread `handle` names, or NULL once it has ended. */
static vader_virtual_thread_t* vader_virtual_thread_of(int64_t handle) {
    uint32_t index = vader_virtual_thread_index(handle);
    if (index >= atomic_load_explicit(&g_virtual_thread_record_count, memory_order_acquire)) return NULL;
    vader_virtual_thread_t* t = vader_virtual_thread_record(index);
    if (t->generation != (uint32_t) ((uint64_t) handle >> 32) || t->state != VADER_VIRTUAL_THREAD_LIVE) return NULL;
    return t;
}

/* ---- the switch ------------------------------------------------------------ */

#if VADER_VIRTUAL_THREAD_FIBERS
/* Out of line: a warm fiber calls it again on the system thread that adopted
 * it, which may not be the one it ran on before (`vader_virtual_thread_switch_to`). */
#  define VADER_VIRTUAL_THREAD_RUN_LINKAGE static VADER_NOINLINE
#else
/* `vader_virtual_thread_boot` reaches it from assembly. */
#  define VADER_VIRTUAL_THREAD_RUN_LINKAGE __attribute__((used, visibility("hidden")))
#endif

VADER_VIRTUAL_THREAD_RUN_LINKAGE void vader_virtual_thread_run(vader_virtual_thread_t* t);

#if VADER_VIRTUAL_THREAD_FIBERS

/* An address below every frame of its caller, the registers that caller's
 * prologue saved included. */
static __attribute__((noinline)) char* vader_virtual_thread_below_caller(void) {
    return (char*) __builtin_frame_address(0);
}

/* Store the callee-saved registers on the running stack and note its pointer
 * below them, then leave for `next`: a fiber keeps its registers in a context
 * the collector does not read. */
static __attribute__((noinline)) void vader_virtual_thread_fiber_swap(
    vader_virtual_thread_t* cur, vader_virtual_thread_t* next) {
    jmp_buf regs;
    (void) setjmp(regs);
    cur->sp = vader_virtual_thread_below_caller();
    SwitchToFiber(next->fiber);
}

/* Where a fiber starts, which bounds its stack from then on. It runs one
 * thread after another: a warm fiber resumes in the switch that ended its
 * last thread, and runs the record's next entry. */
static VOID CALLBACK vader_virtual_thread_fiber_main(LPVOID param) {
    vader_virtual_thread_t* t = (vader_virtual_thread_t*) param;
    t->hi = vader_os_stack_base();
    for (;;) vader_virtual_thread_run(t);
}

#elif VADER_VIRTUAL_THREAD_SUPPORTED

#  if defined(__APPLE__)
#    define VADER_VIRTUAL_THREAD_SYM(name) "_" name
#    define VADER_VIRTUAL_THREAD_HIDE ".private_extern "
#  else
#    define VADER_VIRTUAL_THREAD_SYM(name) name
#    define VADER_VIRTUAL_THREAD_HIDE ".hidden "
#  endif

/* Store the callee-saved registers on the running stack, note its pointer in
 * `*save`, then load the ones `load` noted and return on that stack. */
void vader_virtual_thread_swap(char** save, char* load);
/* Where a new stack starts: rbx (x86_64) or x19 (arm64) holds its thread. */
void vader_virtual_thread_boot(void);

#  if defined(__x86_64__)

__asm__(
    ".text\n"
    ".p2align 4\n"
    ".globl " VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_swap") "\n"
    VADER_VIRTUAL_THREAD_HIDE VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_swap") "\n"
    VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_swap") ":\n"
    "    pushq %rbp\n"
    "    pushq %rbx\n"
    "    pushq %r12\n"
    "    pushq %r13\n"
    "    pushq %r14\n"
    "    pushq %r15\n"
    "    subq  $8, %rsp\n"
    "    stmxcsr (%rsp)\n"
    "    fnstcw  4(%rsp)\n"
    "    movq  %rsp, (%rdi)\n"
    "    movq  %rsi, %rsp\n"
    "    ldmxcsr (%rsp)\n"
    "    fldcw   4(%rsp)\n"
    "    addq  $8, %rsp\n"
    "    popq  %r15\n"
    "    popq  %r14\n"
    "    popq  %r13\n"
    "    popq  %r12\n"
    "    popq  %rbx\n"
    "    popq  %rbp\n"
    "    ret\n"
    ".p2align 4\n"
    ".globl " VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_boot") "\n"
    VADER_VIRTUAL_THREAD_HIDE VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_boot") "\n"
    VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_boot") ":\n"
    "    movq  %rbx, %rdi\n"
    "    xorl  %ebp, %ebp\n"
    "    call  " VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_run") "\n"
    "    ud2\n"
);

#  else

__asm__(
    ".text\n"
    ".p2align 2\n"
    ".globl " VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_swap") "\n"
    VADER_VIRTUAL_THREAD_HIDE VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_swap") "\n"
    VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_swap") ":\n"
    "    sub  sp, sp, #160\n"
    "    stp  x19, x20, [sp, #0]\n"
    "    stp  x21, x22, [sp, #16]\n"
    "    stp  x23, x24, [sp, #32]\n"
    "    stp  x25, x26, [sp, #48]\n"
    "    stp  x27, x28, [sp, #64]\n"
    "    stp  x29, x30, [sp, #80]\n"
    "    stp  d8,  d9,  [sp, #96]\n"
    "    stp  d10, d11, [sp, #112]\n"
    "    stp  d12, d13, [sp, #128]\n"
    "    stp  d14, d15, [sp, #144]\n"
    "    mov  x9, sp\n"
    "    str  x9, [x0]\n"
    "    mov  sp, x1\n"
    "    ldp  x19, x20, [sp, #0]\n"
    "    ldp  x21, x22, [sp, #16]\n"
    "    ldp  x23, x24, [sp, #32]\n"
    "    ldp  x25, x26, [sp, #48]\n"
    "    ldp  x27, x28, [sp, #64]\n"
    "    ldp  x29, x30, [sp, #80]\n"
    "    ldp  d8,  d9,  [sp, #96]\n"
    "    ldp  d10, d11, [sp, #112]\n"
    "    ldp  d12, d13, [sp, #128]\n"
    "    ldp  d14, d15, [sp, #144]\n"
    "    add  sp, sp, #160\n"
    "    ret\n"
    ".p2align 2\n"
    ".globl " VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_boot") "\n"
    VADER_VIRTUAL_THREAD_HIDE VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_boot") "\n"
    VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_boot") ":\n"
    "    mov  x0, x19\n"
    "    mov  x29, #0\n"
    "    bl   " VADER_VIRTUAL_THREAD_SYM("vader_virtual_thread_run") "\n"
    "    brk  #0\n"
);

#  endif

/* Lay at the top of `t`'s stack the frame the first switch to it pops: its
 * return address is `vader_virtual_thread_boot`, and the register boot reads
 * holds `t`. */
static void vader_virtual_thread_first_frame(vader_virtual_thread_t* t) {
    uintptr_t* frame = (uintptr_t*) (t->hi - VADER_VIRTUAL_THREAD_SWITCH_FRAME);
    memset(frame, 0, VADER_VIRTUAL_THREAD_SWITCH_FRAME);
#  if defined(__x86_64__)
    /* The thread starts with the floating-point modes of the one that creates
     * it: a zero mxcsr would unmask every exception. */
    uint32_t mxcsr = 0;
    uint16_t x87 = 0;
    __asm__ volatile("stmxcsr %0" : "=m"(mxcsr));
    __asm__ volatile("fnstcw %0" : "=m"(x87));
    frame[0] = (uintptr_t) mxcsr | ((uintptr_t) x87 << 32);
    frame[5] = (uintptr_t) t;
    frame[7] = (uintptr_t) &vader_virtual_thread_boot;
#  else
    frame[0] = (uintptr_t) t;
    frame[11] = (uintptr_t) &vader_virtual_thread_boot;
#  endif
    t->sp = (char*) frame;
}

#endif

#if VADER_VIRTUAL_THREAD_SUPPORTED

/* ---- the stacks ------------------------------------------------------------ */

#  if VADER_VIRTUAL_THREAD_FIBERS

/* A fiber to run `t`, unless it has one: a warm fiber resumes where its last
 * thread ended, and runs the new entry from there; a new one bounds its stack
 * when it first runs. */
static void vader_virtual_thread_prepare(vader_virtual_thread_t* t) {
    if (t->fiber != NULL) return;
    t->fiber = CreateFiberEx(0, VADER_VIRTUAL_THREAD_STACK_BYTES, FIBER_FLAG_FLOAT_SWITCH,
                             vader_virtual_thread_fiber_main, t);
    if (t->fiber == NULL) vader_trap("virtual threads: no room for a fiber");
    t->sp = NULL;
    t->hi = NULL;
}

static int vader_virtual_thread_stackless(const vader_virtual_thread_t* t) {
    return t->fiber == NULL;
}

static void vader_virtual_thread_give_back(vader_virtual_thread_t* t) {
    DeleteFiber(t->fiber);
    t->fiber = NULL;
}

/* A fiber's pages stay: Windows commits a fiber's stack for good. */
static void vader_virtual_thread_discard(vader_virtual_thread_t* t) {
    (void) t;
}

/* The fiber of the calling system thread, which `t` names from now on. */
static void vader_virtual_thread_adopt_stack(vader_virtual_thread_t* t) {
    if (IsThreadAFiber()) {
        t->fiber = GetCurrentFiber();
    } else {
        t->fiber = ConvertThreadToFiberEx(NULL, FIBER_FLAG_FLOAT_SWITCH);
    }
    if (t->fiber == NULL) vader_trap("virtual threads: a system thread cannot become a fiber");
}

#  else

/* What is left of the region stacks are carved from, under a lock of its own:
 * preparing a region takes long enough that a launch, which takes the pool's
 * lock, would wait on it. */
static vader_os_lock_t* g_virtual_thread_carve_guard = NULL;
static char* g_virtual_thread_region_next = NULL;
static char* g_virtual_thread_region_end = NULL;

static void vader_virtual_thread_carve_lock(void) {
    if (g_virtual_thread_carve_guard != NULL) vader_os_lock(g_virtual_thread_carve_guard);
}

static void vader_virtual_thread_carve_unlock(void) {
    if (g_virtual_thread_carve_guard != NULL) vader_os_unlock(g_virtual_thread_carve_guard);
}

/* The top of a stack carved from the region, a new region when it is used up.
 * The caller holds no lock of the pool. */
static char* vader_virtual_thread_carve(void) {
    vader_virtual_thread_carve_lock();
    if (g_virtual_thread_region_next == g_virtual_thread_region_end) {
        size_t bytes = (size_t) VADER_VIRTUAL_THREAD_REGION_STACKS * VADER_VIRTUAL_THREAD_STACK_BYTES;
        char* region = (char*) mmap(NULL, bytes, PROT_READ | PROT_WRITE,
                                    VADER_VIRTUAL_THREAD_MAP_FLAGS, -1, 0);
        if (region == (char*) MAP_FAILED) vader_trap("virtual threads: no room for a stack");
#    if defined(MADV_NOHUGEPAGE)
        /* Linux may back the first write with a huge page, which leaves the whole
         * 2 MiB around it resident for a thread that uses a few KiB. */
        madvise(region, bytes, MADV_NOHUGEPAGE);
#    endif
        /* The guard zones made and the top pages written all at once, under the
         * lock: workers that change the mapping at the same time wait on each
         * other in the kernel, far longer than in turn. */
        for (char* lo = region; lo < region + bytes; lo += VADER_VIRTUAL_THREAD_STACK_BYTES) {
            if (mprotect(lo, VADER_VIRTUAL_THREAD_GUARD_BYTES, PROT_NONE) != 0) {
                vader_trap("virtual threads: the guard zone was refused");
            }
            ((volatile char*) lo)[VADER_VIRTUAL_THREAD_STACK_BYTES - 1u] = 0;
        }
        g_virtual_thread_region_next = region;
        g_virtual_thread_region_end = region + bytes;
    }
    g_virtual_thread_region_next += VADER_VIRTUAL_THREAD_STACK_BYTES;
    char* hi = g_virtual_thread_region_next;
    vader_virtual_thread_carve_unlock();
    return hi;
}

static int vader_virtual_thread_stackless(const vader_virtual_thread_t* t) {
    return t->hi == NULL;
}

static void vader_virtual_thread_give_back(vader_virtual_thread_t* t) {
    char* lo = t->hi - VADER_VIRTUAL_THREAD_STACK_BYTES;
    vader_os_discard(lo + VADER_VIRTUAL_THREAD_GUARD_BYTES, t->hi);
}

static void vader_virtual_thread_discard(vader_virtual_thread_t* t) {
    vader_os_discard(t->hi - VADER_VIRTUAL_THREAD_DISCARD_BYTES, t->hi);
}

/* Nothing until the thread first runs: the switch to it gives it a stack
 * (`vader_virtual_thread_give_stack`). */
static void vader_virtual_thread_prepare(vader_virtual_thread_t* t) {
    t->sp = NULL;
}

/* The top of a free record's stack, which the record no longer has: a spare
 * one of the calling worker, else one of the pool; NULL when none has one. */
static char* vader_virtual_thread_free_stack(void) {
    for (size_t i = vader_worker.spare_len; i > 0u; i--) {
        vader_virtual_thread_t* donor = vader_worker.spare[i - 1u];
        if (vader_virtual_thread_stackless(donor)) continue;
        char* hi = donor->hi;
        donor->hi = NULL;
        return hi;
    }
    char* hi = NULL;
    vader_virtual_thread_pool_lock();
    vader_virtual_thread_t* donor = vader_virtual_thread_pop_ranked();
    if (donor != NULL) {
        hi = donor->hi;
        donor->hi = NULL;
        vader_virtual_thread_push(&g_virtual_thread_stackless, &g_virtual_thread_stackless_len,
                &g_virtual_thread_stackless_cap, donor);
    }
    vader_virtual_thread_pool_unlock();
    return hi;
}

/* Make ready the thread `t` that first runs: a stack, a free record's or one
 * carved, unless its record has one, and the frame the switch pops. */
static void vader_virtual_thread_give_stack(vader_virtual_thread_t* t) {
    if (t->hi == NULL) t->hi = vader_virtual_thread_free_stack();
    if (t->hi == NULL) t->hi = vader_virtual_thread_carve();
    vader_virtual_thread_first_frame(t);
}

static void vader_virtual_thread_adopt_stack(vader_virtual_thread_t* t) {
    (void) t;
}

#  endif

/* Make `t` the thread that runs on the calling system thread's own stack. */
static void vader_virtual_thread_adopt(vader_virtual_thread_t* t) {
    vader_virtual_thread_adopt_stack(t);
    t->hi = vader_os_stack_base();
    t->state = VADER_VIRTUAL_THREAD_LIVE;
    t->worker = &vader_worker;
    vader_worker.current = t;
}

/* Put the live thread `t` of `w` in the list its minors read. */
static void vader_virtual_thread_note_ran(vader_worker_t* w, vader_virtual_thread_t* t) {
    if (t->ran_since_minor) return;
    t->ran_since_minor = 1;
    vader_virtual_thread_push(&w->ran, &w->ran_count, &w->ran_cap, t);
}

/* Make `t` one of the live threads of the calling worker, which runs it until
 * it ends; its removal is the swap with the last one that `t->live_slot` makes
 * possible. */
static void vader_virtual_thread_live_add(vader_virtual_thread_t* t) {
    t->worker = &vader_worker;
    t->ran_since_minor = 0;
    t->live_slot = vader_worker.live_count;
    vader_virtual_thread_push(&vader_worker.live, &vader_worker.live_count,
            &vader_worker.live_cap, t);
    vader_virtual_thread_note_ran(&vader_worker, t);
}

/* Take `t` out of the live threads of `w`: the last one takes its place. */
static void vader_virtual_thread_live_remove(vader_worker_t* w, vader_virtual_thread_t* t) {
    vader_virtual_thread_t* last = w->live[--w->live_count];
    w->live[t->live_slot] = last;
    last->live_slot = t->live_slot;
}

static void vader_virtual_thread_init(void) {
    if (vader_worker.current != NULL) return;
    vader_gc_frame_t* bottom = vader_worker.running.gc_top;
    while (bottom != NULL && bottom->prev != NULL) bottom = bottom->prev;
    g_virtual_thread_global_frame = bottom;
    vader_virtual_thread_adopt(&g_virtual_thread_main);
    vader_virtual_thread_add_record(&g_virtual_thread_main);
    vader_virtual_thread_live_add(&g_virtual_thread_main);
}

/* The calling system thread, a worker of the pool other than the main thread,
 * runs its scheduler on its own stack. No handle names that thread. */
static void vader_virtual_thread_init_worker(void) {
    vader_virtual_thread_t* t = (vader_virtual_thread_t*) calloc(1, sizeof(vader_virtual_thread_t));
    if (t == NULL) vader_trap("virtual threads: out of memory");
    vader_virtual_thread_adopt(t);
    vader_worker.scheduler = t;
}

/* Half the spare records: what a worker takes from the pool when it has none
 * left, and gives it when it has no room. */
#define VADER_VIRTUAL_THREAD_SPARE_BATCH (VADER_SPARE_RECORDS / 2u)

/* A free record from the pool, with the pool's lock held: a warm one, a cold
 * one, a bare one, one without a stack, or a new one. */
static vader_virtual_thread_t* vader_virtual_thread_take_pooled(void) {
    vader_virtual_thread_t* ranked = vader_virtual_thread_pop_ranked();
    if (ranked != NULL) return ranked;
    if (g_virtual_thread_stackless_len > 0u) {
        return g_virtual_thread_stackless[--g_virtual_thread_stackless_len];
    }
    vader_virtual_thread_t* t = (vader_virtual_thread_t*) calloc(1, sizeof(vader_virtual_thread_t));
    if (t == NULL) vader_trap("virtual threads: out of memory");
    t->entry_slot[0] = (void**) &t->entry;
    t->entry_frame = (vader_gc_frame_t) { NULL, 0u, 1u, NULL, t->entry_slot };
    vader_virtual_thread_add_record(t);
    return t;
}

/* Fill half the spare records of the calling worker from the pool's warm ones,
 * with the pool's lock held. */
static void vader_virtual_thread_refill_spares(void) {
    while (vader_worker.spare_len < VADER_VIRTUAL_THREAD_SPARE_BATCH && g_virtual_thread_warm_len > 0u) {
        vader_worker.spare[vader_worker.spare_len++] = g_virtual_thread_warm[--g_virtual_thread_warm_len];
    }
}

/* A record ready to run `entry`: a spare one of the calling worker, else one
 * from the pool. */
static vader_virtual_thread_t* vader_virtual_thread_take(vader_fn_t* entry) {
    vader_virtual_thread_t* t = NULL;
    if (vader_worker.spare_len == 0u) {
        vader_virtual_thread_pool_lock();
        vader_virtual_thread_refill_spares();
        if (vader_worker.spare_len == 0u) t = vader_virtual_thread_take_pooled();
        vader_virtual_thread_pool_unlock();
    }
    if (t == NULL) t = vader_worker.spare[--vader_worker.spare_len];
    t->entry = entry;
    t->saved.gc_top = &t->entry_frame;
    t->saved.monitor_depth = 0u;
    t->saved.monitor_away = 0u;
    t->saved.mutex_away = NULL;
    t->saved.parking_locks = 0u;
    t->saved.parking_wait = NULL;
    t->state = VADER_VIRTUAL_THREAD_LIVE;
    t->reusable = 1;
    vader_virtual_thread_prepare(t);
    return t;
}

/* Give the pool half the spare records of the calling worker, under one hold
 * of its lock: past its warm stacks, the rest go cold, and those without a
 * stack go apart. */
static void vader_virtual_thread_spill_spares(void) {
    vader_virtual_thread_t* cooling[VADER_VIRTUAL_THREAD_SPARE_BATCH];
    size_t cooling_len = 0;
    vader_virtual_thread_pool_lock();
    while (vader_worker.spare_len > VADER_VIRTUAL_THREAD_SPARE_BATCH) {
        vader_virtual_thread_t* t = vader_worker.spare[--vader_worker.spare_len];
        if (vader_virtual_thread_stackless(t)) {
            vader_virtual_thread_push(&g_virtual_thread_stackless, &g_virtual_thread_stackless_len,
                    &g_virtual_thread_stackless_cap, t);
        } else if (g_virtual_thread_warm_len < VADER_VIRTUAL_THREAD_WARM_STACKS) {
            vader_virtual_thread_push(&g_virtual_thread_warm, &g_virtual_thread_warm_len,
                    &g_virtual_thread_warm_cap, t);
        } else {
            cooling[cooling_len++] = t;
        }
    }
    vader_virtual_thread_pool_unlock();
    if (cooling_len == 0u) return;
    for (size_t i = 0; i < cooling_len; i++) vader_virtual_thread_discard(cooling[i]);
    vader_virtual_thread_pool_lock();
    for (size_t i = 0; i < cooling_len; i++) {
        vader_virtual_thread_push(&g_virtual_thread_cold, &g_virtual_thread_cold_len,
                &g_virtual_thread_cold_cap, cooling[i]);
    }
    vader_virtual_thread_pool_unlock();
}

/* Free the record `t`, whose thread ran nothing more: a spare of the calling
 * worker, unless its stack goes back. */
static void vader_virtual_thread_recycle(vader_virtual_thread_t* t) {
    t->entry = NULL;
    t->worker = NULL;
    t->state = VADER_VIRTUAL_THREAD_FREE;
    t->generation++;
    if (!t->reusable) {
        vader_virtual_thread_give_back(t);
        vader_virtual_thread_pool_lock();
        vader_virtual_thread_push(&g_virtual_thread_bare, &g_virtual_thread_bare_len,
                &g_virtual_thread_bare_cap, t);
        vader_virtual_thread_pool_unlock();
        return;
    }
    if (vader_worker.spare_len == VADER_SPARE_RECORDS) vader_virtual_thread_spill_spares();
    vader_worker.spare[vader_worker.spare_len++] = t;
}

/* Free the thread that ended, now that its stack no longer runs. Out of line,
 * so that it reads the worker of the system thread it runs on afresh. */
static VADER_NOINLINE void vader_virtual_thread_release_ended(void) {
    vader_virtual_thread_t* t = vader_worker.ended;
    if (t == NULL) return;
    vader_worker.ended = NULL;
    vader_virtual_thread_live_remove(&vader_worker, t);
    free(t->saved.defer_stack);
    t->saved.defer_stack = NULL;
    t->saved.defer_len = 0u;
    t->saved.defer_cap = 0u;
    t->saved.unwinding = 0;
    vader_virtual_thread_recycle(t);
}

/* Leave the running thread for `next`; back here when something switches to
 * it again. */
static void vader_virtual_thread_switch_to(vader_virtual_thread_t* next) {
    vader_worker_t* worker = &vader_worker;
    vader_virtual_thread_t* cur = worker->current;
    if (next == cur) return;
    /* Another thread would run over the C frames below. */
    if (worker->foreign_depth > 0) vader_trap("virtual threads: a switch inside a call to C");
    /* With several workers a major waits for the others to stop, which they
     * cannot while this one holds the scheduler's lock. */
    if (g_gc_stress_switch && g_worker_count <= 1u) vader_major_collect();
    cur->saved = worker->running;
    vader_virtual_thread_note_ran(worker, next);
    worker->current = next;
    worker->running = next->saved;
#  if VADER_VIRTUAL_THREAD_FIBERS
    vader_virtual_thread_fiber_swap(cur, next);
#  else
    if (next->sp == NULL) vader_virtual_thread_give_stack(next);
    vader_virtual_thread_swap(&cur->sp, next->sp);
#  endif
    /* A warm fiber resumes here on the system thread that adopted it, which may
     * not be the one that ran its last thread: `worker` may name another's, so
     * nothing below may read it, and the worker is read again out of line. */
    vader_virtual_thread_release_ended();
}

/* End the running thread `t`: the scheduler frees its stack. */
static void vader_virtual_thread_finish(vader_virtual_thread_t* t) {
    t->state = VADER_VIRTUAL_THREAD_ENDED;
    vader_virtual_thread_count_one(&g_virtual_thread_counts[vader_worker.index].ended);
    vader_worker.ended = t;
    vader_virtual_thread_switch_to(vader_worker.scheduler);
}

/* A thread's body, on its own stack: run the entry, then leave for the
 * scheduler for good. The scheduler's thread runs the scheduler instead. The
 * switch to a thread comes with the scheduler's lock, which its entry runs
 * without. */
VADER_VIRTUAL_THREAD_RUN_LINKAGE void vader_virtual_thread_run(vader_virtual_thread_t* t) {
    vader_virtual_thread_release_ended();
    if (t == vader_worker.scheduler) vader_scheduler_loop();
    vader_scheduler_unlock();
    ((vader_box_t (*)(void*)) t->entry->code)(t->entry->env);
    if (VADER_UNLIKELY(g_scheduler_slow_end)) vader_os_sleep_ns(1000000);
    vader_scheduler_ending();
    vader_scheduler_lock();
    vader_virtual_thread_finish(t);
#  if !VADER_VIRTUAL_THREAD_FIBERS
    vader_trap("virtual threads: an ended thread was resumed");
#  endif
}

/* ---- what the scheduler drives --------------------------------------------- */

static void vader_virtual_thread_start_pool(void) {
    g_virtual_thread_pool_guard = vader_os_lock_new();
#  if !VADER_VIRTUAL_THREAD_FIBERS
    g_virtual_thread_carve_guard = vader_os_lock_new();
#  endif
}

static void vader_virtual_thread_start_scheduler(void) {
    vader_virtual_thread_init();
    if (vader_worker.scheduler == NULL) {
        vader_worker.scheduler = vader_virtual_thread_take(NULL);
        vader_virtual_thread_live_add(vader_worker.scheduler);
    }
}

static int64_t vader_virtual_thread_create(vader_fn_t* entry) {
    vader_virtual_thread_init();
    vader_virtual_thread_count_one(&g_virtual_thread_counts[vader_worker.index].created);
    vader_virtual_thread_t* t = vader_virtual_thread_take(entry);
    vader_virtual_thread_live_add(t);
    return vader_virtual_thread_handle(t);
}

static int64_t vader_virtual_thread_create_unstarted(vader_fn_t* entry) {
    vader_virtual_thread_init();
    vader_virtual_thread_count_one(&g_virtual_thread_counts[vader_worker.index].created);
    vader_virtual_thread_t* t = vader_virtual_thread_take(entry);
    t->worker = NULL;
    return vader_virtual_thread_handle(t);
}

static void vader_virtual_thread_adopt_unstarted(int64_t handle) {
    vader_virtual_thread_live_add(vader_virtual_thread_record(vader_virtual_thread_index(handle)));
}

static void vader_virtual_thread_discard_unstarted(int64_t handle) {
    vader_virtual_thread_t* t = vader_virtual_thread_record(vader_virtual_thread_index(handle));
    vader_virtual_thread_count_one(&g_virtual_thread_counts[vader_worker.index].ended);
    vader_virtual_thread_recycle(t);
}

static int vader_virtual_thread_may_move(void) {
    return VADER_WORKER_REREAD && !VADER_VIRTUAL_THREAD_FIBERS;
}

static int vader_virtual_thread_is_running(int64_t handle) {
    const vader_virtual_thread_t* t = vader_virtual_thread_record(vader_virtual_thread_index(handle));
    return t->worker != NULL && t->worker->current == t;
}

static void vader_virtual_thread_move_here(int64_t handle) {
    vader_virtual_thread_t* t = vader_virtual_thread_record(vader_virtual_thread_index(handle));
    vader_virtual_thread_live_remove(t->worker, t);
    vader_virtual_thread_live_add(t);
}

static void vader_virtual_thread_switch(int64_t to) {
    vader_virtual_thread_t* next = vader_virtual_thread_of(to);
    if (next == NULL) vader_trap("virtual threads: a switch to a thread that has ended");
    vader_virtual_thread_switch_to(next);
}

static void vader_virtual_thread_switch_to_scheduler(void) {
    vader_virtual_thread_switch_to(vader_worker.scheduler);
}

static void vader_virtual_thread_end(void) {
#  if VADER_VIRTUAL_THREAD_FIBERS
    vader_worker.current->reusable = 0;
#  endif
    vader_virtual_thread_finish(vader_worker.current);
    vader_trap("virtual threads: an ended thread was resumed");
}

static int64_t vader_virtual_thread_current(void) {
    vader_virtual_thread_init();
    return vader_virtual_thread_handle(vader_worker.current);
}

static int64_t vader_virtual_thread_main(void) {
    vader_virtual_thread_init();
    return vader_virtual_thread_handle(&g_virtual_thread_main);
}

static int vader_virtual_thread_is_live(int64_t handle) {
    return vader_virtual_thread_of(handle) != NULL;
}

/* The worker of the live thread `handle`. */
static vader_worker_t* vader_virtual_thread_worker(int64_t handle) {
    return vader_virtual_thread_record(vader_virtual_thread_index(handle))->worker;
}

/* The ends are read before the launches, so that each end read comes with its
 * launch and the count never falls short. */
static size_t vader_virtual_thread_count(void) {
    uint64_t ended = 0;
    for (size_t i = 0; i < g_worker_count; i++) {
        ended += atomic_load_explicit(&g_virtual_thread_counts[i].ended, memory_order_acquire);
    }
    uint64_t created = 0;
    for (size_t i = 0; i < g_worker_count; i++) {
        created += atomic_load_explicit(&g_virtual_thread_counts[i].created, memory_order_relaxed);
    }
    return (size_t) (created - ended);
}

/* In no set order: the end of a thread moves the last one of its worker into
 * its place. */
/* `fn`, called with `handle` through a walk that passes a context. */
static void vader_virtual_thread_call_with(int64_t handle, void* fn) {
    (*(void (**)(int64_t)) fn)(handle);
}

static void vader_virtual_thread_each_live(void (*fn)(int64_t handle)) {
    for (size_t w = 0; w < g_worker_count; w++) {
        const vader_worker_t* worker = g_workers[w];
        for (size_t i = 0; i < worker->live_count; i++) {
            vader_virtual_thread_t* t = worker->live[i];
            if (t == worker->scheduler || t->state != VADER_VIRTUAL_THREAD_LIVE) continue;
            fn(vader_virtual_thread_handle(t));
        }
    }
    vader_scheduler_each_unstarted(vader_virtual_thread_call_with, &fn);
}

/* Given back a batch at a time, the pool's lock let go meanwhile: handing pages
 * back is a system call per stack, which the other workers would wait on. */
static void vader_virtual_thread_give_back_cold(void) {
    vader_virtual_thread_t* batch[VADER_VIRTUAL_THREAD_SPARE_BATCH];
    for (;;) {
        size_t len = 0;
        vader_virtual_thread_pool_lock();
        while (len < VADER_VIRTUAL_THREAD_SPARE_BATCH && g_virtual_thread_cold_len > 0u) {
            batch[len++] = g_virtual_thread_cold[--g_virtual_thread_cold_len];
        }
        vader_virtual_thread_pool_unlock();
        if (len == 0u) return;
        for (size_t i = 0; i < len; i++) vader_virtual_thread_give_back(batch[i]);
        vader_virtual_thread_pool_lock();
        for (size_t i = 0; i < len; i++) {
            vader_virtual_thread_push(&g_virtual_thread_bare, &g_virtual_thread_bare_len,
                    &g_virtual_thread_bare_cap, batch[i]);
        }
        vader_virtual_thread_pool_unlock();
    }
}

/* ---- what the collector reads ---------------------------------------------- */

/* A worker of the pool has a thread from its start: only the calling one may
 * have none yet, and its stack is the system thread's. */
static char* vader_virtual_thread_stack_top(const vader_worker_t* w) {
    if (w->current != NULL) return w->current->hi;
    if (w != &vader_worker) vader_trap("virtual threads: a worker of the pool runs no thread");
    return vader_os_stack_base();
}

static void vader_virtual_thread_roots_of(const vader_virtual_thread_t* t,
                                          vader_virtual_thread_roots_t* r) {
    r->top = t->saved.gc_top;
    r->defers = t->saved.defer_stack;
    r->ndefers = t->saved.defer_len;
    r->sp = t->sp;
    r->hi = t->hi;
}

static void vader_virtual_thread_each_waiting(const vader_worker_t* w,
                                              void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                              void* ctx) {
    vader_virtual_thread_roots_t r;
    for (size_t i = 0; i < w->live_count; i++) {
        vader_virtual_thread_t* t = w->live[i];
        if (t == w->current || t->state != VADER_VIRTUAL_THREAD_LIVE) continue;
        vader_virtual_thread_roots_of(t, &r);
        fn(&r, ctx);
    }
}

/* A thread of the list `ran` stays there once it ends, and its record may run
 * another thread since, of `w` or of another worker: only a live thread of `w`
 * counts. */
static int vader_virtual_thread_lives_on(const vader_worker_t* w, const vader_virtual_thread_t* t) {
    return t->worker == w && t->live_slot < w->live_count && w->live[t->live_slot] == t;
}

static void vader_virtual_thread_each_ran(const vader_worker_t* w,
                                          void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                          void* ctx) {
    vader_virtual_thread_roots_t r;
    for (size_t i = 0; i < w->ran_count; i++) {
        vader_virtual_thread_t* t = w->ran[i];
        if (t == w->current || !vader_virtual_thread_lives_on(w, t)) continue;
        if (t->state != VADER_VIRTUAL_THREAD_LIVE) continue;
        vader_virtual_thread_roots_of(t, &r);
        fn(&r, ctx);
    }
}

static void vader_virtual_thread_each_global_root(const vader_worker_t* w,
                                                  void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                                  void* ctx) {
    if (g_virtual_thread_global_frame == NULL || g_virtual_thread_main.worker != w) return;
    /* Running, or among those that ran, its whole stack is read already. */
    if (w->current == &g_virtual_thread_main || g_virtual_thread_main.ran_since_minor) return;
    vader_virtual_thread_roots_t r = { g_virtual_thread_global_frame, NULL, 0u, NULL, NULL };
    fn(&r, ctx);
}

static void vader_virtual_thread_forget_ran(vader_worker_t* w) {
    for (size_t i = 0; i < w->ran_count; i++) {
        vader_virtual_thread_t* t = w->ran[i];
        if (vader_virtual_thread_lives_on(w, t)) t->ran_since_minor = 0;
    }
    w->ran_count = 0;
    if (w->current != NULL && vader_virtual_thread_lives_on(w, w->current)) {
        vader_virtual_thread_note_ran(w, w->current);
    }
}

/* A walk of the roots of threads, with its context. */
typedef struct {
    void (*fn)(const vader_virtual_thread_roots_t*, void* ctx);
    void* ctx;
} vader_virtual_thread_visit_t;

static void vader_virtual_thread_visit_unstarted(int64_t handle, void* raw) {
    const vader_virtual_thread_visit_t* visit = (const vader_virtual_thread_visit_t*) raw;
    vader_virtual_thread_roots_t r;
    vader_virtual_thread_roots_of(vader_virtual_thread_record(vader_virtual_thread_index(handle)), &r);
    visit->fn(&r, visit->ctx);
}

static void vader_virtual_thread_each_unstarted(void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                                void* ctx) {
    vader_virtual_thread_visit_t visit = { fn, ctx };
    vader_scheduler_each_unstarted(vader_virtual_thread_visit_unstarted, &visit);
}

#else

static void vader_virtual_thread_start_pool(void) {
}

static void vader_virtual_thread_start_scheduler(void) {
    vader_trap("virtual threads: no stack switch on this target");
}

static void vader_virtual_thread_init_worker(void) {
    vader_trap("virtual threads: no stack switch on this target");
}

static vader_worker_t* vader_virtual_thread_worker(int64_t handle) {
    (void) handle;
    return &vader_worker;
}

static int64_t vader_virtual_thread_create(vader_fn_t* entry) {
    (void) entry;
    vader_trap("virtual threads: no stack switch on this target");
}

static int64_t vader_virtual_thread_create_unstarted(vader_fn_t* entry) {
    return vader_virtual_thread_create(entry);
}

static void vader_virtual_thread_adopt_unstarted(int64_t handle) {
    (void) handle;
    vader_trap("virtual threads: no stack switch on this target");
}

static void vader_virtual_thread_discard_unstarted(int64_t handle) {
    (void) handle;
    vader_trap("virtual threads: no stack switch on this target");
}

static int vader_virtual_thread_may_move(void) {
    return 0;
}

static int vader_virtual_thread_is_running(int64_t handle) {
    (void) handle;
    return 0;
}

static void vader_virtual_thread_move_here(int64_t handle) {
    (void) handle;
    vader_trap("virtual threads: no stack switch on this target");
}

static void vader_virtual_thread_switch(int64_t to) {
    (void) to;
    vader_trap("virtual threads: no stack switch on this target");
}

static void vader_virtual_thread_switch_to_scheduler(void) {
    vader_trap("virtual threads: no stack switch on this target");
}

static void vader_virtual_thread_end(void) {
    vader_trap("virtual threads: no stack switch on this target");
}

static int64_t vader_virtual_thread_current(void) {
    return 0;
}

static int64_t vader_virtual_thread_main(void) {
    return 0;
}

static int vader_virtual_thread_is_live(int64_t handle) {
    return handle == 0;
}

static size_t vader_virtual_thread_count(void) {
    return 0;
}

static void vader_virtual_thread_each_live(void (*fn)(int64_t handle)) {
    (void) fn;
}

static void vader_virtual_thread_give_back_cold(void) {
}

static char* vader_virtual_thread_stack_top(const vader_worker_t* w) {
    (void) w;
    return vader_os_stack_base();
}

static void vader_virtual_thread_each_waiting(const vader_worker_t* w,
                                              void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                              void* ctx) {
    (void) w;
    (void) fn;
    (void) ctx;
}

static void vader_virtual_thread_each_ran(const vader_worker_t* w,
                                          void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                          void* ctx) {
    (void) w;
    (void) fn;
    (void) ctx;
}

static void vader_virtual_thread_each_global_root(const vader_worker_t* w,
                                                  void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                                  void* ctx) {
    (void) w;
    (void) fn;
    (void) ctx;
}

static void vader_virtual_thread_forget_ran(vader_worker_t* w) {
    (void) w;
}

static void vader_virtual_thread_each_unstarted(void (*fn)(const vader_virtual_thread_roots_t*, void* ctx),
                                                void* ctx) {
    (void) fn;
    (void) ctx;
}

#endif
