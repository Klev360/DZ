#include <iostream>
#include <string>
#include <cmath>
#include <windows.h>
using namespace std;

string propis(int x)
{
    string sot[] = { "", "сто", "двести", "триста", "четыреста", "пятьсот", "шестьсот", "семьсот", "восемьсот", "девятьсот" };
    string des[] = { "", "", "двадцать", "тридцать", "сорок", "пятьдесят", "шестьдесят", "семьдесят", "восемьдесят", "девяносто" };
    string teen[] = { "десять", "одиннадцать", "двенадцать", "тринадцать", "четырнадцать", "пятнадцать", "шестнадцать", "семнадцать", "восемнадцать", "девятнадцать" };
    string ed[] = { "", "один", "два", "три", "четыре", "пять", "шесть", "семь", "восемь", "девять" };

    string prop;

    if (x == 0) prop = "ноль";
    else if (x >= 1 && x <= 9) prop = ed[x];
    else if (x >= 10 && x <= 19) prop = teen[x - 10];
    else if (x >= 20 && x <= 99) prop = des[x / 10] + " " + ed[x % 10];
    else if (x >= 100 && x <= 999)
    {
        if (x % 100 >= 10 && x % 100 <= 19)
            prop = sot[x / 100] + " " + teen[(x % 100) - 10];
        else
            prop = sot[x / 100] + " " + des[(x % 100) / 10] + " " + ed[x % 10];
    }

    return prop;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int x; cin >> x;
    cout << propis(x) << endl;
}
