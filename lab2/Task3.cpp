/*
 * Лабораторна робота № 2
 * Тема: Розробка та виконання програм з оператором умови та операторами циклів
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 3.
 * Вивести на екран таблицю значень заданої функції для діапазону аргументу
 * від a до b з кроком h. Таблиця повинна містити заголовок та значення
 * аргументу і значення функції.
 *
 * Функція для варіанту 3:
 *     Y = a*b + sin(2x) - sqrt(x)
 *
 * Примітка: щоб уникнути збігу імен (a, b використовуються і як коефіцієнти
 * функції, і як межі діапазону аргументу), у програмі коефіцієнти позначені
 * як ka, kb, а межі діапазону аргументу - xa, xb, h.
 */

#include<iostream>
#include<cmath>      // sin(x), sqrt(x)
#include<iomanip>    // setw, setprecision, fixed

using namespace std;

int main()
{
    double ka, kb;      // koefitsiyenty funktsiyi a, b
    double xa, xb, h;   // mezhi diapazonu argumentu ta krok

    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Funktsiya: Y = a*b + sin(2x) - sqrt(x)" << endl;
    cout << "Vvedit koefitsiyenty a, b: ";
    cin >> ka >> kb;
    cout << "Vvedit mezhi diapazonu argumentu xa, xb ta krok h: ";
    cin >> xa >> xb >> h;

    cout << fixed << setprecision(6);
    cout << endl;
    cout << setw(12) << "x" << setw(16) << "Y(x)" << endl;
    cout << "------------------------------" << endl;

    for (double x = xa; x <= xb + 1e-9; x += h)
    {
        double Y = ka * kb + sin(2 * x) - sqrt(x);
        cout << setw(12) << x << setw(16) << Y << endl;
    }

    return 0;
}
