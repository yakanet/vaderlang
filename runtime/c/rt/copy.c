/* rt/copy.c: `deep_copy`, a copy of every object a value reaches.
 *
 * A Cheney walk, as a minor collection is one: an object is copied on first
 * sight and its copy queued, then each queued copy has its references replaced
 * by the copies of what they reach. A table from source address to copy keeps
 * two references to one object on one copy, and a cycle a cycle. A struct marked
 * `VADER_TYPE_FLAG_SHARED` is kept, not copied: tasks share it by design.
 *
 * Nothing may collect during the walk: a collection would move the sources the
 * table names by address. So the copies are carved straight from the old
 * generation, without collecting. A copy starts with the major a minor would
 * start, once old has grown past its trigger, since a copy fills old and not
 * young. A walk that finds old full stops, a major makes room, and the copy
 * starts over once: the copies the first walk made are garbage, which the major
 * frees. A copy is marked for the current epoch once its fields are written, as
 * a promoted object is: a minor of another worker scans an old object only once
 * its mark is set. Its references are pointed at copies after that; meanwhile
 * they point at sources, old or young in the copier, which no other worker
 * moves. A reference it keeps to a young object (a kept shared struct) marks
 * its card, as the write barrier would.
 *
 * A flat value, which holds no reference, needs no walk: its copy is its bytes,
 * allocated in young as any new object (`vader_copy_flat`). */

#include "internal.h"

typedef struct {
    /* Source address -> copy, open addressing on a power-of-two capacity ; a
     * NULL key is a free slot. */
    void**  from;
    void**  to;
    size_t  capacity;
    size_t  count;
    /* Copies whose references still point at sources. */
    void**  pending;
    size_t  pending_len;
    size_t  pending_cap;
    /* The worker that copies: the copies' cards are marked in its table. */
    vader_worker_t* worker;
    /* Set when old had no room for a copy: the walk gives up. */
    int full;
} vader_copy_t;

static void* vader_copy_calloc(size_t count, size_t size) {
    void* p = calloc(count, size);
    if (p == NULL) vader_trap("deep_copy: out of memory for the copy table");
    return p;
}

/* The table slot of `key`: its own, or the free one it would take. The address
 * is mixed first: objects sit on 16-byte boundaries, so the low bits alone would
 * crowd a few slots. */
static size_t vader_copy_slot(const vader_copy_t* c, const void* key) {
    uint64_t h = (uint64_t) (uintptr_t) key;
    h ^= h >> 33;
    h *= UINT64_C(0xff51afd7ed558ccd);
    h ^= h >> 33;
    size_t mask = c->capacity - 1u;
    size_t i = (size_t) h & mask;
    while (c->from[i] != NULL && c->from[i] != key) i = (i + 1u) & mask;
    return i;
}

static void vader_copy_grow(vader_copy_t* c) {
    void** old_from = c->from;
    void** old_to = c->to;
    size_t old_capacity = c->capacity;
    c->capacity = old_capacity * 2u;
    c->from = (void**) vader_copy_calloc(c->capacity, sizeof(void*));
    c->to = (void**) vader_copy_calloc(c->capacity, sizeof(void*));
    for (size_t i = 0; i < old_capacity; i++) {
        if (old_from[i] == NULL) continue;
        size_t j = vader_copy_slot(c, old_from[i]);
        c->from[j] = old_from[i];
        c->to[j] = old_to[i];
    }
    free(old_from);
    free(old_to);
}

/* Note that `source` is copied as `copy`, and queue the copy for its references. */
static void vader_copy_note(vader_copy_t* c, void* source, void* copy) {
    if ((c->count + 1u) * 2u > c->capacity) vader_copy_grow(c);
    size_t i = vader_copy_slot(c, source);
    c->from[i] = source;
    c->to[i] = copy;
    c->count++;
    if (c->pending_len == c->pending_cap) {
        c->pending_cap *= 2u;
        c->pending = (void**) realloc(c->pending, c->pending_cap * sizeof(void*));
        if (c->pending == NULL) vader_trap("deep_copy: out of memory for the copy queue");
    }
    c->pending[c->pending_len++] = copy;
}

/* `bytes` of old-generation storage, carved without collecting, in the regions
 * of the worker that copies ; NULL, and the walk marked full, when old has no
 * room. */
static void* vader_copy_carve(vader_copy_t* c, size_t bytes) {
    void* p = vader_old_alloc(c->worker, bytes);
    if (p == NULL) c->full = 1;
    return p;
}

/* A copy of the object `obj` of `bytes`, its references still the source's.
 * Marked once its body is written: the source's mark is not copied. */
static void* vader_copy_raw(vader_copy_t* c, void* obj, size_t bytes) {
    void* copy = vader_copy_carve(c, bytes);
    if (copy == NULL) return obj;
    size_t header = sizeof(vader_obj_header_t);
    vader_obj_header_init(copy, ((vader_obj_header_t*) obj)->type_index);
    memcpy((char*) copy + header, (const char*) obj + header, bytes - header);
    vader_obj_publish_mark((vader_obj_header_t*) copy);
    vader_copy_note(c, obj, copy);
    return copy;
}

