/*
 * Лабораторна робота №11. «Програмування задач на використання композицій
 * класів»
 * Варіант 1
 *
 * Мета роботи:
 * Навчитись використовувати контейнерні класи при розробці програм.
 *
 * Завдання (варіант 1):
 * Розробити клас Computer, який містить об’єкти класів Mouse, Monitor, Keyboard,
 * SystemUnit. Визначити необхідні елементи даних. Створити масив об’єктів класу
 * Computer та визначити комп’ютер із мінімальним відхиленням параметрів від
 * заданих. Для об’єктів класів розробити конструктор, деструктор, set-, get-
 * методи та програму, що демонструватиме роботу із створеним класом.
 */

#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;

class Mouse
{
private:
    int dpi;
    int buttons;

public:
    Mouse()
    {
        dpi = 800;
        buttons = 3;
    }

    Mouse(int d, int b)
    {
        dpi = (d > 0) ? d : 800;
        buttons = (b > 0) ? b : 3;
    }

    ~Mouse() {}

    bool setDpi(int d)
    {
        if (d <= 0)
            return false;
        dpi = d;
        return true;
    }

    bool setButtons(int b)
    {
        if (b <= 0)
            return false;
        buttons = b;
        return true;
    }

    int getDpi() const { return dpi; }
    int getButtons() const { return buttons; }
};

class Monitor
{
private:
    double diagonal;
    int refreshRate;

public:
    Monitor()
    {
        diagonal = 21.5;
        refreshRate = 60;
    }

    Monitor(double d, int r)
    {
        diagonal = (d > 0) ? d : 21.5;
        refreshRate = (r > 0) ? r : 60;
    }

    ~Monitor() {}

    bool setDiagonal(double d)
    {
        if (d <= 0)
            return false;
        diagonal = d;
        return true;
    }

    bool setRefreshRate(int r)
    {
        if (r <= 0)
            return false;
        refreshRate = r;
        return true;
    }

    double getDiagonal() const { return diagonal; }
    int getRefreshRate() const { return refreshRate; }
};

class Keyboard
{
private:
    int keys;

public:
    Keyboard()
    {
        keys = 104;
    }

    Keyboard(int k)
    {
        keys = (k > 0) ? k : 104;
    }

    ~Keyboard() {}

    bool setKeys(int k)
    {
        if (k <= 0)
            return false;
        keys = k;
        return true;
    }

    int getKeys() const { return keys; }
};

class SystemUnit
{
private:
    double frequency;
    int ram;
    int storage;

public:
    SystemUnit()
    {
        frequency = 2.0;
        ram = 4;
        storage = 128;
    }

    SystemUnit(double f, int r, int s)
    {
        frequency = (f > 0) ? f : 2.0;
        ram = (r > 0) ? r : 4;
        storage = (s > 0) ? s : 128;
    }

    ~SystemUnit() {}

    bool setFrequency(double f)
    {
        if (f <= 0)
            return false;
        frequency = f;
        return true;
    }

    bool setRam(int r)
    {
        if (r <= 0)
            return false;
        ram = r;
        return true;
    }

    bool setStorage(int s)
    {
        if (s <= 0)
            return false;
        storage = s;
        return true;
    }

    double getFrequency() const { return frequency; }
    int getRam() const { return ram; }
    int getStorage() const { return storage; }
};

class Computer
{
private:
    string model;
    Mouse mouse;
    Monitor monitor;
    Keyboard keyboard;
    SystemUnit unit;

    static double rel(double value, double reference)
    {
        return fabs(value - reference) / reference;
    }

public:
    Computer()
    {
        model = "Без назви";
    }

    Computer(string m, Mouse ms, Monitor mn, Keyboard kb, SystemUnit su)
        : model(m), mouse(ms), monitor(mn), keyboard(kb), unit(su)
    {
    }

    ~Computer()
    {
        cout << "[Деструктор Computer: " << model << "]" << endl;
    }

    void setModel(string m) { model = m; }
    void setMouse(Mouse m) { mouse = m; }
    void setMonitor(Monitor m) { monitor = m; }
    void setKeyboard(Keyboard k) { keyboard = k; }
    void setUnit(SystemUnit u) { unit = u; }

