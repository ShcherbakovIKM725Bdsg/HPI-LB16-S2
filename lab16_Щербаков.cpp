#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

class Worker {
private:
    string surname;
    string pos;
    int year;
    double sal;

public:
    string get_surname() { return surname; }
    string get_pos() { return pos; }
    int get_year() { return year; }
    double get_sal() { return sal; }

    void set_surname(string sn) { surname = sn; }
    void set_pos(string p) { pos = p; }
    void set_year(int y) { year = y; }
    void set_sal(double s) { sal = s; }

    void show() {
        cout << "ПІБ: " << surname
            << " | Посада: " << pos
            << " | Рік: " << year
            << " | Зарплата: " << sal << " грн" << endl;
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int N;
    cout << "Введіть кількість працівників: ";
    cin >> N;
    cin.ignore();

    Worker* staff = new Worker[N];

    for (int i = 0; i < N; i++) {
        string name_vvod, pos_vvod;
        int year_vvod;
        double sal_vvod;

        cout << "\n--- Введення даних для працівника №" << i + 1 << " ---" << endl;
        cout << "Прізвище та ініціали: ";
        getline(cin, name_vvod);
        cout << "Посада: ";
        getline(cin, pos_vvod);
        cout << "Рік вступу на роботу: ";
        cin >> year_vvod;
        cout << "Зарплата: ";
        cin >> sal_vvod;
        cin.ignore();

        staff[i].set_surname(name_vvod);
        staff[i].set_pos(pos_vvod);
        staff[i].set_year(year_vvod);
        staff[i].set_sal(sal_vvod);
    }

    cout << "\n=============================================" << endl;
    cout << "          ОБРОБКА ЗАПИТІВ ЗАДАННЯ            " << endl;
    cout << "=============================================" << endl;

    int zadany_stazh;
    cout << endl << "а) Введіть мінімальний стаж роботи (років): ";
    cin >> zadany_stazh;
    cout << "Працівники зі стажем більше " << zadany_stazh << " років:" << endl;
    int kolichestvo_a = 0;
    for (int i = 0; i < N; i++) {
        if ((2026 - staff[i].get_year()) > zadany_stazh) {
            staff[i].show();
            kolichestvo_a++;
        }
    }
    if (kolichestvo_a == 0) cout << "Таких працівників не знайдено." << endl;

    double zadana_zarplata;
    cout << endl << "б) Введіть мінімальний рівень зарплати: ";
    cin >> zadana_zarplata;
    cout << "Працівники із зарплатою більше " << zadana_zarplata << " грн:" << endl;
    int kolichestvo_b = 0;
    for (int i = 0; i < N; i++) {
        if (staff[i].get_sal() > zadana_zarplata) {
            staff[i].show();
            kolichestvo_b++;
        }
    }
    if (kolichestvo_b == 0) cout << "Таких працівників не знайдено." << endl;

    cin.ignore();
    string zadana_pos;
    cout << endl << "в) Введіть посаду для пошуку: ";
    getline(cin, zadana_pos);
    cout << "Працівники на посаді \"" << zadana_pos << "\":" << endl;
    int kolichestvo_c = 0;
    for (int i = 0; i < N; i++) {
        if (staff[i].get_pos() == zadana_pos) {
            staff[i].show();
            kolichestvo_c++;
        }
    }
    if (kolichestvo_c == 0) cout << "Працівників на такій посаді не знайдено." << endl;

    delete[] staff;
    return 0;
}