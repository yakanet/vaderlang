/* Foreign half of `extern_c_corpus`. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "helper.h"

static int g_released;

/* Writes `count` bytes, as `read` would. */
long fill(unsigned char* buf, size_t count) {
    for (size_t i = 0; i < count; i++) {
        buf[i] = (unsigned char) (i + 1);
    }
    return (long) count;
}

/* Allocates as many bytes as the name is long, as `LoadFileData` would. */
unsigned char* load_data(const char* name, int* size) {
    *size = (int) strlen(name);
    unsigned char* data = malloc((size_t) *size);
    memcpy(data, name, (size_t) *size);
    return data;
}

void unload_data(unsigned char* data) { release(data); }

char* duplicate(const char* s) {
    char* copy = malloc(strlen(s) + 1);
    strcpy(copy, s);
    return copy;
}

int make_name(int key, char** name) {
    *name = malloc(16);
    snprintf(*name, 16, "item-%d", key);
    return key * 10;
}

/* A label C keeps ; NULL for any key but 1. */
void lookup_label(int key, const char** label) {
    *label = key == 1 ? "first" : NULL;
}

int square_of(const int* value) { return *value * *value; }

/* Adds one to `*counter`, and returns what it held. */
int bump(int* counter) { return (*counter)++; }

void release(void* p) {
    free(p);
    g_released++;
}

int released(void) { return g_released; }
