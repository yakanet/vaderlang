/* Foreign half of `c_resource_taken_back`: a counter the library allocates,
 * hands out as a result or through an output, and takes back. */
#ifndef C_RESOURCE_TAKEN_BACK_HELPER_H
#define C_RESOURCE_TAKEN_BACK_HELPER_H

typedef struct counter counter;

counter* counter_new(int start);
int counter_open(int start, counter** out);
int counter_next(counter* c);
void counter_close(counter* c);
int counter_live(void);

#endif
