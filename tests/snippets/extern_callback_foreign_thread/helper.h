/* Foreign half of `extern_callback_foreign_thread`: C calling a Vader function
 * from a thread of its own. */
#ifndef EXTERN_CALLBACK_FOREIGN_THREAD_HELPER_H
#define EXTERN_CALLBACK_FOREIGN_THREAD_HELPER_H

int call_on_thread(int (*f)(int));

#endif
