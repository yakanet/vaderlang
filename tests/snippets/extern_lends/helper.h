/* The C functions of `extern_lends`, under the name of the case that calls them. */
#ifndef EXTERN_LENDS_HELPER_H
#define EXTERN_LENDS_HELPER_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

/* `extern_lend_sliced_array` */
void slice_set_cb(void (*cb)(int));
void slice_fill(int *q, size_t n);

/* `extern_lend_across_callback` */
void lend_set_cb(void (*cb)(int));
void lend_fill_array(int *q, size_t n);
void lend_fill_div(div_t *d);

/* `extern_callback_arguments` */
int     with_name(int (*f)(const char*));
double  blend(double (*f)(double, int, float), double x);
float   halve(float (*f)(float));
int     both(bool (*f)(bool, int));
int64_t sum_six(int64_t (*f)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t));

/* `extern_length_checked` */
int  sum(const int* values, int64_t count);
void fill(int* out, uint64_t count, int value);
int  sum_of_three(const int* values);

#endif
