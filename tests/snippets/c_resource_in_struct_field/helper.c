/* Foreign half of `c_resource_in_struct_field`. */
#include <stdlib.h>

#include "helper.h"

struct slot {
    int number;
};

slot* slot_take(int number) {
    slot* s = malloc(sizeof *s);
    s->number = number;
    return s;
}

int slot_number(slot* s) { return s->number; }

slot* slot_same(slot* s) { return s; }

void slot_give(slot* s) { free(s); }

/* Makes a slot of the order's number, none for a negative one, and leaves the
 * given slot as it was. */
int order_fill(order* o) {
    o->made = o->number < 0 ? NULL : slot_take(o->number);
    return o->given == NULL ? -1 : o->given->number;
}

int order_given(order o) { return o.given == NULL ? -1 : o.given->number; }
