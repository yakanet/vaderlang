/* Foreign half of `extern_nullable_pointer`: pointers that may be NULL, in a
 * lent array and in a mirrored struct. */
#ifndef EXTERN_NULLABLE_POINTER_HELPER_H
#define EXTERN_NULLABLE_POINTER_HELPER_H

typedef struct Slot {
    void* handle;
    int   tag;
} Slot;

void* anchor(void);
int   count_null(void* const* cells, long n);
int   is_anchor(void* p);
void  fill_pointers(void** cells);
void  flip_slot(Slot* s);

#endif
