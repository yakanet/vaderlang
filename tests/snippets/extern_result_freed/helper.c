/* Foreign half of `extern_result_freed`. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "helper.h"

static int g_released;

char* make_greeting(const char* name) {
    size_t size = strlen(name) + 8;
    char* text = malloc(size);
    snprintf(text, size, "hello, %s", name);
    return text;
}

char* lookup_name(int key) {
    if (key != 1) {
        return NULL;
    }
    char* text = malloc(4);
    memcpy(text, "one", 4);
    return text;
}

void release(void* p) {
    free(p);
    g_released++;
}

int released(void) { return g_released; }
