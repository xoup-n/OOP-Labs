/*
 * Лабораторна робота № 4
 * Тема: Одновимірні масиви
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 2.
 * Дано лінійний масив дійсних чисел. Обчислити суму максимального елементу
 * масиву і кількості нульових елементів масиву.
 *
 * Методичні зауваження: масиви оголошено статично з достатньо великою
 * максимальною довжиною (100 елементів), а реальну довжину масиву n вводить
 * користувач. Масиви заповнюються за допомогою датчика випадкових чисел
 * rand(), а результат заповнення виводиться на екран перед опрацюванням.
 */

#include<iostream>
#include<cstdlib>    // rand(), srand()
#include<ctime>      // time()
#include<iomanip>    // setprecision, fixed

using namespace std;

int main()
{
    const int MAXN = 100;
    double a[MAXN];
    int n;

    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Masyv diysnykh chysel. Suma maksymalnoho elementu" << endl;
    cout << "ta kilkosti nulovykh elementiv" << endl;
    cout << "Vvedit realnu kilkist elementiv masyvu n (n <= " << MAXN << "): ";
    cin >> n;

    srand((unsigned int)time(0));
    cout << fixed << setprecision(1);
    cout << "Zgenerovanyi masyv: " << endl;
    for (int i = 0; i < n; i++)
    {
        a[i] = (rand() % 101 - 50) / 10.0;   // diysni chysla vid -5.0 do 5.0
        cout << a[i] << " ";
    }
    cout << endl;

    double maxVal = a[0];
    int zeroCount = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > maxVal) maxVal = a[i];
        if (a[i] == 0.0) zeroCount++;
    }

    cout << "Maksymalnyi element masyvu = " << maxVal << endl;
    cout << "Kilkist nulovykh elementiv = " << zeroCount << endl;
    cout << setprecision(2);
    cout << "Rezultat (max + kilkist nuliv) = " << (maxVal + zeroCount) << endl;

    return 0;
}
