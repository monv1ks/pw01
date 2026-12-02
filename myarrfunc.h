#define MYARRFUNC_H
#include <stddef.h>
#define MAXN 100
int last_positive_value(int *arrptr, size_t n);
int count_below(int *arrptr, size_t n, int k);
int indices_above(int *arrptr, size_t n, int k, int *out);
