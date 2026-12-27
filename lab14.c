#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int n, double element);
int min_index(double* ptr_array, int n);

int main()
{
    setlocale(LC_ALL, "Rus");
    setlocale(LC_NUMERIC, "C");
    double array[N], el, sum;
    int size, begin, end, k;

    printf("Задание 1\n");
    printf("Введите размер массива > ");
    scanf("%d", &size);
    if (size < 2 || size > N)
    {
        printf("Ошибка: размер от 2 до %d\n", N);
        return 0;
    }

    full_elements(array, size);
    printf("Исходный массив:\n");
    put_elements(array, size);

    calc_elements(array, size);
    printf("Массив после обработки:\n");
    put_elements(array, size);

    printf("\nЗадание 2\n");
    printf("Введите begin и end: ");
    scanf("%d%d", &begin, &end);
    if (begin < 0 || end >= size || begin > end)
        printf("Ошибка в индексах\n");
    else
    {
        sum = sum_elements(array, begin, end);
        printf("Сумма = %.3lf\n", sum);
    }

    printf("Какой элемент найти: ");
    scanf("%lf", &el);
    k = find_element(array, size, el);
    if (k == -1) printf("Такого элемента нет\n");
    else printf("Индекс элемента: %d\n", k);

    printf("\nЗадание 3\n");
    k = min_index(array, size);
    printf("Минимальный элемент a[%d] = %.3lf\n", k, array[k]);

    return 0;
}

double* full_elements(double* ptr_array, int n)
{
    double a = 0.1, b = 2.1, h, x;
    int i;
    h = (b - a) / (n - 1);
    for (i = 0; i < n; i++)
    {
        x = a + i * h;
        ptr_array[i] = x * x + sin(5 * x);
    }
    return ptr_array;
}

int put_elements(double* ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("a[%d] = %.3lf\n", i, ptr_array[i]);
    return n;
}

double* calc_elements(double* ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
        ptr_array[i] *= 2;
    return ptr_array;
}

double sum_elements(double* ptr_array, int begin, int end)
{
    double sum = 0;
    int i;
    for (i = begin; i <= end; i++)
        sum += ptr_array[i];
    return sum;
}

int find_element(double* ptr_array, int n, double element)
{
    int i = 0;
    while (i < n && fabs(ptr_array[i] - element) >= 0.001)
        i++;
    if (i == n) i = -1;
    return i;
}

int min_index(double* ptr_array, int n)
{
    int i, imin = 0;
    for (i = 1; i < n; i++)
        if (ptr_array[i] < ptr_array[imin])
            imin = i;
    return imin;
}
