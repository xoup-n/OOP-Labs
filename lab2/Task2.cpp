/*
 * Лабораторна робота № 2
 * Тема: Розробка та виконання програм з оператором умови та операторами циклів
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 2.
 * Дано два цілих числа A і B (A < B).
 * Вивести на екран куби чисел від A до B.
 */

#include<iostream>

using namespace std;

int main()
{
    int A, B;
    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Vvedit A ta B (A < B): ";
    cin >> A >> B;

    cout << "Kuby chysel vid " << A << " do " << B << ":" << endl;
    for (int x = A; x <= B; x++)
    {
        cout << x << "^3 = " << x * x * x << endl;
    }

    return 0;
}
