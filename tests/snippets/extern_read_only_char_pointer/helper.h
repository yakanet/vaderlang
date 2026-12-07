#ifndef EXTERN_READ_ONLY_CHAR_POINTER_H
#define EXTERN_READ_ONLY_CHAR_POINTER_H

/* Both only read through `char *`, though neither prototype says `const`. */
int sum_bytes(char *data, int count);
int count_letter(char *text, char letter);

#endif
