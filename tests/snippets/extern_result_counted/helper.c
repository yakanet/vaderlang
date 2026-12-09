/* Foreign half of `extern_result_counted`. */
#include <stdlib.h>

#include "helper.h"

static int g_released;
static const int PRIMES[] = {2, 3, 5, 7, 11, 13};
static unsigned char RGB[] = {255, 128, 0};
static const bool FLAGS[] = {true, false, true};

double* samples(int* count) {
    double* values = malloc(3 * sizeof(double));
    values[0] = 1.5;
    values[1] = -2.25;
    values[2] = 40.0;
    *count = 3;
    return values;
}

const int* first_primes(long n) {
    (void) n;
    return PRIMES;
}

unsigned char* rgb(void) { return RGB; }

const bool* flags(int* count) {
    *count = 3;
    return FLAGS;
}

/* `want` elements, counting from 10 ; NULL for none, `count` left unwritten. */
int* list_of(int want, int* count) {
    if (want == 0) {
        return NULL;
    }
    int* values = malloc((size_t) want * sizeof(int));
    for (int i = 0; i < want; i++) {
        values[i] = 10 + i;
    }
    *count = want;
    return values;
}

/* Says it returns two elements, and returns NULL. */
int* broken_list(int* count) {
    *count = 2;
    return NULL;
}

void release(void* p) {
    free(p);
    g_released++;
}

int released(void) { return g_released; }
