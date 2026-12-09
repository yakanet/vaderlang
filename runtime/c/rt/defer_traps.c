/* rt/defer_traps.c: the defer stack, and the traps that unwind it.
 *
 * `defer` pushes a closure that the end of its scope pops and runs. A trap, a
 * panic or an unreachable stops every other thread for good, reports, runs
 * every pending defer of its own thread, then aborts. */

#include "internal.h"

/* Global LIFO of pending `defer` closures. The C-emit appends to it via
 * `vader_defer_push` at every `defer X` site, then drains the last N
 * entries via `vader_defer_pop_exec` at each normal exit (return /
 * break / continue / block fall-through).
 *
 * GC roots: every entry's `payload.obj` is a `vader_fn_t*` whose env
 * pointer captures heap-promoted cells. The GC's frame-walking scan
 * also walks the defer stack so captures stay live between push and
 * exec.
 *
 * Panic-unwind : a trap runs the pending defers before aborting. No
 * setjmp/longjmp is needed: the defer stack already holds exactly the
 * pending defers of the live call chain (pushed at each `defer`, popped on
 * structured exit), so the three traps drain the whole stack LIFO, which is
 * precisely unwind order. `unwinding` guards against a defer that itself
 * traps (double-panic) : the second trap aborts at once without re-draining.
 * The stack is the running thread's, in its worker (`vader_worker_t`). */

void vader_defer_push(vader_box_t closure) {
    vader_thread_state_t* running = &vader_worker.running;
    if (running->defer_len == running->defer_cap) {
        size_t new_cap = running->defer_cap == 0 ? 16u : running->defer_cap * 2u;
        vader_box_t* new_stack = (vader_box_t*) realloc(running->defer_stack, new_cap * sizeof(vader_box_t));
        if (new_stack == NULL) vader_trap("vader_defer_push: realloc failed");
        running->defer_stack = new_stack;
        running->defer_cap   = new_cap;
    }
    running->defer_stack[running->defer_len++] = closure;
}

/* Pop and run the top defer thunk. The lifted fn signature is `fn(env) ->
 * void` ; we cast through a function pointer with the matching ABI
 * (`vader_fn_erased_sig_0_t` from the per-module emit lines up: it returns
 * a `vader_box_t`, but the thunk's wrapper returns a `null`-tagged box we
 * discard). Caller guarantees a pending defer. */
static void vader_run_one_defer(void) {
    vader_thread_state_t* running = &vader_worker.running;
    vader_box_t c = running->defer_stack[--running->defer_len];
    vader_fn_t* fn = (vader_fn_t*) c.payload.obj;
    ((vader_box_t (*)(void*)) fn->code)(fn->env);
}

void vader_defer_pop_exec(uint32_t count) {
    for (uint32_t i = 0; i < count; i++) {
        if (vader_worker.running.defer_len == 0u) vader_trap("vader_defer_pop_exec: stack underflow");
        vader_run_one_defer();
    }
}

/* ---- traps --------------------------------------------------------------- */

/* What every trap does: leave the program to the trapping thread alone, report,
 * run the pending defers, then abort. A defer that traps reports and aborts at
 * once. A thread trapping after another one, elsewhere, stops in the first
 * step and reports nothing. */
static VADER_NORETURN void vader_report_and_abort(const char* what, const char* detail,
                                                  size_t detail_len) {
    vader_thread_state_t* running = &vader_worker.running;
    if (running->unwinding) {
        vader_os_report_fatal(what, detail, detail_len);
        abort();
    }
    running->unwinding = 1;
    vader_scheduler_stop_for_trap();
    vader_os_report_fatal(what, detail, detail_len);
    vader_run_pending_defers();
    abort();
}

void vader_unreachable(const char* where) {
    vader_report_and_abort("trap: reached unreachable: ", where, strlen(where));
}

/* Drain every pending defer LIFO as a panic unwinds the live call chain.
 * The generated code balances push/pop on every structured exit, so the
 * stack only ever holds the frames between main and the trap site. */
static void vader_run_pending_defers(void) {
    while (vader_worker.running.defer_len > 0u) vader_run_one_defer();
}

void vader_trap(const char* msg) {
    vader_report_and_abort("trap: ", msg, strlen(msg));
}

void vader_panic(vader_string_t msg) {
    vader_report_and_abort("panic: ", vader_atom_data(msg), (size_t) vader_atom_len(msg));
}
