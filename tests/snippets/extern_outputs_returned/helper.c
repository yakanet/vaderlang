/* Foreign half of `extern_outputs_returned`: each function writes what it
 * computes through the pointers it is given. */
#include <stddef.h>

#include "helper.h"

static int g_anchor;

void* anchor(void) { return &g_anchor; }

void sum_and_product(int a, int b, int* sum, int* product) {
    *sum = a + b;
    *product = a * b;
}

void parity(int n, bool* even) { *even = n % 2 == 0; }

void boiling_point(double* celsius) { *celsius = 100.0; }

/* Key 1 is found, at the anchor; any other key writes NULL. */
int lookup(int key, void** found) {
    if (key == 1) {
        *found = &g_anchor;
        return 1;
    }
    *found = NULL;
    return 0;
}
