/* The functions `helper.c` defines, as the `@extern`s of `extern_callback` call them. */
#ifndef EXTERN_CALLBACK_HELPER_H
#define EXTERN_CALLBACK_HELPER_H

int call_twice(int (*f)(int));
int apply_twice(int base, int (*f)(int), int scale);

#endif
