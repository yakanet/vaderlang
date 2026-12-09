/* Foreign half of `extern_callback_nullable_pointer`: calls the callback with a
 * pointer, then with NULL, as an API that passes back an optional context does. */
static int anchor;

void* some_context(void) {
    return &anchor;
}

int visit_twice(int (*visit)(void*), void* context) {
    return visit(context) * 10 + visit(0);
}
