#include <iostream>
#include <string>
#include <cmath>
#include <windows.h>
//ddd
using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    float a, b = 0;
    string op;

    cout << "Доступные операции: +, -, *, /, ^ (степень), sqrt (корень), abs (модуль)\n";
    cout << "Введите первый аргумент: ";
    cin >> a;
    cout << "Введите операцию: ";
    cin >> op;

    if (op != "sqrt" && op != "abs") {
        cout << "Введите второй аргумент: ";
        cin >> b;
    }

    int kod = 0;
    if (op == "+") kod = 1;
    else if (op == "-") kod = 2;
    else if (op == "*") kod = 3;
    else if (op == "/") kod = 4;
    else if (op == "^" || op == "pow") kod = 5;
    else if (op == "sqrt") kod = 6;
    else if (op == "abs") kod = 7;

    switch (kod) {
    case 1:
        cout << "Результат сложения: " << a + b << "\n";
        break;
    case 2:
        cout << "Результат вычитания: " << a - b << "\n";
        break;
    case 3:
        cout << "Результат произведения: " << a * b << "\n";
        break;
    case 4:
        if (b != 0) {
            cout << "Результат деления: " << a / b << "\n";
        }
        else {
            cout << "На ноль делить нельзя! =(\n";
        }
        break;
    case 5:
        cout << "Результат возведения в степень: " << pow(a, b) << "\n";
        break;
    case 6:
        if (a >= 0) {
            cout << "Результат извлечения корня: " << sqrt(a) << "\n";
        }
        else {
            cout << "Нельзя извлечь корень из отрицательного числа!\n";
        }
        break;
    case 7:
        cout << "Модуль числа: " << abs(a) << "\n";
        break;
    default:
        cout << "Введена некорректная операция...\n";
        break;
    }

    return 0;
}
