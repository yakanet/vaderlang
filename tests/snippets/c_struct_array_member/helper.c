/* Foreign half of `c_struct_array_member`; `helper.h` owns the type. */
#include <string.h>

#include "helper.h"

int label_sum(Label l) {
    int sum = l.id + (int) l.weight;
    for (int i = 0; i < 8; i++) {
        sum += (unsigned char) l.tag[i];
    }
    for (int i = 0; i < 3; i++) {
        sum += l.codes[i];
    }
    return sum;
}

void label_fill(Label* l, int id) {
    l->id = id;
    memset(l->tag, 0, sizeof l->tag);
    memcpy(l->tag, "filled", 6);
    for (int i = 0; i < 3; i++) {
        l->codes[i] = (unsigned short) (60000 + i);
    }
    l->weight = 2.5;
}

Label label_make(int id) {
    Label l;
    memset(&l, 0, sizeof l);
    l.id = id;
    memcpy(l.tag, "made", 4);
    l.codes[0] = 1;
    l.codes[1] = 2;
    l.codes[2] = 3;
    l.weight = 0.5;
    return l;
}
