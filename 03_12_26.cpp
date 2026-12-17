#include <iostream>
#include <string>
#include <cmath>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    //int x, y; cin >> x >> y;
    //string pole, pole2;
    //for (int i = 0; i < x; i++)
    //{
    //    pole.append("# ");
    //}
    //for (int i = 2; i < x; i++)
    //{
    //    pole2.append("  ");
    //}
    //cout << pole << endl;
    //for (int i = 2; i < y; i++)
    //{
    //    cout << "# " << pole2 << "# " << endl;
    //}
    //cout << pole << endl;

    // zadanie 2

    /*int kryg, kvadr; cin >> kryg >> kvadr;
    kryg *= 2;
    if (kryg == kvadr)
    {
        cout << "BIMBIMBAMBAM";
    }
    else
    {
        cout << "ne bimbim";
    }*/

    // zadanie 3

    /*int a, b, h; cin >> a >> b >> h;
    for (int i = a; i <= b; i += h)
    {
        cout << i << " ";
    }
    cout << endl;*/

    // zadanie 4

    int n, m, k; cin >> n >> m >> k;
    if (k < n * m && (k % n == 0 || k % m == 0))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }


}