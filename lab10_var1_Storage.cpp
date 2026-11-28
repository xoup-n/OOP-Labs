/*
 * Лабораторна робота №10. «Програмування задач, що використовують масиви
 * об’єктів»
 * Варіант 1
 *
 * Мета роботи:
 * Навчитись використовувати масиви об’єктів при розв’язуванні задач,
 * ініціалізувати такі масиви, викликати методи для елементів масивів.
 *
 * Завдання (варіант 1):
 * 1. Створити клас Storage, який містить наступні поля: Name – назва товару;
 * Type – одиниця вимірювання; Quantity – кількість одиниць товару; Cost – ціна
 * одиниці товару.
 * 2. Написати програму, що використовує даний клас і виконує наступні дії:
 * вводить з клавіатури масив даних Mall, що складається з N змінних типу
 * Storage; виводить на екран ціну та кількість товару, назва якого вводиться з
 * клавіатури, або виводить повідомлення про його відсутність.
 */

#include <iostream>
#include <string>
using namespace std;

class Storage
{
private:
    string name;
    string type;
    int quantity;
    double cost;

public:
    Storage()
    {
        name = "";
        type = "";
        quantity = 0;
        cost = 0;
    }

    void input()
    {
        cout << "  Назва товару: ";
        getline(cin, name);
        cout << "  Одиниця виміру: ";
        getline(cin, type);
        do
        {
            cout << "  Кількість одиниць товару: ";
            cin >> quantity;
        }
        while (quantity < 0);
        do
        {
            cout << "  Ціна одиниці товару: ";
            cin >> cost;
        }
        while (cost < 0);
        cin.ignore(10000, '\n');
    }

    string getName() const
    {
        return name;
    }

    string getType() const
    {
        return type;
    }

    int getQuantity() const
    {
        return quantity;
    }

    double getCost() const
    {
        return cost;
    }
};

int main()
{
    int n;
    do
    {
        cout << "Введіть кількість товарів N: ";
        cin >> n;
    }
    while (n <= 0);
    cin.ignore(10000, '\n');

    Storage *mall = new Storage[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Товар " << i + 1 << ":" << endl;
        mall[i].input();
    }

    string key;
    cout << "\nВведіть назву товару для пошуку: ";
    getline(cin, key);

    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (mall[i].getName() == key)
        {
            cout << "Товар \"" << key << "\": ціна " << mall[i].getCost()
                 << " за одиницю (" << mall[i].getType() << "), кількість "
                 << mall[i].getQuantity() << " " << mall[i].getType() << endl;
            found = true;
        }
    }
    if (!found)
        cout << "Товар \"" << key << "\" відсутній." << endl;

    delete[] mall;
    return 0;
}
