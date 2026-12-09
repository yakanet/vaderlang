/* Foreign half of `extern_callback_before_any_allocation`: `remember` keeps a
 * callback, `fire` calls it later, from a call of its own. */
static int (*kept)(int);

void remember(int (*f)(int)) {
    kept = f;
}

int fire(int x) {
    return kept(x);
}
