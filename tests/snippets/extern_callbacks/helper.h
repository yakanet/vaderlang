/* The C functions of `extern_callbacks`, under the name of the case that calls them. */
#ifndef EXTERN_CALLBACKS_HELPER_H
#define EXTERN_CALLBACKS_HELPER_H

/* `extern_callback_nullable_pointer` */
void* some_context(void);
int visit_twice(int (*visit)(void*), void* context);

/* `extern_constant_lent_after_a_callback` */
int count_matching(const int* items, long count, int (*keep)(int));

/* `extern_taken_as_a_value` */
int negate(int x);
int apply_to(int (*f)(int), int x);

/* `extern_callback_beside_an_output` */
int visit_squares(int n, int (*visit)(int), int *total);

/* `extern_callback` */
int call_twice(int (*f)(int));
int apply_twice(int base, int (*f)(int), int scale);

/* `extern_null_handle_refused`: a handle that is NULL for an unknown key. */
void* handle_of(int key);

#endif
