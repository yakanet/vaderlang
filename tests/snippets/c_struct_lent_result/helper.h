/* Foreign half of `c_struct_lent_result`: a cursor over entries C keeps in a
 * static struct, overwritten at each call, as `readdir` keeps a `struct dirent`. */
#ifndef C_STRUCT_LENT_RESULT_HELPER_H
#define C_STRUCT_LENT_RESULT_HELPER_H

struct entry {
    long long id;
    unsigned char kind;
    char name[16];
    int extra;
};

const struct entry* entry_next(int* cursor);

#endif
