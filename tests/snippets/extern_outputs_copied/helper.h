/* Foreign half of `extern_outputs_copied`: strings and arrays C writes as a
 * pointer through an output, some allocated and given back, some C keeps. */
#ifndef EXTERN_OUTPUTS_COPIED_HELPER_H
#define EXTERN_OUTPUTS_COPIED_HELPER_H

#include <stddef.h>

int  make_name(int key, char** name);
void lookup_label(int key, const char** label);
int  list_values(int want, double** items, size_t* count);
void digits(const unsigned char** out);
void release(void* p);
int  released(void);

#endif
