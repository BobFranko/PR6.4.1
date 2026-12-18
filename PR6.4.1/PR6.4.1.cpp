// Lab_6_4_1.cpp
// Чебанов Олег
// Лабораторна робота № 6.4
// Опрацювання та впорядкування одновимірних динамічних масивів (ітераційно).
// Варіант 16

#include <iostream>
#include <iomanip>
#include <cmath>
#include <time.h>
using namespace std;

// Заповнює масив a випадковими дійсними числами з діапазону [Low; High]
void Create(double* a, const int n, const double Low, const double High)
{
    for (int i = 0; i < n; i++)
        a[i] = Low + (High - Low) * rand() / RAND_MAX;
}

// Виводить масив a у рядок
void Print(double* a, const int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(8) << fixed << setprecision(2) << a[i];
    cout << endl;
}

// Кількість від'ємних елементів
int CountNegative(double* a, const int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < 0) count++;
    return count;
}

// Індекс елемента, найменшого за модулем
int IndexMinAbs(double* a, const int n)
{
    int imin = 0;
    for (int i = 1; i < n; i++)
        if (fabs(a[i]) < fabs(a[imin]))
            imin = i;
    return imin;
}

// Сума модулів елементів, розташованих після мінімального за модулем
double SumAbsAfterMinAbs(double* a, const int n)
{
    int imin = IndexMinAbs(a, n);
    double sum = 0.0;
    for (int i = imin + 1; i < n; i++)
        sum += fabs(a[i]);
    return sum;
}

// Заміна від'ємних елементів їх квадратами та впорядкування цих елементів
// за зростанням (позиції решти елементів не змінюються)
void SquareAndSortNegatives(double* a, const int n)
{
    int* negIdx = new int[n];   // індекси позицій, де були від'ємні елементи
    int k = 0;

    for (int i = 0; i < n; i++)
        if (a[i] < 0)
        {
            a[i] = a[i] * a[i];
            negIdx[k++] = i;
        }

    // сортування "бульбашкою" значень у знайдених позиціях
    for (int i = 0; i < k - 1; i++)
        for (int j = 0; j < k - 1 - i; j++)
            if (a[negIdx[j]] > a[negIdx[j + 1]])
            {
                double tmp = a[negIdx[j]];
                a[negIdx[j]] = a[negIdx[j + 1]];
                a[negIdx[j + 1]] = tmp;
            }

    delete[] negIdx;
}

int main()
{
    srand((unsigned)time(NULL));

    int n;
    cout << "n = ";
    cin >> n;

    double* a = new double[n];

    Create(a, n, -10.0, 10.0);
    Print(a, n);

    cout << "Negative count = " << CountNegative(a, n) << endl;
    cout << "Sum |a[i]| after min |a| = " << SumAbsAfterMinAbs(a, n) << endl;

    SquareAndSortNegatives(a, n);
    Print(a, n);

    delete[] a;
    return 0;
}
