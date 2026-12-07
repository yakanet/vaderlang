#include "helper.h"

int sum_bytes(char *data, int count) {
    int sum = 0;
    for (int i = 0; i < count; i++) sum += (unsigned char) data[i];
    return sum;
}

int count_letter(char *text, char letter) {
    int found = 0;
    for (; *text; text++) found += *text == letter;
    return found;
}
