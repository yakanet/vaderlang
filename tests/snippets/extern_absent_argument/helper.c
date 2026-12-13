/* Foreign half of `extern_absent_argument`; `helper.h` declares it. */
#include <string.h>

#include "helper.h"

int apply_or_default(int (*transform)(int), int value) {
    if (transform == 0) {
        return -1;
    }
    return transform(value);
}

int length_or_default(const char* text) {
    if (text == 0) {
        return -1;
    }
    return (int) strlen(text);
}
