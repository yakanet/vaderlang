/* rt/defer_traps.c: the defer stack, and the traps that unwind it.
 *
 * `defer` pushes a closure that the end of its scope pops and runs. A trap, a
 * panic or an unreachable stops every other thread for good, reports, runs
 * every pending defer of its own thread, then aborts. */

#include "internal.h"

/* The pending `defer` closures of the running thread, LIFO, in the `running`
 * state of its worker: `vader_defer_push` at each `defer`, `vader_defer_pop_exec`
 * at each normal exit of the scope. A collection walks them as roots, since a
 * closure's environment holds the cells it captured.
 *
 * A trap runs the pending defers before it aborts: the stack holds exactly
 * those of the live call chain, so draining it LIFO is the order of an unwind,
 * and no setjmp is needed. `unwinding` stops a defer that traps in turn from
 * draining again: the second trap aborts at once. */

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

/* The longest stack shown whole, and how many calls each end of a deeper one
 * shows: the VM's (`vader/vm/trace.vader`). */
#define VADER_TRACE_WHOLE 40u
#define VADER_TRACE_END   10u

/* Write the calls of the running thread on stderr, the innermost first, as the VM
 * does: nothing in a `--release` build, whose functions do not record them. */
static void vader_report_trace(void) {
#ifndef NDEBUG
    size_t depth = 0;
    for (const vader_trace_t* t = vader_worker.running.trace_top; t != NULL; t = t->prev) depth++;
    size_t shown = 0;
    char line[1024];
    for (const vader_trace_t* t = vader_worker.running.trace_top; t != NULL; t = t->prev, shown++) {
        if (depth > VADER_TRACE_WHOLE && shown >= VADER_TRACE_END && shown < depth - VADER_TRACE_END) {
            if (shown != VADER_TRACE_END) continue;
            snprintf(line, sizeof(line), "  ... %zu more calls\n", depth - 2u * VADER_TRACE_END);
        } else {
            snprintf(line, sizeof(line), "  at %s (%s:%u)\n", t->names[0],
                     t->names[1u + (size_t) (t->at >> 32)], (unsigned) (uint32_t) t->at);
        }
        vader_os_report_text(line, strlen(line));
    }
#endif
}

/* What every trap does: leave the program to the trapping thread alone, report,
 * run the pending defers, then abort. A defer that traps reports and aborts at
 * once. A thread trapping after another one, elsewhere, stops in the first
 * step and reports nothing. */
static VADER_NORETURN void vader_report_and_abort(const char* what, const char* detail,
                                                  size_t detail_len) {
    vader_thread_state_t* running = &vader_worker.running;
    if (running->unwinding) {
        vader_os_report_fatal(what, detail, detail_len);
        vader_report_trace();
        abort();
    }
    running->unwinding = 1;
    vader_scheduler_stop_for_trap();
    vader_os_report_fatal(what, detail, detail_len);
    vader_report_trace();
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

#ifndef NDEBUG

/* Room for the text of an integer, its sign and its NUL. */
#define VADER_INTEGER_TEXT 24u

static void vader_integer_text(char* out, vader_checked_integer_t integer) {
    if (integer.is_unsigned) {
        snprintf(out, VADER_INTEGER_TEXT, "%llu", (unsigned long long) integer.value);
    } else {
        snprintf(out, VADER_INTEGER_TEXT, "%lld", (long long) integer.value);
    }
}

void vader_trap_index(const char* what, int64_t index, size_t length) {
    char message[128];
    snprintf(message, sizeof(message), "%s index %lld out of bounds (length %zu)", what,
             (long long) index, length);
    vader_trap(message);
}

void vader_trap_operation(const char* what, vader_checked_integer_t left, const char* sign,
                          vader_checked_integer_t right) {
    char message[128];
    char left_text[VADER_INTEGER_TEXT];
    char right_text[VADER_INTEGER_TEXT];
    vader_integer_text(left_text, left);
    vader_integer_text(right_text, right);
    snprintf(message, sizeof(message), "%s: %s %s %s", what, left_text, sign, right_text);
    vader_trap(message);
}

void vader_trap_negation(const char* what, vader_checked_integer_t operand) {
    char message[128];
    char text[VADER_INTEGER_TEXT];
    vader_integer_text(text, operand);
    snprintf(message, sizeof(message), "%s: -(%s)", what, text);
    vader_trap(message);
}

#endif
