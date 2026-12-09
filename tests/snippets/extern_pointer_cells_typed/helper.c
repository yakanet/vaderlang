/* Foreign half of `extern_pointer_cells_typed`: fills an array of C strings,
 * which the header declares as `const char **`. */
#include "helper.h"

static const char* const COLOURS[] = {"red", "green", "blue"};

void name_colours(const char** names, int count) {
    for (int i = 0; i < count && i < 3; i++) {
        names[i] = COLOURS[i];
    }
}
