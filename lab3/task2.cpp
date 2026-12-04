/*
 * Лабораторна робота № 3
 * Тема: Розробка і виконання програм, що містять оператори циклу
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 2 (цикл while).
 * Обчислити добуток часткових сум синусів:
 *
 *     y = sin1 * (sin1+sin2) * (sin1+sin2+sin3) * ... * (sin1+sin2+...+sinn)
 *
 * (значення аргументів синусів у радіанах: sin1 = sin(1), sin2 = sin(2) і т.д.)
 */

#include<iostream>
#include<cmath>      // sin(x)

using namespace std;

int main()
{
    int n;
    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "y = sin1*(sin1+sin2)*...*(sin1+...+sinn)" << endl;
    cout << "Vvedit n: ";
    cin >> n;

    double sumSin = 0, y = 1;
    int i = 1;
    while (i <= n)
    {
        sumSin += sin((double)i);   // chastkova suma sin1+...+sini
        y *= sumSin;                // dobutok chastkovykh sum
        i++;
    }

    cout << "Rezultat y = " << y << endl;
    return 0;
}
