/* The functions `helper.c` defines, as the `@extern`s of `extern_lend_sliced_array` call them. */
#ifndef EXTERN_LEND_SLICED_ARRAY_HELPER_H
#define EXTERN_LEND_SLICED_ARRAY_HELPER_H

#include <stddef.h>

void slice_set_cb(void (*cb)(int));
void slice_fill(int *q, size_t n);

#endif
