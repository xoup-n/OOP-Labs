/*
 * Лабораторна робота №6. «Функції користувача»
 * Варіант 2
 *
 * Мета роботи:
 * Отримати навички роботи з функціями в C++: навчитися використовувати стандартні
 * функції, створювати функції користувача та користуватися вказівниками при
 * зверненні до параметрів функцій.
 *
 * Завдання (варіант 2):
 * Описати функцію для знаходження степеня числа.
 * Обчислити значення виразу x^2 + x^4 + x^6 + ... + x^(2n).
 */

#include <iostream>
using namespace std;

double power(double x, int k)
{
    double result = 1;
    for (int i = 0; i < k; i++)
        result *= x;
    return result;
}

void sumEven(double x, int n, double *sum)
{
    *sum = 0;
    for (int i = 1; i <= n; i++)
        *sum += power(x, 2 * i);
}

int main()
{
    int choice = 1;
    do
    {
        cout << "Оберіть функцію:" << endl;
        cout << "1. Ступінь числа x^k" << endl;
        cout << "2. Значення виразу x^2 + x^4 + ... + x^(2n)" << endl;
        cout << "3. Вийти (введіть 0)" << endl;
        cin >> choice;

        if (choice == 1)
        {
            double x;
            int k;
            cout << "Введіть x та k (k >= 0): ";
            cin >> x >> k;
            if (k < 0)
                cout << "Показник степеня повинен бути невід’ємним\n" << endl;
            else
                cout << x << "^" << k << " = " << power(x, k) << "\n" << endl;
        }
        if (choice == 2)
        {
            double x, s;
            int n;
            cout << "Введіть x та n (n >= 1): ";
            cin >> x >> n;
            if (n < 1)
                cout << "n повинно бути не менше 1\n" << endl;
            else
            {
                sumEven(x, n, &s);
                cout << "Значення виразу = " << s << "\n" << endl;
            }
        }
    }
    while (choice);
    return 0;
}
