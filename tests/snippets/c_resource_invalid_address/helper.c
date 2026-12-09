/* Foreign half of `c_resource_invalid_address`. */
#include <stdint.h>
#include <stdlib.h>

#include "helper.h"

struct slot {
    int number;
};

static int g_taken;
static int g_last_error;

slot* slot_take(int number) {
    if (number < 0) {
        g_last_error = 22;
        return NULL;
    }
    if (g_taken == 2) {
        g_last_error = 28;
        return (slot*)(intptr_t)-1;
    }
    slot* s = malloc(sizeof *s);
    s->number = number;
    g_taken++;
    return s;
}

int slot_take_into(int number, slot** out) {
    *out = slot_take(number);
    return number;
}

int slot_number(slot* s) { return s->number; }

void slot_give(slot* s) {
    g_taken--;
    free(s);
}

int slot_last_error(void) { return g_last_error; }
