/* Foreign half of `extern_length_checked`: each function trusts the count it is
 * given, which the Vader side checks against the array before the call. */
#include "helper.h"

int sum(const int* values, int64_t count) {
    int total = 0;
    for (int64_t i = 0; i < count; i++) total += values[i];
    return total;
}

void fill(int* out, uint64_t count, int value) {
    for (uint64_t i = 0; i < count; i++) out[i] = value;
}

int sum_of_three(const int* values) { return values[0] + values[1] + values[2]; }
