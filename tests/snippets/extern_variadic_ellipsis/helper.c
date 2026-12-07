/* Foreign half of `extern_variadic_ellipsis`. */
#include <stdarg.h>
#include <stdio.h>

#include "helper.h"

int format_into(char* buf, size_t size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int written = vsnprintf(buf, size, format, args);
    va_end(args);
    return written;
}