/* A copy of the array `a`: an array of its own over the elements it shows, a
 * view's included, its references still the source's. */
static void* vader_copy_array(vader_copy_t* c, vader_array_t* a) {
    vader_array_t* source = a;
    a = vader_array_resolve(a);
    uint8_t kind;
    uint32_t tag;
    size_t element_size;
    const uint8_t* data = vader_array_src_region(a, 0, &kind, &tag, &element_size);
    size_t length = vader_array_length(a);
    size_t capacity = length;
    if (capacity < 4u) capacity = 4u;
    size_t buf_bytes = vader_array_buf_bytes(capacity, kind);
    vader_array_buf_t* buf = (vader_array_buf_t*) vader_copy_carve(c, buf_bytes);
    if (buf == NULL) return source;
    vader_obj_header_init(buf, VADER_TYPE_INDEX_ARRAY_BUF);
    buf->capacity = capacity;
    buf->length = length;
    buf->element_kind = kind;
    buf->element_tag = tag;
    if (length > 0u) memcpy(buf->slots, data, length * element_size);
    vader_obj_publish_mark(&buf->header);
    vader_array_t* copy = (vader_array_t*) vader_copy_carve(c, sizeof(vader_array_t));
    if (copy == NULL) return source;
    vader_obj_header_init(copy, a->header.type_index);
    vader_array_set_extent(copy, length, capacity);
    copy->offset = 0;
    copy->buf = buf;
    vader_obj_publish_mark(&copy->header);
    vader_copy_note(c, source, copy);
    return copy;
}

/* The copy of the object `obj`: the one already made, or a new one. */
static void* vader_copy_ref(vader_copy_t* c, void* obj) {
    if (obj == NULL || c->full) return obj;
    size_t i = vader_copy_slot(c, obj);
    if (c->from[i] == obj) return c->to[i];
    uint32_t type_index = ((vader_obj_header_t*) obj)->type_index;
    if (type_index == VADER_TYPE_INDEX_BUFFER) {
        size_t bytes = sizeof(vader_buffer_t) + ((vader_buffer_t*) obj)->byte_count;
        return vader_copy_raw(c, obj, bytes);
    }
    if (type_index >= vader_type_info_count) {
        vader_trap("deep_copy: reached an object of unknown type");
    }
    const vader_type_info_t* info = &vader_type_info_table[type_index];
    switch (info->kind) {
        case VADER_TYPE_KIND_STRUCT:
            if ((info->flags & VADER_TYPE_FLAG_SHARED) != 0u) return obj;
            return vader_copy_raw(c, obj, vader_obj_bytes(info->size));
        case VADER_TYPE_KIND_ARRAY:
            return vader_copy_array(c, (vader_array_t*) obj);
        case VADER_TYPE_KIND_FN:
            vader_trap("deep_copy: a function value cannot be copied");
        case VADER_TYPE_KIND_NONE:
            return obj;
    }
    return obj;
}

static bool vader_box_holds_object(vader_box_t value) {
    if (value.tag == VADER_TYPE_INDEX_BUFFER) return true;
    if (value.tag >= vader_type_info_count) return false;
    return vader_type_info_table[value.tag].kind != VADER_TYPE_KIND_NONE;
}

/* The copy of a boxed value: its object's copy, or the value itself when it
 * holds no object. */
static vader_box_t vader_copy_box(vader_copy_t* c, vader_box_t value) {
    if (vader_box_holds_object(value)) value.payload.obj = vader_copy_ref(c, value.payload.obj);
    return value;
}

/* Point the reference at `slot` of a copy at the copy of its referent. */
static void vader_copy_ref_slot(vader_copy_t* c, void** slot) {
    *slot = vader_copy_ref(c, *slot);
    if (*slot != NULL && vader_in_young(c->worker, *slot)) VADER_CARD_MARK(c->worker, slot);
}

static void vader_copy_box_slot(vader_copy_t* c, vader_box_t* slot) {
    *slot = vader_copy_box(c, *slot);
    if (vader_box_holds_object(*slot) && vader_in_young(c->worker, slot->payload.obj)) {
        VADER_CARD_MARK(c->worker, slot);
    }
}

/* Point the references of the copy `copy` at copies. */
static void vader_copy_references(vader_copy_t* c, char* copy) {
    uint32_t type_index = ((vader_obj_header_t*) copy)->type_index;
    if (type_index == VADER_TYPE_INDEX_BUFFER) return;
    const vader_type_info_t* info = &vader_type_info_table[type_index];
    if (info->kind == VADER_TYPE_KIND_ARRAY) {
        vader_array_buf_t* buf = ((vader_array_t*) copy)->buf;
        if (buf->element_kind == VADER_ARRAY_KIND_BOXED) {
            vader_box_t* slots = vader_array_box_slots(buf);
            for (size_t i = 0; i < buf->length; i++) vader_copy_box_slot(c, &slots[i]);
        } else if (buf->element_kind == VADER_ARRAY_KIND_REF) {
            void** slots = (void**) buf->slots;
            for (size_t i = 0; i < buf->length; i++) vader_copy_ref_slot(c, &slots[i]);
        }
        return;
    }
    for (uint16_t i = 0; i < info->ptr_count; i++) {
        vader_copy_box_slot(c, (vader_box_t*) (copy + info->ptr_offsets[i]));
    }
    for (uint16_t i = 0; i < info->ref_count; i++) {
        vader_copy_ref_slot(c, (void**) (copy + info->ref_offsets[i]));
    }
}

