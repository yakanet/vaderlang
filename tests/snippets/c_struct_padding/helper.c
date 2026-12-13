/* Foreign half of `c_struct_padding`: a struct whose padding members bear
 * names the mirror does not repeat. */
#include "helper.h"

void fill_gap(struct gap* g) {
    g->a = 1;
    g->__reserved_a = -1;
    g->b = 20;
    g->c = 300;
    g->__reserved_c = 0xFFFFFFFFu;
}

int64_t sum_gap(struct gap g) {
    return g.a + g.b + g.c;
}
