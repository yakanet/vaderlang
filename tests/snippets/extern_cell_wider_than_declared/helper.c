/* Foreign half of `extern_cell_wider_than_declared`: each function writes
 * through its pointer at a width the Vader declaration does not say, as a binding
 * written by hand against the wrong C type would. */
#include <stdint.h>

void count_into(uint64_t* count) {
    *count = 16;
}

void flag_into(int* flag) {
    *flag = 1;
}

void step_back(int64_t* value) {
    *value = *value - 1;
}

void half_into(float* half) {
    *half = 1.5f;
}
