#include <iostream>
#include <iomanip>
#include <cmath>

#include "var.h"
#include "sum.h"

using namespace std;
using namespace nsVar;
using namespace nsSum;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << endl;

    cout << fixed;
    cout << "------------------------------------------" << endl;
    cout << "|" << setw(8) << "x" << " |"
        << setw(10) << "arctg(x)" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "------------------------------------------" << endl;

    for (x = x_p; x <= x_k; x += dx)
    {
        if (x <= 1)
        {
            cout << "|" << setw(8) << setprecision(2) << x << " |"
                << setw(10) << "N/A" << " |"
                << setw(10) << "N/A" << " |"
                << setw(5) << "N/A" << " |" << endl;
            continue;
        }

        sum();

        cout << "|" << setw(8) << setprecision(2) << x << " |"
            << setw(10) << setprecision(6) << atan(x) << " |"
            << setw(10) << setprecision(6) << s << " |"
            << setw(5) << n << " |"
            << endl;
    }

    cout << "------------------------------------------" << endl;

    return 0;
}