    string getModel() const { return model; }
    Mouse getMouse() const { return mouse; }
    Monitor getMonitor() const { return monitor; }
    Keyboard getKeyboard() const { return keyboard; }
    SystemUnit getUnit() const { return unit; }

    double deviation(const Computer &t) const
    {
        return rel(mouse.getDpi(), t.mouse.getDpi())
             + rel(mouse.getButtons(), t.mouse.getButtons())
             + rel(monitor.getDiagonal(), t.monitor.getDiagonal())
             + rel(monitor.getRefreshRate(), t.monitor.getRefreshRate())
             + rel(keyboard.getKeys(), t.keyboard.getKeys())
             + rel(unit.getFrequency(), t.unit.getFrequency())
             + rel(unit.getRam(), t.unit.getRam())
             + rel(unit.getStorage(), t.unit.getStorage());
    }

    void print() const
    {
        cout << "Комп’ютер: " << model << endl;
        cout << "  Миша: " << mouse.getDpi() << " dpi, кнопок: " << mouse.getButtons() << endl;
        cout << "  Монітор: " << monitor.getDiagonal() << "\", "
             << monitor.getRefreshRate() << " Гц" << endl;
        cout << "  Клавіатура: " << keyboard.getKeys() << " клавіш" << endl;
        cout << "  Системний блок: " << unit.getFrequency() << " ГГц, ОЗП "
             << unit.getRam() << " ГБ, накопичувач " << unit.getStorage() << " ГБ" << endl;
    }
};

int findClosest(const Computer arr[], int n, const Computer &target)
{
    int best = 0;
    double bestDev = arr[0].deviation(target);
    for (int i = 1; i < n; i++)
    {
        double d = arr[i].deviation(target);
        if (d < bestDev)
        {
            bestDev = d;
            best = i;
        }
    }
    return best;
}

double ask(const string &text)
{
    double v;
    do
    {
        cout << text;
        cin >> v;
    }
    while (v <= 0);
    return v;
}

int main()
{
    const int N = 4;
    Computer shop[N] = {
        Computer("Office PC", Mouse(800, 3), Monitor(21.5, 60), Keyboard(104), SystemUnit(2.8, 8, 256)),
        Computer("Gaming PC", Mouse(3200, 6), Monitor(27, 165), Keyboard(104), SystemUnit(4.2, 32, 1000)),
        Computer("Student PC", Mouse(1600, 3), Monitor(24, 75), Keyboard(87), SystemUnit(3.2, 16, 512)),
        Computer("Home PC", Mouse(1200, 4), Monitor(23.8, 60), Keyboard(104), SystemUnit(3.0, 12, 512))
    };

    cout << "Комп’ютери в масиві:" << endl;
    for (int i = 0; i < N; i++)
        shop[i].print();

    cout << "\nВведіть задані параметри комп’ютера:" << endl;
    int dpi = (int)ask("  Роздільна здатність миші, dpi: ");
    int buttons = (int)ask("  Кількість кнопок миші: ");
    double diagonal = ask("  Діагональ монітора, дюймів: ");
    int refresh = (int)ask("  Частота оновлення монітора, Гц: ");
    int keys = (int)ask("  Кількість клавіш клавіатури: ");
    double freq = ask("  Частота процесора, ГГц: ");
    int ram = (int)ask("  Обсяг ОЗП, ГБ: ");
    int storage = (int)ask("  Обсяг накопичувача, ГБ: ");

    Computer target("Задані параметри", Mouse(dpi, buttons), Monitor(diagonal, refresh),
                    Keyboard(keys), SystemUnit(freq, ram, storage));

    cout << "\nВідхилення від заданих параметрів:" << endl;
    for (int i = 0; i < N; i++)
        cout << "  " << setw(12) << left << shop[i].getModel()
             << fixed << setprecision(3) << shop[i].deviation(target)
             << defaultfloat << setprecision(6) << endl;

    int best = findClosest(shop, N, target);
    cout << "\nНайближчий до заданих параметрів комп’ютер:" << endl;
    shop[best].print();
    cout << "Сумарне відхилення: " << fixed << setprecision(3)
         << shop[best].deviation(target) << "\n" << endl;
    return 0;
}
