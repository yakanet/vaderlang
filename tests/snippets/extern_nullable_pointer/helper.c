/* Foreign half of `extern_nullable_pointer`: every function reads or writes a
 * pointer that may be NULL, and `anchor` is the one non-NULL address they use. */
#include <stddef.h>

#include "helper.h"

static int g_anchor;

void* anchor(void) { return &g_anchor; }

int count_null(void* const* cells, long n) {
    int count = 0;
    for (long i = 0; i < n; i++) {
        if (cells[i] == NULL) count++;
        else if (cells[i] != &g_anchor) return -1;
    }
    return count;
}

int is_anchor(void* p) { return p == &g_anchor; }

/* Swaps what Vader lent: the cell that was NULL gets the anchor, the other NULL. */
void fill_pointers(void** cells) {
    void* first = cells[0];
    cells[0] = cells[1];
    cells[1] = first;
}

void flip_slot(Slot* s) {
    if (s->handle == NULL) {
        s->handle = &g_anchor;
        s->tag = 1;
    } else {
        s->handle = NULL;
        s->tag = 2;
    }
}
