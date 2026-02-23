#include <iostream>
using namespace std;

void fio()
{
    cout << "Создатель - Дворецкий Я.В. с группы 2411-0101.1." << endl;
}

void maximum()
{
    int N{}; cout << "Введите количество элементов в массиве: "; cin >> N;
    int * mass = new int[N]{};
    cout << "Принятие ввода..." << endl;
    for (int i{}; i < N; i += 1)
    {
        cout << i + 1 << ". "; cin >> mass[i];
    }
    int max{mass[0]};
    for (int i{1}; i < N; i += 1) if (mass[i] > max) max = mass[i];
    cout << "Максимальный элемент в данном массиве равен " << max << "." << endl;
}