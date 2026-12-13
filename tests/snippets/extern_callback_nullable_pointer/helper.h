/* The functions `helper.c` defines, as the `@extern`s of `extern_callback_nullable_pointer` call them. */
#ifndef EXTERN_CALLBACK_NULLABLE_POINTER_HELPER_H
#define EXTERN_CALLBACK_NULLABLE_POINTER_HELPER_H

void* some_context(void);
int visit_twice(int (*visit)(void*), void* context);

#endif
