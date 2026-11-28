/*
 * Лабораторна робота №9. «Методи класу. Конструктор та деструктор класу»
 * Варіант 2
 *
 * Мета роботи:
 * Навчитись програмувати дані-методи класу, викликати методи, програмувати та
 * викликати конструктори різних типів для класу, програмувати та викликати
 * деструктори класу.
 *
 * Завдання (варіант 2):
 * Розробити клас Purchase з атрибутами: ціна, термін придатності (до якої дати
 * товар придатний для використання). Створити конструктор ініціалізації,
 * конструктор копіювання та перетворення типів, set- і get-методи. Визначити для
 * цього класу функції, які повертають вартість покупки із знижкою 15% та
 * перевіряють, чи товар придатний для використання, якщо зараз 2.03.2020.
 * Розробити програму, яка демонструватиме роботу із даним класом.
 */

#include <iostream>
#include <iomanip>
using namespace std;

class Purchase
{
private:
    double price;
    int day;
    int month;
    int year;

    static bool validDate(int d, int m, int y)
    {
        if (y < 1 || m < 1 || m > 12 || d < 1)
            return false;
        int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
        if (leap)
            days[1] = 29;
        return d <= days[m - 1];
    }

public:
    Purchase()
    {
        price = 0;
        day = 1;
        month = 1;
        year = 2020;
        cout << "[Конструктор за замовчуванням]" << endl;
    }

    Purchase(double p, int d, int m, int y)
    {
        price = (p >= 0) ? p : 0;
        if (validDate(d, m, y))
        {
            day = d;
            month = m;
            year = y;
        }
        else
        {
            day = 1;
            month = 1;
            year = 2020;
        }
        cout << "[Конструктор ініціалізації]" << endl;
    }

    Purchase(const Purchase &other)
    {
        price = other.price;
        day = other.day;
        month = other.month;
        year = other.year;
        cout << "[Конструктор копіювання]" << endl;
    }

    Purchase(double p)
    {
        price = (p >= 0) ? p : 0;
        day = 31;
        month = 12;
        year = 9999;
        cout << "[Конструктор перетворення типів: double -> Purchase]" << endl;
    }

    ~Purchase()
    {
        cout << "[Деструктор: знищено об’єкт з ціною " << price << "]" << endl;
    }

    bool setPrice(double p)
    {
        if (p < 0)
            return false;
        price = p;
        return true;
    }

    bool setExpiry(int d, int m, int y)
    {
        if (!validDate(d, m, y))
            return false;
        day = d;
        month = m;
        year = y;
        return true;
    }

    double getPrice() const
    {
        return price;
    }

    int getDay() const
    {
        return day;
    }

    int getMonth() const
    {
        return month;
    }

    int getYear() const
    {
        return year;
    }

    double discountedCost() const
    {
        return price * 0.85;
    }

    bool isFit(int d = 2, int m = 3, int y = 2020) const
    {
        long today = y * 10000L + m * 100 + d;
        long expiry = year * 10000L + month * 100 + day;
        return today <= expiry;
    }

    void print() const
    {
        cout << "Ціна: " << price << endl;
        cout << "Придатний до: " << setfill('0') << setw(2) << day << "."
             << setw(2) << month << "." << year << setfill(' ') << endl;
        cout << "Вартість зі знижкою 15%: " << discountedCost() << endl;
        cout << "Придатний станом на 02.03.2020: " << (isFit() ? "так" : "ні") << endl;
    }
};

int main()
{
    cout << "Покупка a:" << endl;
    Purchase a(1000, 15, 3, 2020);
    a.print();

    cout << "\nПокупка b (копія a, потім змінена):" << endl;
    Purchase b(a);
    b.setPrice(400);
    b.setExpiry(1, 3, 2020);
    b.print();

    cout << "\nПокупка c (з числа 250):" << endl;
    Purchase c = 250.0;
    c.print();

    cout << "\nПокупка a після зміни b:" << endl;
    a.print();

    cout << "\nПеревірка коректності set-методів:" << endl;
    cout << "setPrice(-5): " << (a.setPrice(-5) ? "прийнято" : "відхилено") << endl;
    cout << "setExpiry(31, 2, 2020): " << (a.setExpiry(31, 2, 2020) ? "прийнято" : "відхилено") << endl;
    cout << "setExpiry(29, 2, 2020): " << (a.setExpiry(29, 2, 2020) ? "прийнято" : "відхилено") << endl;
    cout << "Товар a придатний станом на 01.03.2020: " << (a.isFit(1, 3, 2020) ? "так" : "ні") << endl;
    cout << "Товар a придатний станом на 02.03.2020: " << (a.isFit() ? "так" : "ні") << endl;

    cout << "\nВихід з програми:" << endl;
    return 0;
}
