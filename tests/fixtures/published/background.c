/* Launches tasks in the library of background.vader, then leaves it alone: a collection
 * of theirs must not wait for this thread. */

#include "background.h"

#include <stdio.h>
#include <unistd.h>

int main(void) {
    if (background_start() != 0) return 1;
    begin(4);
    /* Ten seconds at most, none of them in the library. */
    for (int i = 0; i < 100; i++) {
        usleep(100000);
        if (i == 0) continue;
        if (rounds_done() == 80) {
            puts("the tasks ended");
            return 0;
        }
        usleep(400000);
    }
    printf("%d rounds of 80\n", (int) rounds_done());
    return 1;
}
