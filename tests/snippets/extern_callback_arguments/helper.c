/* Foreign half of `extern_callback_arguments`. */
#include "helper.h"

int with_name(int (*f)(const char*)) { return f("vader"); }

double blend(double (*f)(double, int, float), double x) { return f(x, 3, 0.5f); }

float halve(float (*f)(float)) { return f(5.0f); }

int both(bool (*f)(bool, int)) { return f(true, 2) ? 1 : 0; }

int64_t sum_six(int64_t (*f)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t)) {
    return f(1, 2, 3, 4, 5, 6);
}
