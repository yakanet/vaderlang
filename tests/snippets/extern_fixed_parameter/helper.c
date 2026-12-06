/* Foreign half of `extern_fixed_parameter`: each function returns what it was
 * given, so the Vader side shows the value the declaration fixed. */
#include <stddef.h>

#include "helper.h"

int scaled(int value, int factor) { return value * factor; }

int is_null(const void* p) { return p == NULL; }

long step_value(long step) { return step; }

int first_ones(const int* values, int64_t count) {
    int total = 0;
    for (int64_t i = 0; i < count; i++) total += values[i];
    return total;
}
