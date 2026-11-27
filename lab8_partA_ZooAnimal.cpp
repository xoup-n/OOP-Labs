/*
 * Лабораторна робота №8. «Робота з класами. Методи класу»
 * Частина А. Клас ZooAnimal
 *
 * Мета роботи:
 * Навчитись проектувати та оголошувати власні класи, а також модифікувати вже
 * розроблені.
 *
 * Завдання (частина А):
 * Для класу ZooAnimal виконати завдання 1-7:
 *   - описати прототип функції Create (параметри: рядок та три цілих числа;
 *     значення не повертається) і заголовок функції daysSinceLastWeighed;
 *   - описати функцію виведення імені тварини (метод доступу reptName);
 *   - описати функцію reptWeightDate;
 *   - описати конструктор з параметрами (рядок і три цілих числа) та деструктор;
 *   - описати конструктор за замовчуванням (ім'я "Nameless", клітка 9999,
 *     дата зважування 101, вага 100);
 *   - реалізувати функцію daysSinceLastWeighed.
 * Результатом є програма, що демонструє роботу з класом.
 *
 * Пояснення до класу:
 *   Поля: name (ім'я), cageNumber (номер клітки), weightDate (дата останнього
 *   зважування), weight (вага у фунтах). Дата подається числом у форматі ММДД
 *   (101 - 1 січня, 1027 - 27 жовтня); усі розрахунки - для невисокосного року.
 *   Метод reptWeight(ounces) повертає вагу в унціях, reptWeight(kilograms) - у кг.
 */

#include <iostream>
#include <string>
using namespace std;

enum scale {ounces, kilograms};

class ZooAnimal
{
private:
    string name;
    int cageNumber;
    int weightDate;
    int weight;
    static int dayOfYear(int date);

public:
    ZooAnimal();
    ZooAnimal(string n, int cage, int wDate, int w);
    ~ZooAnimal();

    void Create(string n, int cage, int wDate, int w);
    void Destroy();
    void changeWeight(int pounds);
    void changeWeightDate(int today);
    string reptName();
    int reptWeight();
    int reptWeight(scale which);
    int reptWeightDate();
    int daysSinceLastWeighed(int today);
};

int ZooAnimal::dayOfYear(int date)
{
    static const int before[12] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
    int month = date / 100;
    int day = date % 100;
    return before[month - 1] + day;
}

ZooAnimal::ZooAnimal()
{
    name = "Nameless";
    cageNumber = 9999;
    weightDate = 101;
    weight = 100;
}

ZooAnimal::ZooAnimal(string n, int cage, int wDate, int w)
{
    name = n;
    cageNumber = cage;
    weightDate = wDate;
    weight = w;
}

ZooAnimal::~ZooAnimal()
{
}

void ZooAnimal::Create(string n, int cage, int wDate, int w)
{
    name = n;
    cageNumber = cage;
    weightDate = wDate;
    weight = w;
}

void ZooAnimal::Destroy()
{
    name = "";
    cageNumber = 0;
    weightDate = 0;
    weight = 0;
}

void ZooAnimal::changeWeight(int pounds)
{
    weight = pounds;
}

void ZooAnimal::changeWeightDate(int today)
{
    weightDate = today;
}

string ZooAnimal::reptName()
{
    return name;
}

int ZooAnimal::reptWeight()
{
    return weight;
}

int ZooAnimal::reptWeight(scale which)
{
    if (which == ounces)
        return weight * 16;
    return (int)(weight * 0.45359237 + 0.5);
}

int ZooAnimal::reptWeightDate()
{
    return weightDate;
}

int ZooAnimal::daysSinceLastWeighed(int today)
{
    int days = dayOfYear(today) - dayOfYear(weightDate);
    if (days < 0)
        days += 365;
    return days;
}

int main()
{
    ZooAnimal nameless;
    cout << "Тварина за замовчуванням: " << nameless.reptName() << endl;
    cout << "Вага: " << nameless.reptWeight() << " фунтів" << endl;
    cout << "Дата зважування: " << nameless.reptWeightDate() << endl;
    cout << "Днів від зважування до 1027: " << nameless.daysSinceLastWeighed(1027) << "\n" << endl;

    ZooAnimal bozo("Bozo", 408, 1027, 400);
    cout << "Ім’я тварини: " << bozo.reptName() << endl;
    cout << "Вага: " << bozo.reptWeight() << " фунтів = "
         << bozo.reptWeight(ounces) << " унцій = "
         << bozo.reptWeight(kilograms) << " кг" << endl;
    cout << "Дата зважування: " << bozo.reptWeightDate() << endl;
    cout << "Днів від зважування до 1231: " << bozo.daysSinceLastWeighed(1231) << "\n" << endl;

    bozo.changeWeight(390);
    bozo.changeWeightDate(1231);
    cout << "Після нового зважування:" << endl;
    cout << "Вага: " << bozo.reptWeight() << " фунтів" << endl;
    cout << "Дата зважування: " << bozo.reptWeightDate() << endl;
    cout << "Днів від зважування до 1231: " << bozo.daysSinceLastWeighed(1231) << "\n" << endl;

    ZooAnimal leo;
    leo.Create("Leo", 12, 315, 500);
    cout << "Create: ім’я = " << leo.reptName() << ", вага = " << leo.reptWeight() << " фунтів" << endl;
    leo.Destroy();
    cout << "Destroy: ім’я = \"" << leo.reptName() << "\", вага = " << leo.reptWeight() << endl;
    return 0;
}
