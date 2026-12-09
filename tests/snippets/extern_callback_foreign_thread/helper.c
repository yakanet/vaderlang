/* Foreign half of `extern_callback_foreign_thread`. */
#include <pthread.h>

#include "helper.h"

static int (*g_callback)(int);
static int g_result;

static void* run(void* unused) {
    (void) unused;
    g_result = g_callback(7);
    return NULL;
}

int call_on_thread(int (*f)(int)) {
    g_callback = f;
    pthread_t thread;
    pthread_create(&thread, NULL, run, NULL);
    pthread_join(thread, NULL);
    return g_result;
}
