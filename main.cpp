#include <iostream>
#include <Windows.h>
#include "functions.h"
#include "sum.h"
#include "new.h"

using namespace std;

int main()
{
    // Локализация в консоли.
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    cout << "Подробнее о программе..." << endl;
    cout << "Функция 1 - узнать ФИО автора." << endl;
    cout << "Функция 2 - максимальный элемент целочисленного массива." << endl;
    cout << "Функция 3 - минимальный элемент целочисленного массива." << endl;
    cout << "Функция 4 - сумма 2 целых чисел." << endl;
    cout << "Для выхода введите 0." << endl;
     int numF{0};
do {
    cout << "Введите номер функции: "; cin >> numF;
    if (numF == 1) {fio(); continue;} else
    if (numF == 2) {maximum(); continue;} else
    if (numF == 3) {minimum(); continue;} else
    if (numF == 4) {sum(); continue;} else
    if (numF != 0) cout << "Ошибка!" << endl;
}
while (numF != 0);
cout << endl << "Выход...";
}