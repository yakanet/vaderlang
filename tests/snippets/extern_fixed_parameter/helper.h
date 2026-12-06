/* Foreign half of `extern_fixed_parameter`: functions whose callers always pass
 * the same value to one parameter. */
#ifndef EXTERN_FIXED_PARAMETER_HELPER_H
#define EXTERN_FIXED_PARAMETER_HELPER_H

#include <stdint.h>

int  scaled(int value, int factor);
int  is_null(const void* p);
long step_value(long step);
int  first_ones(const int* values, int64_t count);

#endif
