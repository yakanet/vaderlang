/* The C side of `array_members`: a struct whose array members sit beside, and
 * inside, structs it nests. */
#ifndef ARRAY_MEMBERS_H
#define ARRAY_MEMBERS_H

typedef struct {
    unsigned short codes[3];
    void* mark;
} Part;

typedef struct {
    unsigned char tag[8];
    Part first;
    Part second;
    int id;
} Whole;

static inline void whole_fill(Whole* w, int id) {
    for (int i = 0; i < 8; i++) w->tag[i] = (unsigned char) (id + i);
    for (int i = 0; i < 3; i++) {
        w->first.codes[i] = (unsigned short) (id * 2 + i);
        w->second.codes[i] = (unsigned short) (id * 3 + i);
    }
    w->first.mark = w;
    w->second.mark = 0;
    w->id = id;
}

static inline Whole whole_make(int id) {
    Whole w;
    whole_fill(&w, id);
    return w;
}

#endif
