/* The functions of `helper.c` as the `@extern`s of `extern_cell_wider_than_declared`
 * declare them, at the width the Vader declarations say: a header that disagrees
 * with the definitions, as a binding written by hand against the wrong C type
 * would. `helper.c` does not include it. */
#ifndef EXTERN_CELL_WIDER_THAN_DECLARED_HELPER_H
#define EXTERN_CELL_WIDER_THAN_DECLARED_HELPER_H

#include <stdint.h>

void count_into(uint32_t* count);
void flag_into(_Bool* flag);
void step_back(int32_t* value);
void half_into(float* half);

#endif