static void vader_copy_open(vader_copy_t* c) {
    c->worker = &vader_worker;
    c->capacity = 64u;
    c->count = 0;
    c->from = (void**) vader_copy_calloc(c->capacity, sizeof(void*));
    c->to = (void**) vader_copy_calloc(c->capacity, sizeof(void*));
    c->pending_cap = 64u;
    c->pending_len = 0;
    c->pending = (void**) vader_copy_calloc(c->pending_cap, sizeof(void*));
    c->full = 0;
}

/* Copy what the queued copies reach, then free the table. Returns whether the
 * walk went to its end: false when old had no room. */
static bool vader_copy_close(vader_copy_t* c) {
    while (c->pending_len > 0u && !c->full) {
        vader_copy_references(c, (char*) c->pending[--c->pending_len]);
    }
    free(c->from);
    free(c->to);
    free(c->pending);
    return !c->full;
}

/* Whether the object `obj` holds no reference: a struct with no reference field,
 * or an array of scalars. A shared struct is not flat: it is kept, not copied. */
static bool vader_copy_is_flat(void* obj) {
    uint32_t type_index = ((vader_obj_header_t*) obj)->type_index;
    if (type_index >= vader_type_info_count) return false;
    const vader_type_info_t* info = &vader_type_info_table[type_index];
    if (info->kind == VADER_TYPE_KIND_STRUCT) {
        return info->ptr_count == 0u && info->ref_count == 0u
            && (info->flags & VADER_TYPE_FLAG_SHARED) == 0u;
    }
    if (info->kind != VADER_TYPE_KIND_ARRAY) return false;
    vader_array_t* a = vader_array_resolve((vader_array_t*) obj);
    if (vader_array_is_borrowed(a)) return true;
    vader_array_resolve_buf(a);
    uint8_t kind = a->buf->element_kind;
    return kind != VADER_ARRAY_KIND_BOXED && kind != VADER_ARRAY_KIND_REF;
}

/* The copy of the flat object `*slot` holds: its bytes in a new object of the
 * young generation, as any other allocation, since nothing it holds needs a
 * copy of its own. `*slot` is a root: an allocation may move the source. */
static void* vader_copy_flat(vader_box_t* slot) {
    vader_obj_header_t* header = (vader_obj_header_t*) slot->payload.obj;
    uint32_t type_index = header->type_index;
    const vader_type_info_t* info = &vader_type_info_table[type_index];
    if (info->kind == VADER_TYPE_KIND_STRUCT) {
        size_t bytes = vader_obj_bytes(info->size);
        void* copy = vader_gc_alloc(bytes);
        memcpy(copy, slot->payload.obj, bytes);
        vader_obj_header_init(copy, type_index);
        return copy;
    }
    uint8_t kind;
    uint32_t tag;
    size_t element_size;
    vader_array_t* source = vader_array_resolve((vader_array_t*) slot->payload.obj);
    vader_array_src_region(source, 0, &kind, &tag, &element_size);
    size_t length = vader_array_length(source);
    vader_array_t* copy = vader_array_new(type_index, length, kind, tag);
    source = vader_array_resolve((vader_array_t*) slot->payload.obj);
    const uint8_t* data = vader_array_src_region(source, 0, &kind, &tag, &element_size);
    if (length > 0u) memcpy(copy->buf->slots, data, length * element_size);
    return copy;
}

vader_box_t vader_deep_copy_box(vader_box_t value) {
    VADER_GC_PUSH1(value);
    if (VADER_UNLIKELY(!g_gc_initialized)) vader_gc_init();
    if (value.tag != VADER_TYPE_INDEX_BUFFER && vader_box_holds_object(value)
        && value.payload.obj != NULL && vader_copy_is_flat(value.payload.obj)) {
        vader_box_t copy = value;
        copy.payload.obj = vader_copy_flat(&value);
        VADER_GC_POP();
        return copy;
    }
    vader_old_maybe_major();
    vader_box_t copy = value;
    for (int attempt = 0;; attempt++) {
        vader_copy_t c;
        vader_copy_open(&c);
        copy = vader_copy_box(&c, value);
        if (vader_copy_close(&c)) break;
        if (attempt > 0) vader_trap("deep_copy: old reservation exhausted at cap (VADER_GC_OLD_MAX)");
        vader_old_make_room();
    }
    VADER_GC_POP();
    return copy;
}

void* vader_deep_copy_ref(void* obj) {
    if (obj == NULL) return NULL;
    vader_box_t value = vader_box_obj(((vader_obj_header_t*) obj)->type_index, obj);
    return vader_deep_copy_box(value).payload.obj;
}
