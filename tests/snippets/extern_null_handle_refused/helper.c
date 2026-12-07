/* Foreign half of `extern_null_handle_refused`. */
#include <stddef.h>

#include "helper.h"

static int g_handle;

void* handle_of(int key) { return key == 1 ? &g_handle : NULL; }
