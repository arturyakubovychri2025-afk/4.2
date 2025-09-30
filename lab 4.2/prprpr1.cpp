#include <iostream> 
#include <iomanip> 
#include <cmath> 

using namespace std;

int main()
{
    double x, xp, xk, dx, A, B, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    A = (x * x) / (2.1 + abs(sin(x)));
    while (x <= xk)
    {
        if (x <= -5)
            B = 1.0 / tan(exp(x));
        else
            if (x >= 0)
                B = 2 - ((x*x*x) / (abs(x) + 1));
            else
                B = sqrt(log(abs(x)) - (x*x / 2.0));
        y = A + B;
        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(10) << setprecision(3) << y
            << "    |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}