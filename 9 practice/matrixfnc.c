#include "matrixfnc.h"

/* доступ к элементу только через указатель: *(p + i * cols + j) */

long long sum_all(const int *p, int rows, int cols)
{
    long long s = 0;
    int i, j;
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            s += *(p + i * cols + j);
    return s;
}

long long sum_in_range(const int *p, int rows, int cols, int k, int m)
{
    long long s = 0;
    int i, j, lo, hi;
    if (k < m) { lo = k; hi = m; } else { lo = m; hi = k; }
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++) {
            int v = *(p + i * cols + j);
            if (v >= lo && v <= hi) s += v;
        }
    return s;
}

long long sum_secondary_diag(const int *p, int rows, int cols)
{
    long long s = 0;
    int i;
    if (rows != cols) return 0;
    for (i = 0; i < rows; i++)
        s += *(p + i * cols + (cols - 1 - i));
    return s;
}
