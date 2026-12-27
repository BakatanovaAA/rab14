// Вариант 2. Определение максимального значения в заданном интервале индексов (К,M).
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 100

double max_interval(double* ptr_array, int k, int m);

int main()
{
    setlocale(LC_ALL, "Rus");
    setlocale(LC_NUMERIC, "C");
    double array[N], max;
    int size, i, k, m;

    printf("Введите размер массива > ");
    scanf("%d", &size);
    if (size < 3 || size > N)
    {
        printf("Ошибка: размер от 3 до %d\n", N);
        return 0;
    }

    for (i = 0; i < size; i++)
    {
        printf("a[%d] = ", i);
        scanf("%lf", &array[i]);
    }

    printf("Введите K и M: ");
    scanf("%d%d", &k, &m);
    if (k < 0 || m >= size || m - k < 2)
        printf("Ошибка: между K и M нет элементов\n");
    else
    {
        max = max_interval(array, k, m);
        printf("Максимум в интервале (%d, %d) = %.3lf\n", k, m, max);
    }

    return 0;
}

double max_interval(double* ptr_array, int k, int m)
{
    double max = ptr_array[k + 1];
    int i;
    for (i = k + 2; i < m; i++)
        if (ptr_array[i] > max)
            max = ptr_array[i];
    return max;
}
