#include <stddef.h>

#include "helper.h"

/* `extern_callback_nullable_pointer`: calls the callback with a pointer, then with NULL, as an API
 * that passes back an optional context does. */
static int anchor;

void* some_context(void) {
    return &anchor;
}

int visit_twice(int (*visit)(void*), void* context) {
    return visit(context) * 10 + visit(0);
}

/* `extern_constant_lent_after_a_callback`: reads the array it is lent and asks the callback
 * about each element, so the array crosses after the address of a Vader function has. */
int count_matching(const int* items, long count, int (*keep)(int)) {
    int kept = 0;
    for (long i = 0; i < count; i++) {
        if (keep(items[i])) {
            kept++;
        }
    }
    return kept;
}

/* `extern_taken_as_a_value`: `negate` is taken as a value; `apply_to` calls whatever callback it
 * is given, a C function that crossed Vader included. */
int negate(int x) {
    return -x;
}

int apply_to(int (*f)(int), int x) {
    return f(x) + 1;
}

/* `extern_callback_beside_an_output`: calls the callback once per square and writes the sum of
 * its answers through `total`, an output. */
int visit_squares(int n, int (*visit)(int), int *total) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += visit(i * i);
    }
    *total = sum;
    return n;
}

/* `extern_callback`: both call back into Vader and combine the results. The callback of
 * `apply_twice` sits between two scalar arguments. */
int call_twice(int (*f)(int)) {
    return f(20) + f(1);
}

int apply_twice(int base, int (*f)(int), int scale) {
    return f(base) * scale + f(base);
}

/* `extern_null_handle_refused` */
static int g_handle;

void* handle_of(int key) { return key == 1 ? &g_handle : NULL; }
