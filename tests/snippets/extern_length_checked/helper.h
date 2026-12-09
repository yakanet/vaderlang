/* Foreign half of `extern_length_checked`: functions that read or write as many
 * elements as they are told. */
#ifndef EXTERN_LENGTH_CHECKED_HELPER_H
#define EXTERN_LENGTH_CHECKED_HELPER_H

#include <stdint.h>

int  sum(const int* values, int64_t count);
void fill(int* out, uint64_t count, int value);
int  sum_of_three(const int* values);

#endif
