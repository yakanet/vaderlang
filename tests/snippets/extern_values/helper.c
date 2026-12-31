#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "helper.h"

/* `extern_own_c_through_a_library` */
int twice(int value) {
    return value * 2;
}

/* `extern_native_basic` */
int32_t add_i32(int32_t a, int32_t b) { return a + b; }

/* `extern_read_only_char_pointer` */
int sum_bytes(char *data, int count) {
    int sum = 0;
    for (int i = 0; i < count; i++) sum += (unsigned char) data[i];
    return sum;
}

int count_letter(char *text, char letter) {
    int found = 0;
    for (; *text; text++) found += *text == letter;
    return found;
}

/* `extern_crossing_on_target_body` */
int fill(char *out, size_t size) {
    if (size < 2) return 0;
    out[0] = 'o';
    out[1] = 'k';
    return 2;
}

/* `extern_absent_argument` */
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

/* `extern_pointer_cells_typed` */
static const char* const COLOURS[] = {"red", "green", "blue"};

void name_colours(const char** names, int count) {
    for (int i = 0; i < count && i < 3; i++) {
        names[i] = COLOURS[i];
    }
}

/* `c_struct_layout` */
void fill_div(div_t* d, int quot, int rem) {
    d->quot = quot;
    d->rem  = rem;
}

/* `extern_null_string_refused` */
const char* name_of(int key) { return key == 1 ? "one" : NULL; }
