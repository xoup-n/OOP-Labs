/*
 * Лабораторна робота № 2
 * Тема: Розробка та виконання програм з оператором умови та операторами циклів
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 1.
 * Задано два цілих числа: A, B. Чи справедливо, що A >= 0 або B < -2.
 * Вивести логічне значення True, якщо висловлення для запропонованих
 * вихідних даних є істиною, і значення False у протилежному випадку.
 */

#include<iostream>

using namespace std;

int main()
{
    int A, B;
    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Vvedit A ta B: ";
    cin >> A >> B;

    bool result;
    if (A >= 0 || B < -2)
        result = true;
    else
        result = false;

    cout << "A = " << A << ",  B = " << B << endl;
    cout << "Umova (A>=0 abo B<-2): ";
    if (result)
        cout << "True" << endl;
    else
        cout << "False" << endl;

    return 0;
}
