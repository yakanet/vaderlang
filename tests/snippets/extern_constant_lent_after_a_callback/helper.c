/* Foreign half of `extern_constant_lent_after_a_callback`. `count_matching`
 * reads the array it is lent and asks the callback about each element, so the
 * array crosses after a Vader function's address has. */
int count_matching(const int* items, long count, int (*keep)(int)) {
    int kept = 0;
    for (long i = 0; i < count; i++) {
        if (keep(items[i])) {
            kept++;
        }
    }
    return kept;
}
