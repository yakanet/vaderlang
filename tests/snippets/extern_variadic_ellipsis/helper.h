/* Foreign half of `extern_variadic_ellipsis`: a variadic function, as
 * `snprintf` is, defined here because the Windows C library declares
 * `snprintf` inline and exports no symbol for it. */
#ifndef EXTERN_VARIADIC_ELLIPSIS_HELPER_H
#define EXTERN_VARIADIC_ELLIPSIS_HELPER_H

#include <stddef.h>

int format_into(char* buf, size_t size, const char* format, ...);

#endif
