/* Foreign half of `c_resource_taken_back`. */
#include <stdlib.h>

#include "helper.h"

struct counter {
    int value;
};

static int g_live;

counter* counter_new(int start) {
    if (start < 0) { return NULL; }
    counter* c = malloc(sizeof *c);
    c->value = start;
    g_live++;
    return c;
}

int counter_open(int start, counter** out) {
    *out = counter_new(start);
    return *out == NULL ? -1 : 0;
}

int counter_next(counter* c) { return c->value++; }

void counter_close(counter* c) {
    if (c == NULL) { return; }
    g_live--;
    free(c);
}

int counter_live(void) { return g_live; }
