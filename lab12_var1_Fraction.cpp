/*
 * Лабораторна робота №12. «Програмування задач, що використовують перевантаження
 * операторів»
 * Варіант 1
 *
 * Мета роботи:
 * Навчитись здійснювати перевантаження бінарних та унарних операторів,
 * використовувати нове значення оператора у програмах.
 *
 * Завдання (варіант 1):
 * Створити клас Fraction, що є відношенням двох цілих чисел. Перевантажити
 * операції додавання, віднімання, множення та ділення. Розробити конструктор для
 * об’єктів класу, деструктор, set-, get-методи та програму, що демонструватиме
 * роботу із створеним класом та дію операторів, для яких було змінено значення.
 */

#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Fraction
{
private:
    int num;
    int den;

    static int gcd(int a, int b)
    {
        if (a < 0)
            a = -a;
        if (b < 0)
            b = -b;
        while (b != 0)
        {
            int t = a % b;
            a = b;
            b = t;
        }
        return a;
    }

    void normalize()
    {
        if (den < 0)
        {
            num = -num;
            den = -den;
        }
        int g = gcd(num, den);
        if (g > 1)
        {
            num /= g;
            den /= g;
        }
    }

public:
    Fraction(int n = 0, int d = 1)
    {
        num = n;
        den = (d != 0) ? d : 1;
        normalize();
    }

    ~Fraction() {}

    bool setNumerator(int n)
    {
        num = n;
        normalize();
        return true;
    }

    bool setDenominator(int d)
    {
        if (d == 0)
            return false;
        den = d;
        normalize();
        return true;
    }

    int getNumerator() const { return num; }
    int getDenominator() const { return den; }

    Fraction operator+(const Fraction &o) const
    {
        return Fraction(num * o.den + o.num * den, den * o.den);
    }

    Fraction operator-(const Fraction &o) const
    {
        return Fraction(num * o.den - o.num * den, den * o.den);
    }

    Fraction operator*(const Fraction &o) const
    {
        return Fraction(num * o.num, den * o.den);
    }

    Fraction operator/(const Fraction &o) const
    {
        if (o.num == 0)
            throw invalid_argument("ділення на нульовий дріб");
        return Fraction(num * o.den, den * o.num);
    }

    friend ostream &operator<<(ostream &os, const Fraction &f)
    {
        os << f.num;
        if (f.den != 1)
            os << "/" << f.den;
        return os;
    }
};

Fraction readFraction(const string &name)
{
    int n, d;
    do
    {
        cout << "Введіть чисельник і знаменник дробу " << name << " (знаменник не нуль): ";
        cin >> n >> d;
    }
    while (d == 0);
    return Fraction(n, d);
}

int main()
{
    Fraction a = readFraction("a");
    Fraction b = readFraction("b");

    cout << "\na = " << a << ", b = " << b << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    try
    {
        Fraction q = a / b;
        cout << "a / b = " << q << endl;
    }
    catch (const invalid_argument &e)
    {
        cout << "a / b: помилка – " << e.what() << endl;
    }

    cout << "\nСкладений вираз (a + b) * (a - b) = " << (a + b) * (a - b) << endl;

    cout << "\nПеревірка set-методів:" << endl;
    cout << "a.setDenominator(0): " << (a.setDenominator(0) ? "прийнято" : "відхилено") << endl;
    a.setNumerator(7);
    a.setDenominator(21);
    cout << "Після a.setNumerator(7), a.setDenominator(21): a = " << a
         << " (чисельник " << a.getNumerator() << ", знаменник " << a.getDenominator() << ")" << endl;
    return 0;
}
