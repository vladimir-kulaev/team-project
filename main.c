// Командный проект. Группа ПИ-62.
// Команда: Ильенко (в. 10), Кулаев (в. 13, техлид).
#define _CRT_SECURE_NO_WARNINGS
#ifdef _WIN32
#include <windows.h>
#endif
#include <stdio.h>

// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "ilenko.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===

int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(65001); // русские буквы в консоли Windows
#endif
    int choice;
    do {
        printf("\n=== Командный проект: сборник расчётов ===\n");
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        printf("1. Площадь ромба (по диагоналям)\n");
        printf("2. Периметр ромба (по стороне)\n");
        // === КОНЕЦ БЛОКА МЕНЮ ===
        printf("0. Выход\n");
        printf("Выберите пункт: ");
        scanf("%d", &choice);
        switch (choice) {
        // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
        case 1: {
            double d1, d2;
            printf("Введите диагонали d1 и d2: ");
            scanf("%lf %lf", &d1, &d2);
            if (d1 <= 0 || d2 <= 0)
                printf("Ошибка: диагонали должны быть положительными.\n");
            else
                printf("Площадь ромба = %.2lf\n", rhombusAreaDiag(d1, d2));
            break;
        }
        case 2: {
            double a;
            printf("Введите сторону ромба a: ");
            scanf("%lf", &a);
            if (a <= 0)
                printf("Ошибка: сторона должна быть положительной.\n");
            else
                printf("Периметр ромба = %.2lf\n", rhombusPerimeter(a));
            break;
        }
        // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
        case 0:
            printf("Работа завершена.\n");
            break;
        default:
            printf("Такого пункта нет.\n");
        }
    } while (choice != 0);
    return 0;
}
