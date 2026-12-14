/* rt/strings.c: strings over atoms, and their bytes viewed as an array. */

#include "internal.h"

const char* vader_string_to_cstr(vader_string_t s) {
    return vader_atom_to_cstr(s);
}

/* `s` needs no rooting across the allocation: an atom id is a value, and the
 * caller holds the string. Nothing allocates between the allocation and the
 * writes of the header. */
vader_array_t* vader_string_bytes(vader_string_t s, uint32_t arr_type) {
    vader_array_t* view = (vader_array_t*) vader_gc_alloc(vader_gc_align(sizeof(vader_array_t)));
    vader_obj_header_init(view, arr_type);
    view->offset = 0;
    view->buf    = NULL;
    vader_array_make_borrowed(view, s, vader_atom_len(s));
    return view;
}

/* The bootstrap seed calls it: it goes once the seed is regenerated. */
vader_array_t* vader_string_bytes_view(vader_string_t s, uint32_t arr_type, uint32_t elem_tag) {
    (void) elem_tag;
    return vader_string_bytes(s, arr_type);
}

/* Inverse of `vader_string_bytes`, see the header. A borrowed view
 * aliases `owner[offset .. offset+len]`, so `vader_atom_slice` reinterprets
 * those bytes as a string atom in O(1) (intern-deduped, no copy of the byte
 * storage). A materialised `u8[]` (e.g. a built array) is interned straight
 * from its slots. Bytes are taken verbatim ; no UTF-8 validation. */
vader_string_t vader_string_as_string(vader_array_t* a) {
    a = vader_array_resolve(a);
    size_t len = vader_array_length(a);
    if (len == 0) return VADER_ATOM_EMPTY;
    if (vader_array_is_borrowed(a)) {
        return vader_atom_slice(vader_array_borrowed_owner(a), a->offset, len);
    }
    /* Materialised KIND_U8 buffer : interning allocates nothing on the Vader
     * heap (its copy on a miss is `malloc`), so the resolved slots stay put
     * while it reads them. */
    vader_array_resolve_buf(a);
    const char* src = (const char*) a->buf->slots;
    return vader_atom_intern(src + a->offset, len);
}
