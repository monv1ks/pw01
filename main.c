#include <stdio.h>
#include "myarrfunc.h"
void clear() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main(void) {
    int a[MAXN], b[MAXN];
    size_t n = 0, i;
    int k, r;
    char op;
    printf("Выполните операцию для работы с заданным вами массивом\n");
    printf("a - Задать размер массива\n");
    printf("b - Заполнить массив\n");
    printf("c - Представление массива (значения, адреса)\n");
    printf("d - last_positive_value (последний положительный)\n");
    printf("e - count_below (сколько элементов ниже k)\n");
    printf("f - indices_above (индексы элементов выше k)\n");
    printf("g - Выход\n");

    for (;;) {
        printf("Введите следующую операцию:\n");
        if (scanf(" %c", &op) != 1) {
            break;
        }
        switch (op) {
        case 'a':
            printf("Введите длину массива: \n");
            if (scanf("%zu", &n) != 1 || n < 1 || n > MAXN) {
                printf("Ошибка: размер должен быть от 1 до %d\n", MAXN);
                clear();
                n = 0;
            } else {
                clear();
            }
            break;
        case 'b':
            if (n == 0) {
                printf("Сначала задайте размер массива (пункт a)\n");
                break;
            }
            printf("Введите %zu элементов:\n", n);
            for (i = 0; i < n; i++) {
                if (scanf("%d", &a[i]) != 1) {
                    printf("Ошибка ввода. Заполнение прервано.\n");
                    clear();
                    n = 0;
                    break;
                }
            }
            clear();
            break;
        case 'c':
            if (n == 0) {
                printf("Массив пуст\n");
                break;
            }
            for (i = 0; i < n; i++) {
                printf("%zu: %d [%p]\n", i, *(a + i), (void *)(a + i));
            }
            break;
        case 'd':
            r = last_positive_value(a, n);
            if (r == 0) printf("Положительный элемент не найден\n");
            else printf("Последний положительный: %d\n", r);
            break;
        case 'e':
            if (n == 0) { printf("Массив пуст\n"); break; }
            printf("k = ");
            if (scanf("%d", &k) != 1) { clear(); break; }
            clear();
            printf("Количество элементов ниже %d: %d\n", k, count_below(a, n, k));
            break;
        case 'f':
            if (n == 0) { printf("Массив пуст\n"); break; }
            printf("k = ");
            if (scanf("%d", &k) != 1) { clear(); break; }
            clear();
            r = indices_above(a, n, k, b);
            if (r == 0) {
                printf("Элементов выше %d нет\n", k);
            } else {
                printf("Индексы элементов выше %d: ", k);
                for (i = 0; i < (size_t)r; i++) {
                    printf("%d ", *(b + i));
                }
                printf("\n");
            }
            break;
        case 'g':
            return 0;
        default:
            printf("Неверный пункт меню\n");
            clear();
            break;
        }
    }
    return 0;
}