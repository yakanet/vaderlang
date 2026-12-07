/* Foreign half of `extern_callback_beside_an_output`. `visit_squares` calls the
 * callback once per square and writes the sum of its answers through `total`,
 * an output, so the binding needs the Vader function around the import and the
 * callback's address crosses it. */
int visit_squares(int n, int (*visit)(int), int *total) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += visit(i * i);
    }
    *total = sum;
    return n;
}
