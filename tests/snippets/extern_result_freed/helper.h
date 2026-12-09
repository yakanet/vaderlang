/* Foreign half of `extern_result_freed`: strings C allocates, and the function
 * that frees them, which counts what it freed. */
#ifndef EXTERN_RESULT_FREED_HELPER_H
#define EXTERN_RESULT_FREED_HELPER_H

char* make_greeting(const char* name);
char* lookup_name(int key);
void  release(void* p);
int   released(void);

#endif
