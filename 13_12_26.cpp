#include <iostream>
#include <string>
#include <cmath>
#include <windows.h>
using namespace std;

int fib(int n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    cin >> n;
    cout << fib(n) << endl;

}