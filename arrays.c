
#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"


// Task11

/**
 * Вывод информации о растении
 * p - растение
 */
void show(Plant p)
{
    printf("Код растения: %d\n", p.kod);
    printf("Код вида: %d\n", p.vid);
    printf("Дата посадки: %02d.%02d.%04d\n",
        p.posad.d, p.posad.m, p.posad.y);
    printf("Высота: %.1f см\n", p.height);
    printf("Полив каждые %d дней\n\n", p.poliv);
}

/**
 * Поиск растений по условию
 * a - массив растений
 * n - количество растений
 * porog - пороговая высота
 */
void find_plants(Plant a[], int n, float porog)
{
    int f = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i].poliv <= 5 && a[i].height > porog)
        {
            show(a[i]);
            f = 1;
        }
    }

    if (f == 0)
    {
        printf("Нет подходящих растений\n");
    }
}


// Task14

/**
 * Поиск первого вхождения числа
 * a - массив
 * n - размер массива
 * value - искомое число
 * Возвращает указатель или NULL
 */
const int* findValue(const int* a, int n, int value)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == value)
        {
            return &a[i];
        }
    }

    return NULL;
}


// Task17

/**
 * Создание нового массива начиная со второго вхождения X
 * a - исходный массив
 * n - размер массива
 * x - искомое число
 * new_n - размер нового массива
 */
int* new_array(int* a, int n, int x, int* new_n)
{
    int* b = NULL;
    int count = 0;
    int f = 0;

    *new_n = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            f++;

            if (f == 2)
            {
                for (int j = i; j < n; j++)
                {
                    int* temp = realloc(b, (count + 1) * sizeof(int));

                    if (temp == NULL)
                    {
                        free(b);
                        *new_n = 0;
                        return NULL;
                    }

                    b = temp;
                    b[count] = a[j];
                    count++;
                }

                *new_n = count;
                return b;
            }
        }
    }

    return NULL;
}
