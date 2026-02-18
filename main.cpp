#include <iostream>
#include <Windows.h>
#include "functions.h"

using namespace std;

int main()
{
    // Локализация.
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    cout << "Здравствуйте!" << endl;
    cout << "Подробнее о программе..." << endl;
    cout << "Функция 1 - узнать ФИО автора." << endl;
    cout << "Функция 2 - максимальный эл. целочисленного массива." << endl;
    cout << "Для выхода введите 0." << endl;
     int numF{0};
do {
    cout << "Введите номер функции: "; cin >> numF;
    if (numF == 1) {fio(); continue;} else
    if (numF == 2) {maximum(); continue;} else
    if (numF != 0) cout << "Ошибка!" << endl;
}
while (numF != 0);
cout << endl << "Выход...";
}