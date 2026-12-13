/* Foreign half of `c_struct_lent_result`; `helper.h` owns the type. */
#include <string.h>

#include "helper.h"

static struct entry current;

const struct entry* entry_next(int* cursor) {
    static const char* const names[] = { "alpha", "beta", "gamma" };
    if (*cursor >= 3) {
        return NULL;
    }
    memset(&current, 0, sizeof current);
    current.id = 100 + *cursor;
    current.kind = (unsigned char) (*cursor * 2);
    strcpy(current.name, names[*cursor]);
    current.extra = -1;
    *cursor += 1;
    return &current;
}
