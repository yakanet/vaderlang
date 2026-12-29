/* A C program that calls the library of shapes.vader. Its argument names a mistake to
 * make, `ok` for none. */

#include "shapes.h"

#include <pthread.h>
#include <stdio.h>
#include <string.h>

#define CHECK(condition) do {                                          \
        if (!(condition)) {                                            \
            printf("host.c:%d: %s\n", __LINE__, #condition);           \
            return 1;                                                  \
        }                                                              \
    } while (0)

static void* count_elsewhere(void* unused) {
    (void) unused;
    count();
    return NULL;
}

static int make_mistake(const char* which) {
    if (strcmp(which, "null") == 0) greet(NULL);
    if (strcmp(which, "variant") == 0) next_color((Color) 7);
    if (strcmp(which, "char") == 0) upper(0xD800);
    if (strcmp(which, "bytes") == 0) reversed((shapes_bytes) { NULL, 3 });
    if (strcmp(which, "thread") == 0) {
        pthread_t thread;
        pthread_create(&thread, NULL, count_elsewhere, NULL);
        pthread_join(thread, NULL);
    }
    return 0;
}

/* Every field of a struct, both ways, `i` choosing the ones left out. */
static int move_one_label(int i) {
    char text[32];
    uint8_t raw[3] = { 1, 2, (uint8_t) i };
    snprintf(text, sizeof text, "label %d", i);
    Label label = {
        .text = text,
        .at = { 1, 2 },
        .color = Color_Green,
        .note = i % 2 == 1 ? "note" : NULL,
        .class_ = -i,
        .raw = { raw, 3 },
        .size = { i % 3 == 0, (uint16_t) i },
    };
    Label moved = move_label(label, (shapes_optional_Point) { i % 2 == 0, { 10, 20 } });
    snprintf(text, sizeof text, "label %d*", i);
    CHECK(strcmp(moved.text, text) == 0);
    CHECK(moved.at.x == (i % 2 == 0 ? 11 : 1));
    CHECK(moved.at.y == (i % 2 == 0 ? 22 : 2));
    CHECK(moved.color == Color_Green);
    CHECK(moved.class_ == -i);
    CHECK(i % 2 == 1 ? strcmp(moved.note, "note") == 0 : moved.note == NULL);
    CHECK(moved.raw.len == 4 && moved.raw.data[2] == (uint8_t) i && moved.raw.data[3] == 9);
    CHECK(moved.size.present == (i % 3 == 0));
    CHECK(!moved.size.present || moved.size.value == (uint16_t) i);
    shapes_free(moved.text);
    shapes_free(moved.note);
    shapes_free(moved.raw.data);
    return 0;
}

static int call_everything(void) {
    const char* hello = greet("Zo\xC3\xA9");
    CHECK(strcmp(hello, "Hello, Zo\xC3\xA9!") == 0);
    shapes_free(hello);
    CHECK(add_all(-1, 5000000000, 200, 0.5f) == 5000000199.5);
    CHECK(count() == 1 && count() == 2);
    reset();
    CHECK(count() == 1);
    CHECK(next_color(Color_Blue) == Color_Red);
    CHECK(is_red(Color_Red) && !is_red(Color_Green));
    CHECK(upper(0xE9) == 0xC9);
    for (int i = 0; i < 1000; i++) {
        if (move_one_label(i) != 0) return 1;
    }
    CHECK(!find_point(-1).present);
    CHECK(find_point(3).present && find_point(3).value.x == 3);
    CHECK(use_point() == 4);
    CHECK(parse("42").value == 42 && !parse("x").present);
    CHECK(shout(NULL) == NULL);
    const char* loud = shout("abc");
    CHECK(strcmp(loud, "ABC") == 0);
    shapes_free(loud);
    shapes_bytes none = reversed((shapes_bytes) { NULL, 0 });
    CHECK(none.data == NULL && none.len == 0);
    shapes_bytes turned = reversed((shapes_bytes) { (const uint8_t*) "abc", 3 });
    CHECK(turned.len == 3 && memcmp(turned.data, "cba", 3) == 0);
    shapes_free(turned.data);
    CHECK(maybe_bytes((shapes_optional_bytes) { false, { NULL, 0 } }) == -1);
    CHECK(maybe_bytes((shapes_optional_bytes) { true, { NULL, 0 } }) == 0);
    CHECK(work(10) == 45);
    return 0;
}

int main(int argc, char** argv) {
    const char* which = argc > 1 ? argv[1] : "ok";
    if (strcmp(which, "early") == 0) count();
    CHECK(shapes_start() == 0);
    /* A second start runs nothing. */
    CHECK(shapes_start() == 0);
    if (make_mistake(which) != 0 || call_everything() != 0) return 1;
    puts("every call answered");
    return 0;
}
