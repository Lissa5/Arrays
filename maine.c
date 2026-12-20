
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    int vibor;

    printf("Работа с массивами\n");
    printf("1. Task11 - Растение\n");
    printf("2. Task14 - Поиск элемента\n");
    printf("3. Task17 - Новый массив\n");

    printf("Выберите задание: ");
    scanf("%d", &vibor);


    // Task11

    if (vibor == 1)
    {
        Plant a[3];
        float porog;

        for (int i = 0; i < 3; i++)
        {
            printf("\nРастение %d\n", i + 1);

            printf("Код растения: ");
            scanf("%d", &a[i].kod);

            printf("Код вида: ");
            scanf("%d", &a[i].vid);

            printf("Дата посадки (день месяц год): ");
            scanf("%d %d %d",
                &a[i].posad.d,
                &a[i].posad.m,
                &a[i].posad.y);

            printf("Высота: ");
            scanf("%f", &a[i].height);

            printf("Частота полива: ");
            scanf("%d", &a[i].poliv);
        }

        printf("\nВведите пороговую высоту: ");
        scanf("%f", &porog);

        printf("\nВсе растения:\n");

        for (int i = 0; i < 3; i++)
        {
            show(a[i]);
        }

        printf("Подходящие растения:\n");
        find_plants(a, 3, porog);
    }


    // Task14

    else if (vibor == 2)
    {
        int a[100];
        int n, value;

        printf("Введите размер массива: ");
        scanf("%d", &n);

        if (n < 1 || n > 100)
        {
            printf("Неправильный размер массива\n");
            return 0;
        }

        printf("Введите элементы массива:\n");

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        printf("Введите число для поиска: ");
        scanf("%d", &value);

        const int* ukazatel = findValue(a, n, value);

        if (ukazatel != NULL)
        {
            printf("Число найдено: %d\n", *ukazatel);
        }
        else
        {
            printf("Число не найдено\n");
        }
    }


    // Task17

    else if (vibor == 3)
    {
        int n, x, new_n;
        int* a;
        int* b;

        printf("Введите размер массива: ");
        scanf("%d", &n);

        if (n < 1)
        {
            printf("Неправильный размер массива\n");
            return 0;
        }

        a = malloc(n * sizeof(int));

        if (a == NULL)
        {
            printf("Ошибка памяти\n");
            return 0;
        }

        printf("Введите элементы массива:\n");

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        printf("Введите число X: ");
        scanf("%d", &x);

        b = new_array(a, n, x, &new_n);

        if (b == NULL)
        {
            printf("Второе вхождение не найдено\n");
        }
        else
        {
            printf("Новый массив:\n");

            for (int i = 0; i < new_n; i++)
            {
                printf("%d ", b[i]);
            }

            printf("\n");
        }

        free(a);
        free(b);
    }

    else
    {
        printf("Такого задания нет\n");
    }

    return 0;
}
