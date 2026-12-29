/* rt/library.c: a program built as a library for C: its start, the calls C makes
 * into it, and the values that cross. vader.h says what each function does. */

#include "internal.h"

static bool g_library_starting = false;
static int  g_library_code = 0;
/* How many calls of C the first worker is inside of: Vader may call C, which calls the
 * library again. A task of another worker may do so too, and is in the program
 * already. */
static int  g_library_depth = 0;

static VADER_NORETURN void vader_library_refuse(const char* function, const char* why) {
    char message[256];
    snprintf(message, sizeof message, "C called `%s` %s", function, why);
    vader_trap(message);
}

static VADER_NORETURN void vader_library_refuse_value(const char* function, const char* name,
                                                      const char* why) {
    char message[256];
    snprintf(message, sizeof message, "C called `%s` with a `%s` that %s", function, name, why);
    vader_trap(message);
}

static bool vader_library_hosted(void) {
    return g_library_starting;
}

/* ---- the start and the calls ----------------------------------------------- */

bool vader_library_starts(void) {
    if (g_library_starting) return false;
    g_library_starting = true;
    vader_worker_bind();
    g_library_depth = 1;
    return true;
}

int vader_library_started(int code) {
    g_library_code = code;
    vader_library_leave();
    return code;
}

int vader_library_start_code(void) {
    return g_library_code;
}

void vader_library_enter(const char* function) {
    if (vader_worker_storage.cards == NULL) {
        /* A trap reads the worker of its thread. */
        vader_worker_bind();
        if (!g_library_starting) vader_library_refuse(function, "before it started the library");
        vader_library_refuse(function, "from another thread than the one that started the library");
    }
    if (vader_worker.index != 0u) return;
    if (g_library_depth++ == 0) vader_gc_return_from_c();
}

void vader_library_leave(void) {
    if (vader_worker.index != 0u) return;
    if (--g_library_depth == 0) vader_gc_leave_to_c();
}

/* ---- what C gives ---------------------------------------------------------- */

vader_string_t vader_library_string(const char* text, const char* function, const char* name) {
    if (text == NULL) vader_library_refuse_value(function, name, "is NULL");
    return vader_atom_intern(text, strlen(text));
}

vader_array_t* vader_library_bytes(uint32_t type_index, uint32_t element_tag, const uint8_t* data,
                                   size_t len, const char* function, const char* name) {
    if (data == NULL && len > 0u) {
        vader_library_refuse_value(function, name, "has a length and no bytes");
    }
    if (len > VADER_ARRAY_MAX_LENGTH) {
        vader_library_refuse_value(function, name, "is longer than an array can be");
    }
    return vader_c_elements(type_index, (int64_t) (intptr_t) data, (int64_t) len,
                            VADER_ARRAY_KIND_U8, element_tag);
}

uint32_t vader_library_char(uint32_t code_point, const char* function, const char* name) {
    if (code_point > 0x10FFFFu || (code_point >= 0xD800u && code_point <= 0xDFFFu)) {
        vader_library_refuse_value(function, name, "is no Unicode character");
    }
    return code_point;
}

uint32_t vader_library_rank(uint32_t rank, uint32_t count, const char* function, const char* name) {
    if (rank >= count) vader_library_refuse_value(function, name, "is no variant of its enum");
    return rank;
}

/* ---- what C receives ------------------------------------------------------- */

static void* vader_library_copy(const void* from, size_t len, size_t closing) {
    char* copy = (char*) malloc(len + closing);
    if (copy == NULL) vader_trap("no memory for a result of the library");
    memcpy(copy, from, len);
    memset(copy + len, 0, closing);
    return copy;
}

const char* vader_library_text(vader_string_t s) {
    return (const char*) vader_library_copy(vader_atom_data(s), vader_atom_len(s), 1u);
}

const uint8_t* vader_library_data(vader_array_t* bytes, size_t* len) {
    vader_slice_t lent = vader_array_bytes(bytes);
    *len = lent.len;
    if (lent.len == 0u) return NULL;
    return (const uint8_t*) vader_library_copy(lent.ptr, lent.len, 0u);
}

void vader_library_free(const void* memory) {
    free((void*) memory);
}
