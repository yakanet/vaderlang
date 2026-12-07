// A destructor parameter as sqlite takes one: NULL, the -1 sentinel, or a function.
typedef void (*destructor_type)(void *);

int destructor_kind(destructor_type destructor);
