/* Foreign half of `extern_callback_arguments`: C calling Vader functions with
 * strings, floats between words, and six words. */
#ifndef EXTERN_CALLBACK_ARGUMENTS_HELPER_H
#define EXTERN_CALLBACK_ARGUMENTS_HELPER_H

#include <stdbool.h>
#include <stdint.h>

int     with_name(int (*f)(const char*));
double  blend(double (*f)(double, int, float), double x);
float   halve(float (*f)(float));
int     both(bool (*f)(bool, int));
int64_t sum_six(int64_t (*f)(int64_t, int64_t, int64_t, int64_t, int64_t, int64_t));

#endif
