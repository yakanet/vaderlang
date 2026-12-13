/* The struct and the functions `helper.c` defines, as the `@extern`s of
 * `c_struct_padding` call them. */
#ifndef C_STRUCT_PADDING_HELPER_H
#define C_STRUCT_PADDING_HELPER_H

#include <stdint.h>

struct gap {
    int32_t  a;
    int32_t  __reserved_a;
    int64_t  b;
    uint32_t c;
    uint32_t __reserved_c;
};

void fill_gap(struct gap* g);
int64_t sum_gap(struct gap g);

#endif
