/* Foreign half of `c_resource_lent_not_taken_back`. */
#include <stdlib.h>

#include "helper.h"

struct counter {
    int value;
};

static counter g_shared = {100};

counter* counter_new(int start) {
    counter* c = malloc(sizeof *c);
    c->value = start;
    return c;
}

counter* counter_shared(void) { return &g_shared; }

int counter_next(counter* c) { return c->value++; }

void counter_close(counter* c) { free(c); }
