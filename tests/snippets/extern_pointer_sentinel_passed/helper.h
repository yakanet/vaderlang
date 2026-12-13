// A destructor parameter as sqlite takes one: NULL, the -1 sentinel, or a function.
typedef void (*destructor_type)(void *);

int destructor_kind(destructor_type destructor);

// The same parameter, calling the destructor on `data` when it is a function.
int release_with(void *data, destructor_type destructor);
