/* Foreign half of `extern_null_string_refused`. */
#include <stddef.h>

#include "helper.h"

const char* name_of(int key) { return key == 1 ? "one" : NULL; }
