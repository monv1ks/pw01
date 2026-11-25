#include <stdio.h>
#include "matrixfnc.h"

#define MAX 100

int main(void)
{
    int a[MAX * MAX];
    int rows = 0, cols = 0, filled = 0;
    int i, j, v, k, m, ok;
    char c;

    for (;;) {
        printf("\na размер  b заполнить  c показать  d сумма  e диапазон  f диагональ  g выход\n>> ");
        if (scanf(" %c", &c) != 1) break;   /* конец ввода -> выход */
        if (c == 'g') break;

        if (c == 'a') {
            printf("строки и столбцы (1..%d): ", MAX);
            if (scanf("%d %d", &rows, &cols) != 2) { printf("ввод прерван\n"); break; }
            if (rows < 1 || cols < 1 || rows > MAX || cols > MAX) {
                printf("некорректный размер (1..%d)\n", MAX);
                continue;
            }
            filled = 0;
        }
        else if (c == 'b') {
            if (rows == 0) { printf("сначала задайте размер (пункт a)\n"); continue; }
            ok = 1;
            for (i = 0; i < rows && ok; i++)
                for (j = 0; j < cols && ok; j++) {
                    printf("[%d][%d]=", i, j);
                    if (scanf("%d", &v) != 1) ok = 0;
                    else *(a + i * cols + j) = v;
                }
            filled = ok;
            if (!ok) printf("ввод прерван\n");
        }
        else if (c == 'c') {
            if (!filled) { printf("матрица пуста\n"); continue; }
            for (i = 0; i < rows; i++) {
                for (j = 0; j < cols; j++) printf("%6d", *(a + i * cols + j));
                printf("\n");
            }
        }
        else if (c == 'd') {
            if (!filled) { printf("матрица пуста\n"); continue; }
            printf("сумма всех элементов = %lld\n", sum_all(a, rows, cols));
        }
        else if (c == 'e') {
            if (!filled) { printf("матрица пуста\n"); continue; }
            printf("k и m: ");
            if (scanf("%d %d", &k, &m) != 2) { printf("ввод прерван\n"); break; }
            printf("сумма в диапазоне [%d, %d] = %lld\n", k, m, sum_in_range(a, rows, cols, k, m));
        }
        else if (c == 'f') {
            if (!filled) { printf("матрица пуста\n"); continue; }
            if (rows != cols) { printf("нужна квадратная матрица\n"); continue; }
            printf("сумма побочной диагонали = %lld\n", sum_secondary_diag(a, rows, cols));
        }
        else printf("неверный пункт\n");
    }
    return 0;
}
