#ifndef EXTERN_CROSSING_ON_TARGET_BODY_H
#define EXTERN_CROSSING_ON_TARGET_BODY_H

#include <stddef.h>

/* Writes "ok" into `out`, of `size` bytes, and returns how many it wrote. */
int fill(char *out, size_t size);

#endif
