/* `takes_div`, which nothing defines: the adapter `vader run` compiles for it
 * does not link. */
#ifndef FFI_BY_VALUE_ARGUMENT_HELPER_H
#define FFI_BY_VALUE_ARGUMENT_HELPER_H

#include <stdlib.h>

int takes_div(div_t d);

#endif
