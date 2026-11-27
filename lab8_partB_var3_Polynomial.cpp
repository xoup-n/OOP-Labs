/*
 * Лабораторна робота №8. «Робота з класами. Методи класу»
 * Частина Б. Індивідуальне завдання, варіант 3
 *
 * Мета роботи:
 * Навчитись проектувати та оголошувати власні класи, а також модифікувати вже
 * розроблені.
 *
 * Завдання (частина Б, варіант 3):
 * Створити клас поліномів розмірності 4, тобто
 * P(x) = a4*x^4 + a3*x^3 + a2*x^2 + a1*x + a0.
 * Членами класу є коефіцієнти полінома.
 * Методами класу є:
 *   - ввід коефіцієнтів полінома;
 *   - вивід полінома на екран;
 *   - обчислення та вивід значення полінома для заданого значення змінної.
 */

#include <iostream>
#include <cmath>
using namespace std;

class Polynomial
{
private:
    double c[5];

public:
    Polynomial()
    {
        for (int i = 0; i < 5; i++)
            c[i] = 0;
    }

    void input()
    {
        cout << "Введіть коефіцієнти a4, a3, a2, a1, a0: ";
        for (int i = 4; i >= 0; i--)
            cin >> c[i];
    }

    void print() const
    {
        bool first = true;
        for (int i = 4; i >= 0; i--)
        {
            double a = c[i];
            if (a == 0)
                continue;
            if (first)
            {
                if (a < 0)
                    cout << "-";
            }
            else
                cout << (a < 0 ? " - " : " + ");

            double m = fabs(a);
            if (i == 0 || m != 1)
                cout << m;
            if (i >= 1)
                cout << "x";
            if (i >= 2)
                cout << "^" << i;
            first = false;
        }
        if (first)
            cout << 0;
    }

    double value(double x) const
    {
        double result = c[4];
        for (int i = 3; i >= 0; i--)
            result = result * x + c[i];
        return result;
    }

    void printValue(double x) const
    {
        cout << "P(" << x << ") = " << value(x) << endl;
    }
};

int main()
{
    Polynomial p;
    p.input();

    cout << "P(x) = ";
    p.print();
    cout << endl;

    double x;
    cout << "Введіть значення змінної x: ";
    cin >> x;
    p.printValue(x);
    return 0;
}
