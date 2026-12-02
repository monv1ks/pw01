#include "myarrfunc.h"
int last_positive_value(int *arrptr, size_t n)
{
    while (n > 0) {
        n--;
        if (*(arrptr + n) > 0) {
            return *(arrptr + n);
        }
    }
    return 0;
}
int count_below(int *arrptr, size_t n, int k)
{
    size_t i;
    int count = 0;
    for (i = 0; i < n; i++) {
        if (*(arrptr + i) < k) {
            count++;
        }
    }
    return count;
}
int indices_above(int *arrptr, size_t n, int k, int *out)
{
    size_t i;
    int count = 0;
    for (i = 0; i < n; i++) {
        if (*(arrptr + i) > k) {
            *(out + count) = (int)i;
            count++;
        }
    }
    return count;
}