/* The functions `helper.c` defines, as the `@extern`s of `extern_callback_before_any_allocation` call them. */
#ifndef EXTERN_CALLBACK_BEFORE_ANY_ALLOCATION_HELPER_H
#define EXTERN_CALLBACK_BEFORE_ANY_ALLOCATION_HELPER_H

void remember(int (*f)(int));
int fire(int x);

#endif
