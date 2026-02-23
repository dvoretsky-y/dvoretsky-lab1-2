#include <iostream>
using namespace std;

void minimum()
{
    int N{}; cout << "Введите количество элементов в массиве: "; cin >> N;
    int * mass = new int[N]{};
    cout << "Принятие ввода..." << endl;
    for (int i{}; i < N; i += 1)
    {
        cout << i + 1 << ". "; cin >> mass[i];
    }
    int min{mass[0]};
    for (int i{1}; i < N; i += 1) if (mass[i] < min) min = mass[i];
    cout << "Минимальный элемент в данном массиве равен " << min << "." << endl;
}