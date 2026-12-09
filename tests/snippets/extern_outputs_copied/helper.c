/* Foreign half of `extern_outputs_copied`. */
#include <stdio.h>
#include <stdlib.h>

#include "helper.h"

static int g_released;
static const unsigned char DIGITS[] = {3, 1, 4, 1};

int make_name(int key, char** name) {
    *name = malloc(16);
    snprintf(*name, 16, "item-%d", key);
    return key * 10;
}

/* A label C keeps ; NULL for any key but 1. */
void lookup_label(int key, const char** label) {
    *label = key == 1 ? "first" : NULL;
}

/* `want` values ; NULL and no count for none. */
int list_values(int want, double** items, size_t* count) {
    if (want == 0) {
        *items = NULL;
        return 0;
    }
    double* values = malloc((size_t) want * sizeof(double));
    for (int i = 0; i < want; i++) {
        values[i] = 0.5 * (i + 1);
    }
    *items = values;
    *count = (size_t) want;
    return want;
}

void digits(const unsigned char** out) { *out = DIGITS; }

void release(void* p) {
    free(p);
    g_released++;
}

int released(void) { return g_released; }
