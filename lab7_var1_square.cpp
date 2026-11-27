/*
 * Лабораторна робота №7. «Вступ до об’єктно-орієнтованого програмування.
 * Програмування класів»
 * Змістовий модуль 4. Вступ до ООП та базові конструкції класів
 * Варіант 1
 *
 * Мета роботи:
 * Навчитись проектувати та оголошувати класи, створювати об’єкти класів.
 *
 * Завдання (варіант 1):
 * Описати клас Square з властивістю довжина сторони квадрата.
 * Методи: set- та get-, обчислення площі та периметра.
 * Написати програму, яка демонструватиме роботу з цим класом.
 */

#include <iostream>
using namespace std;

class Square
{
private:
    double side;

public:
    Square()
    {
        side = 1;
    }

    Square(double s)
    {
        side = (s > 0) ? s : 1;
    }

    bool setSide(double s)
    {
        if (s <= 0)
            return false;
        side = s;
        return true;
    }

    double getSide() const
    {
        return side;
    }

    double area() const
    {
        return side * side;
    }

    double perimeter() const
    {
        return 4 * side;
    }
};

int main()
{
    Square sq(5);
    cout << "Об’єкт створено конструктором з параметром." << endl;
    cout << "Сторона квадрата: " << sq.getSide() << endl;
    cout << "Площа: " << sq.area() << endl;
    cout << "Периметр: " << sq.perimeter() << "\n" << endl;

    double s;
    cout << "Введіть нову довжину сторони: ";
    cin >> s;
    if (sq.setSide(s))
        cout << "Нове значення встановлено." << endl;
    else
        cout << "Помилка: довжина сторони повинна бути додатною. Значення не змінено." << endl;

    cout << "Сторона квадрата: " << sq.getSide() << endl;
    cout << "Площа: " << sq.area() << endl;
    cout << "Периметр: " << sq.perimeter() << endl;
    return 0;
}
