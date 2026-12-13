/* Foreign half of `c_struct_array_member`: a struct holding two arrays in place,
 * a `char[8]` and an `unsigned short[3]`, between an `int` and a `double` whose
 * offsets move if either array is laid out wrongly. */
#ifndef C_STRUCT_ARRAY_MEMBER_HELPER_H
#define C_STRUCT_ARRAY_MEMBER_HELPER_H

typedef struct Label {
    int id;
    char tag[8];
    unsigned short codes[3];
    double weight;
} Label;

int label_sum(Label l);
void label_fill(Label* l, int id);
Label label_make(int id);

#endif
