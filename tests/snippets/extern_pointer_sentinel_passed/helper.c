#include "helper.h"

int destructor_kind(destructor_type destructor) {
    if (destructor == 0) {
        return 0;
    }
    if (destructor == (destructor_type) -1) {
        return 1;
    }
    return 2;
}

int release_with(void *data, destructor_type destructor) {
    int kind = destructor_kind(destructor);
    if (kind == 2) {
        destructor(data);
    }
    return kind;
}
