#include <stddef.h>
#include <stdlib.h>

#include "helper.h"

/* `extern_lend_sliced_array`: the callback collects in the middle of the lend, which is
 * what a lent buffer survives. */
static void (*g_slice_callback)(int);

void slice_set_cb(void (*cb)(int)) { g_slice_callback = cb; }

void slice_fill(int *q, size_t n) {
    g_slice_callback(1);
    for (size_t i = 0; i < n; i++) q[i] = 1000 + (int) i;
}

/* `extern_lend_across_callback`: the callback is what turns a foreign call into a safepoint. */
static void (*g_lend_callback)(int);

void lend_set_cb(void (*cb)(int)) { g_lend_callback = cb; }

void lend_fill_array(int *q, size_t n) {
    g_lend_callback(1);
    for (size_t i = 0; i < n; i++) q[i] = 1000 + (int) i;
}

void lend_fill_div(div_t *d) {
    g_lend_callback(2);
    d->quot = 111;
    d->rem  = 222;
}

/* `extern_callback_arguments` */
int with_name(int (*f)(const char*)) { return f("vader"); }

double blend(double (*f)(double, int, float), double x) { return f(x, 3, 0.5f); }

float halve(float (*f)(float)) { return f(5.0f); }

int both(bool (*f)(bool, int)) { return f(true, 2) ? 1 : 0; }

int64_t sum_six(int64_t (*f)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t)) {
    return f(1, 2, 3, 4, 5, 6);
}

/* `extern_length_checked`: each function trusts the count it is given, which the Vader side
 * checks against the array before the call. */
int sum(const int* values, int64_t count) {
    int total = 0;
    for (int64_t i = 0; i < count; i++) total += values[i];
    return total;
}

void fill(int* out, uint64_t count, int value) {
    for (uint64_t i = 0; i < count; i++) out[i] = value;
}

int sum_of_three(const int* values) { return values[0] + values[1] + values[2]; }
