#include <iostream>
#include <cmath>
#include <windows.h>
#include "macros_13_2_2.h" 

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "Емпіричне доведення нерівності cosA + cosB + cosC <= 3/2" << std::endl;
    std::cout << "Запуск перевірки всіх можливих цілочисельних комбінацій кутів..." << std::endl;

    bool is_proven = true;

    // Перебираємо всі можливі кути A та B від 1 до 178 градусів
    for (int a = 1; a < 180; ++a) {
        for (int b = 1; b < 180 - a; ++b) {
            int c = 180 - a - b;

            // Якщо хоч раз сума косинусів перевищить 1.5 — доведення провалено
            if (SUM_COS(a, b, c) > 1.5 + EPSILON) {
                is_proven = false;
                std::cout << "Збій! Нерівність порушено для кутів: "
                    << a <<  b << c << std::endl;
                break;
            }
        }
        if (!is_proven) break;
    }

    if (is_proven) {
        std::cout << "Доведено! Нерівність успішно виконується для будь-якого цілочисельного трикутника." << std::endl;
    }

    return 0;
}