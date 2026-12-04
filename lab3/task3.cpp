/*
 * Лабораторна робота № 3
 * Тема: Розробка і виконання програм, що містять оператори циклу
 * Дисципліна: Об'єктно-орієнтоване програмування
 * Виконала: Волохова Злата Романівна, гр. КН-3/2, варіант 3
 *
 * Завдання 3 (цикл do-while).
 * Садівникові потрібно z (18) кг мінеральних добрив. Отримати всі можливі
 * варіанти купівлі добрива, якщо в магазині продаються розфасовки по 5, 4
 * і 2 кг. Обов'язково вивести на екран кожен можливий варіант та підрахувати
 * загальну кількість можливих варіантів.
 */

#include<iostream>

using namespace std;

int main()
{
    int z = 18;           // kilkist kg dobryva
    int count = 0;        // kilkist mozhlyvykh variantiv
    int p5 = 0;           // kilkist pachok po 5 kg

    cout << "Volohova Zlata, gr. KN-3/2, variant 3" << endl;
    cout << "Potribno z = " << z << " kg dobryva." << endl;
    cout << "Rozfasovky: 5 kg, 4 kg, 2 kg" << endl << endl;

    do
    {
        int rem5 = z - 5 * p5;        // zalyshok pislya pachok po 5 kg
        if (rem5 >= 0)
        {
            int p4 = 0;                // kilkist pachok po 4 kg
            do
            {
                int rem4 = rem5 - 4 * p4;   // zalyshok pislya pachok po 4 kg
                if (rem4 >= 0 && rem4 % 2 == 0)
                {
                    int p2 = rem4 / 2;       // kilkist pachok po 2 kg
                    count++;
                    cout << count << ") 5kg x " << p5
                         << ",  4kg x " << p4
                         << ",  2kg x " << p2 << endl;
                }
                p4++;
            } while (4 * p4 <= rem5);
        }
        p5++;
    } while (5 * p5 <= z);

    cout << endl << "Zagalna kilkist variantiv: " << count << endl;
    return 0;
}
