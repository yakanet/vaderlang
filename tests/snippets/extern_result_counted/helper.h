/* Foreign half of `extern_result_counted`: arrays C returns with their length,
 * some allocated and given back, some C keeps. */
#ifndef EXTERN_RESULT_COUNTED_HELPER_H
#define EXTERN_RESULT_COUNTED_HELPER_H

#include <stdbool.h>

double*        samples(int* count);
const int*     first_primes(long n);
unsigned char* rgb(void);
const bool*    flags(int* count);
int*           list_of(int want, int* count);
int*           broken_list(int* count);
void           release(void* p);
int            released(void);

#endif
