/* Foreign half of `extern_taken_as_a_value`. `negate` is the C function Vader
 * takes as a value; `apply_to` calls whatever callback it is given, so a
 * callback that is itself a C function crosses Vader and comes back. */
int negate(int x) {
    return -x;
}

int apply_to(int (*f)(int), int x) {
    return f(x) + 1;
}
