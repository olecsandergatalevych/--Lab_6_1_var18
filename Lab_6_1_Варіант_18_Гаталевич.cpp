// Lab_6_1.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 6.1
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом.
// Варіант 18

#include <iostream>
#include <Windows.h>

using namespace std;

void create(int a[], const int n) {
    for (int i = 0; i < n; i++)
        a[i] = 3 + rand() % 90;
}

void print(int a[], const int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int sum_iter(int a[], const int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 6 == 0 || i % 5 != 0)
            s += a[i];
    return s;
}

int sum_rec(int a[], const int n, int i) {
    if (i >= n) return 0;
    int add = (a[i] % 6 == 0 || i % 5 != 0) ? a[i] : 0;
    return add + sum_rec(a, n, i + 1);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int n = 26;
    int r[n];

    create(r, n);
    print(r, n);

    cout << "Сума (ітераційно) = " << sum_iter(r, n) << endl;
    cout << "Сума (рекурсивно) = " << sum_rec(r, n, 0) << endl;

    cin.get();
    return 0;
}
