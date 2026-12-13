/* Foreign half of `extern_absent_argument`: functions that take NULL for a
 * callback or a string they can do without. */
#ifndef EXTERN_ABSENT_ARGUMENT_HELPER_H
#define EXTERN_ABSENT_ARGUMENT_HELPER_H

int apply_or_default(int (*transform)(int), int value);
int length_or_default(const char* text);

#endif
