#include <iostream>
#include <string>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    //int chislo; cin >> chislo;
    //string chisla = "";

    //while (chislo % 2 == 0)
    //{
    //    chislo /= 2;
    //    chisla.append("2 ");
    //}
    //while (chislo % 3 == 0)
    //{
    //    chislo /= 3;
    //    chisla.append("3 ");
    //}
    //while (chislo % 5 == 0)
    //{
    //    chislo /= 5;
    //    chisla.append("5 ");
    //}
    //cout << chisla;

    // ZADANIE @

    //int N, chislo = 0; cin >> N;
    //for (int i = 0; i <= N; i++)
    //{
    //    chislo += (i * i);

    //}
    //cout << chislo;

    // ZADANIE 3

    int x, y; cin >> x >> y;
    string pole;
    for (int i = 0; i < x; i++)
    {
        pole.append("# ");
    }
    for (int i = 0; i < y; i++)
    {
        cout << pole << endl;
    }

}