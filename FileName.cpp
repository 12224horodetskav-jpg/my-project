#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double calculation_a(double x, double y, double z, double b)
{
    double part1 = sqrt(pow(fabs(x * x - 1), 0.3));
    double part2 = cbrt(fabs(sin(y + 2 * b)));
    double numerator = part1 - part2;
    double denominator = 1.0 + x + (y * y) / 2.0 + pow(z, 3) / 6.0;
    return numerator / denominator;
}

double calculation_b(double x, double y, double z)
{
    double term1 = pow(fabs(y + x), 0.2) / pow(fabs(z), 1.34);
    double term2 = ((y - z) * (y - z)) / (1.0 + sin(z) * sin(z));
    double term3 = pow(fabs(z - y), 3) / (z / (cos(x) * cos(x)));
    return term1 + term2 + term3;
}

int main()
{
    int n;
    cout << "Enter variante number: ";
    cin >> n;

    double x0 = 0.48 * n;
    double y = 0.47 * n;
    double z = -1.32 * n;

    cout << fixed << setprecision(6);

    double b = calculation_b(x0, y, z);
    if (fabs(b) < 1e-9) b = 0.0; // прибирає -0
    cout << "Function value b = " << b << endl;

    double a = calculation_a(x0, y, z, b);
    if (fabs(a) < 1e-9) a = 0.0; // прибирає -0
    cout << "Function value a = " << a << endl;

    cout << "\n   x\t\tb(x)\t\t\t\ta(x)\n";
    cout << "----------------------------------------------------\n";

    double start = -1.0;
    double end = 1.0;
    double step = 0.2;

    for (double i = -1; i<1; i +=0.2)
    {
       
        if (x > end + 1e-12)
           break;

        double bb = calculation_b(i, y, z);
        double aa = calculation_a(i, y, z, bb);

        if (fabs(i) < 1e-9)  i = 0.0;
        if (fabs(bb) < 1e-9) bb = 0.0;
        if (fabs(aa) < 1e-9) aa = 0.0;

        cout << i << "\t\t" << bb << "\t\t\t" << aa << "\n";
    }

    return 0;
}
