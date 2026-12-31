#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "helper.h"

/* `c_struct_lent_result` */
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

/* `c_struct_padding` */
void fill_gap(struct gap* g) {
    g->a = 1;
    g->__reserved_a = -1;
    g->b = 20;
    g->c = 300;
    g->__reserved_c = 0xFFFFFFFFu;
}

int64_t sum_gap(struct gap g) {
    return g.a + g.b + g.c;
}

/* `c_resource_taken_back` */
struct counter {
    int value;
};

static int g_live;

counter* counter_new(int start) {
    if (start < 0) { return NULL; }
    counter* c = malloc(sizeof *c);
    c->value = start;
    g_live++;
    return c;
}

int counter_open(int start, counter** out) {
    *out = counter_new(start);
    return *out == NULL ? -1 : 0;
}

int counter_next(counter* c) { return c->value++; }

void counter_close(counter* c) {
    if (c == NULL) { return; }
    g_live--;
    free(c);
}

int counter_live(void) { return g_live; }

/* `extern_variadic_ellipsis` */
int format_into(char* buf, size_t size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int written = vsnprintf(buf, size, format, args);
    va_end(args);
    return written;
}

/* `extern_result_freed` */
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
