/* The functions `helper.c` defines, as the `@extern`s of `extern_lend_across_callback` call them. */
#ifndef EXTERN_LEND_ACROSS_CALLBACK_HELPER_H
#define EXTERN_LEND_ACROSS_CALLBACK_HELPER_H

#include <stddef.h>
#include <stdlib.h>

void lend_set_cb(void (*cb)(int));
void lend_fill_array(int *q, size_t n);
void lend_fill_div(div_t *d);

#endif
