#include <iostream>
#include <string>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int a[5] = { 5, 2, 4, 1, 3 };
    int b[5] = { 5, 2, 4, 1, 3 };
    int c[5] = { 5, 2, 4, 1, 3 };
    int n = 5, t;

    // 1. Пузырьком
    int puz = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                puz++;
            }
        }
    }

    // 2. Выбором
    int vyb = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (b[i] > b[j])
            {
                t = b[i];
                b[i] = b[j];
                b[j] = t;
                vyb++;
            }
        }
    }

    // 3. Вставками
    int vst = 0;
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0 && c[j - 1] > c[j]; j--)
        {
            t = c[j];
            c[j] = c[j - 1];
            c[j - 1] = t;
            vst++;
        }
    }

    cout << "Пузырек: " << puz << endl;
    cout << "Выбор: " << vyb << endl;
    cout << "Вставки: " << vst << endl;

    return 67;
}