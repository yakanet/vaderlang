#include "helper.h"

int fill(char *out, size_t size) {
    if (size < 2) return 0;
    out[0] = 'o';
    out[1] = 'k';
    return 2;
}
