/* The C functions of `extern_values`, under the name of the case that calls them. */
#ifndef EXTERN_VALUES_HELPER_H
#define EXTERN_VALUES_HELPER_H

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

/* `extern_own_c_through_a_library` */
int twice(int value);

/* `extern_native_basic` */
int32_t add_i32(int32_t a, int32_t b);

/* `extern_read_only_char_pointer`: both only read through `char *`, though neither
 * prototype says `const`. */
int sum_bytes(char *data, int count);
int count_letter(char *text, char letter);

/* `extern_crossing_on_target_body`: writes "ok" into `out`, of `size` bytes, and returns
 * how many it wrote. */
int fill(char *out, size_t size);

/* `extern_absent_argument`: functions that take NULL for a callback or a string they can
 * do without. */
int apply_or_default(int (*transform)(int), int value);
int length_or_default(const char* text);

/* `extern_pointer_cells_typed` */
void name_colours(const char** names, int count);

/* `c_struct_layout` */
void fill_div(div_t* d, int quot, int rem);

/* `extern_null_string_refused`: a name that is NULL for an unknown key. */
const char* name_of(int key);

#endif
