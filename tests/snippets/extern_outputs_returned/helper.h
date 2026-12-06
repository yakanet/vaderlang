/* Foreign half of `extern_outputs_returned`: functions that write their results
 * through pointers. */
#ifndef EXTERN_OUTPUTS_RETURNED_HELPER_H
#define EXTERN_OUTPUTS_RETURNED_HELPER_H

#include <stdbool.h>

void  sum_and_product(int a, int b, int* sum, int* product);
void  parity(int n, bool* even);
void  boiling_point(double* celsius);
int   lookup(int key, void** found);
void* anchor(void);

#endif
