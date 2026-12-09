/* Foreign half of `c_resource_lent_not_taken_back`: a counter the library hands
 * out and takes back, and the one it lends and keeps. */
#ifndef C_RESOURCE_LENT_NOT_TAKEN_BACK_HELPER_H
#define C_RESOURCE_LENT_NOT_TAKEN_BACK_HELPER_H

typedef struct counter counter;

counter* counter_new(int start);
counter* counter_shared(void);
int counter_next(counter* c);
void counter_close(counter* c);

#endif
