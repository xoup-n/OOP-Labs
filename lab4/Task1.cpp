/*
 * Лабораторна робота № 4
 * Тема: Одновимірні масиви
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 1.
 * Дано лінійний масив цілих чисел. Знайти всі парні елементи масиву
 * та обчислити їх суму.
 *
 * Методичні зауваження: масиви оголошено статично з достатньо великою
 * максимальною довжиною (100 елементів), а реальну довжину масиву n вводить
 * користувач. Масиви заповнюються за допомогою датчика випадкових чисел
 * rand(), а результат заповнення виводиться на екран перед опрацюванням.
 */

#include<iostream>
#include<cstdlib>    // rand(), srand()
#include<ctime>      // time()

using namespace std;

int main()
{
    const int MAXN = 100;   // maksymalno mozhlyva dovzhyna masyvu
    int a[MAXN];
    int n;

    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Masyv tsilykh chysel. Poshuk parnykh elementiv i yikh sumy" << endl;
    cout << "Vvedit realnu kilkist elementiv masyvu n (n <= " << MAXN << "): ";
    cin >> n;

    srand((unsigned int)time(0));
    cout << "Zgenerovanyi masyv: " << endl;
    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 101 - 50;   // vypadkovi tsili chysla vid -50 do 50
        cout << a[i] << " ";
    }
    cout << endl;

    int sum = 0;
    bool found = false;
    cout << "Parni elementy masyvu: ";
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            cout << a[i] << " ";
            sum += a[i];
            found = true;
        }
    }
    if (!found) cout << "(vidsutni)";
    cout << endl;

    cout << "Suma parnykh elementiv = " << sum << endl;
    return 0;
}
