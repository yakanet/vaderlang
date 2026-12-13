/* The functions `helper.c` defines, as the `@extern`s of `extern_taken_as_a_value` call them. */
#ifndef EXTERN_TAKEN_AS_A_VALUE_HELPER_H
#define EXTERN_TAKEN_AS_A_VALUE_HELPER_H

int negate(int x);
int apply_to(int (*f)(int), int x);

#endif
