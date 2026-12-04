/*
 * Лабораторна робота № 3
 * Тема: Розробка і виконання програм, що містять оператори циклу
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 1 (цикл for).
 * Обчислити суму n доданків виду i/(i+1), де i набуває значень
 * натуральних чисел від 1 до n.
 *
 *     S = Σ i/(i+1),  i = 1..n
 */

#include<iostream>

using namespace std;

int main()
{
    int n;
    double S = 0;

    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Suma dodankiv vydu i/(i+1), i=1..n" << endl;
    cout << "Vvedit n: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        S += (double)i / (i + 1);
    }

    cout << "Suma S = " << S << endl;
    return 0;
}
