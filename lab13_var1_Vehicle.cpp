/*
 * Лабораторна робота №13. «Програмування задач із застосуванням одинарного
 * успадкування»
 * Варіант 1
 *
 * Мета роботи:
 * Навчитись реалізовувати одинарне успадкування у класах, використовувати цей
 * принцип об’єктно-орієнтованого програмування у прикладних програмах.
 *
 * Завдання (варіант 1):
 * Створити класи транспортних засобів: Auto, Truck, Boat і Plane. Створити з них
 * ієрархії. В основу ієрархії покласти клас Vehicle зі спільними для усіх цих
 * класів елементами. Визначити функції виведення, конструктори і деструктори.
 * Розробити програму, що демонструватиме роботу з класом.
 */

#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
private:
    string brand;
    int maxSpeed;
    int seats;

public:
    Vehicle(string b, int s, int p) : brand(b), maxSpeed(s), seats(p)
    {
        cout << "  Конструктор Vehicle: " << brand << endl;
    }

    virtual ~Vehicle()
    {
        cout << "  Деструктор Vehicle: " << brand << endl;
    }

    virtual string kind() const
    {
        return "Транспортний засіб";
    }

    virtual void print() const
    {
        cout << "Назва: " << brand << endl;
        cout << "Максимальна швидкість: " << maxSpeed << " км/год" << endl;
        cout << "Кількість місць: " << seats << endl;
    }
};

class Auto : public Vehicle
{
private:
    string fuel;
    int doors;

public:
    Auto(string b, int s, int p, string f, int d) : Vehicle(b, s, p), fuel(f), doors(d)
    {
        cout << "  Конструктор Auto" << endl;
    }

    ~Auto()
    {
        cout << "  Деструктор Auto" << endl;
    }

    string kind() const override
    {
        return "Автомобіль";
    }

    void print() const override
    {
        Vehicle::print();
        cout << "Паливо: " << fuel << endl;
        cout << "Кількість дверей: " << doors << endl;
    }
};

class Truck : public Auto
{
private:
    double load;
    int axles;

public:
    Truck(string b, int s, int p, string f, int d, double l, int a)
        : Auto(b, s, p, f, d), load(l), axles(a)
    {
        cout << "  Конструктор Truck" << endl;
    }

    ~Truck()
    {
        cout << "  Деструктор Truck" << endl;
    }

    string kind() const override
    {
        return "Вантажівка";
    }

    void print() const override
    {
        Auto::print();
        cout << "Вантажопідйомність: " << load << " т" << endl;
        cout << "Кількість осей: " << axles << endl;
    }
};

class Boat : public Vehicle
{
private:
    double length;
    double displacement;

public:
    Boat(string b, int s, int p, double l, double d) : Vehicle(b, s, p), length(l), displacement(d)
    {
        cout << "  Конструктор Boat" << endl;
    }

    ~Boat()
    {
        cout << "  Деструктор Boat" << endl;
    }

    string kind() const override
    {
        return "Катер";
    }

    void print() const override
    {
        Vehicle::print();
        cout << "Довжина: " << length << " м" << endl;
        cout << "Водотоннажність: " << displacement << " т" << endl;
    }
};

class Plane : public Vehicle
{
private:
    double wingspan;
    int altitude;

public:
    Plane(string b, int s, int p, double w, int a) : Vehicle(b, s, p), wingspan(w), altitude(a)
    {
        cout << "  Конструктор Plane" << endl;
    }

    ~Plane()
    {
        cout << "  Деструктор Plane" << endl;
    }

    string kind() const override
    {
        return "Літак";
    }

    void print() const override
    {
        Vehicle::print();
        cout << "Розмах крил: " << wingspan << " м" << endl;
        cout << "Максимальна висота польоту: " << altitude << " м" << endl;
    }
};

int main()
{
    cout << "1. Об’єкт класу Truck у блоці (порядок виклику конструкторів і деструкторів):" << endl;
    {
        Truck t("MAN TGX", 120, 3, "дизель", 2, 18.0, 3);
        cout << "Дані об’єкта:" << endl;
        t.print();
        cout << "Кінець блоку" << endl;
    }

    cout << "\n2. Масив вказівників на базовий клас Vehicle:" << endl;
    const int N = 4;
    Vehicle *fleet[N];
    fleet[0] = new Auto("Toyota Camry", 210, 5, "бензин", 4);
    fleet[1] = new Truck("MAN TGX", 120, 3, "дизель", 2, 18.0, 3);
    fleet[2] = new Boat("Yamaha 242X", 80, 8, 7.4, 3.2);
    fleet[3] = new Plane("Cessna 172", 226, 4, 11.0, 4100);

    for (int i = 0; i < N; i++)
    {
        cout << "\n[" << fleet[i]->kind() << "]" << endl;
        fleet[i]->print();
    }

    cout << "\n3. Видалення об’єктів через вказівники на базовий клас:" << endl;
    for (int i = 0; i < N; i++)
    {
        cout << "Видаляється: " << fleet[i]->kind() << endl;
        delete fleet[i];
    }
    return 0;
}
