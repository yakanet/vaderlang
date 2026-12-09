/* Foreign half of `extern_c_corpus`: one C function per way a pointer
 * crosses, each declared with `@c` on the Vader side. */
#ifndef EXTERN_C_CORPUS_HELPER_H
#define EXTERN_C_CORPUS_HELPER_H

#include <stddef.h>

long           fill(unsigned char* buf, size_t count);
unsigned char* load_data(const char* name, int* size);
void           unload_data(unsigned char* data);
char*          duplicate(const char* s);
int            make_name(int key, char** name);
void           lookup_label(int key, const char** label);
int            square_of(const int* value);
int            bump(int* counter);
void           release(void* p);
int            released(void);

#endif
