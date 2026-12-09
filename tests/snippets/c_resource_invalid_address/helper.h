/* Foreign half of `c_resource_invalid_address`: a pool of two slots the library
 * hands out, NULL when it refuses the number, `(slot *)-1` when it is full. */
#ifndef C_RESOURCE_INVALID_ADDRESS_HELPER_H
#define C_RESOURCE_INVALID_ADDRESS_HELPER_H

typedef struct slot slot;

slot* slot_take(int number);
int slot_take_into(int number, slot** out);
int slot_number(slot* s);
void slot_give(slot* s);
int slot_last_error(void);

#endif
