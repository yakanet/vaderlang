/* Foreign half of `c_resource_in_struct_field`: an order hands C the slot it was
 * given and receives the slot C makes, both inside one struct. */
#ifndef C_RESOURCE_IN_STRUCT_FIELD_HELPER_H
#define C_RESOURCE_IN_STRUCT_FIELD_HELPER_H

typedef struct slot slot;

typedef struct order {
    int number;
    slot* given;
    slot* made;
} order;

slot* slot_take(int number);
int slot_number(slot* s);
slot* slot_same(slot* s);
void slot_give(slot* s);
int order_fill(order* o);
int order_given(order o);

#endif
