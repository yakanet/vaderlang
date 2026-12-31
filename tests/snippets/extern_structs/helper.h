/* The C functions of `extern_structs`, under the name of the case that calls them. */
#ifndef EXTERN_STRUCTS_HELPER_H
#define EXTERN_STRUCTS_HELPER_H

#include <stddef.h>
#include <stdint.h>

/* `c_struct_lent_result`: a cursor over entries C keeps in a static struct, overwritten at each
 * call, as `readdir` keeps a `struct dirent`. */
struct entry {
    long long id;
    unsigned char kind;
    char name[16];
    int extra;
};

const struct entry* entry_next(int* cursor);

/* `c_struct_padding`: a struct whose padding members bear names the mirror does not repeat. */
struct gap {
    int32_t  a;
    int32_t  __reserved_a;
    int64_t  b;
    uint32_t c;
    uint32_t __reserved_c;
};

void fill_gap(struct gap* g);
int64_t sum_gap(struct gap g);

/* `c_resource_taken_back`: a counter the library allocates, hands out as a result or through an
 * output, and takes back. */
typedef struct counter counter;

counter* counter_new(int start);
int counter_open(int start, counter** out);
int counter_next(counter* c);
void counter_close(counter* c);
int counter_live(void);

/* `extern_variadic_ellipsis`: a variadic function, as `snprintf` is, defined here because the
 * Windows C library declares `snprintf` inline and exports no symbol for it. */
int format_into(char* buf, size_t size, const char* format, ...);

/* `extern_result_freed`: strings C allocates, and the function that frees them, which counts what
 * it freed. */
char* make_greeting(const char* name);
char* lookup_name(int key);
void  release(void* p);
int   released(void);

#endif
