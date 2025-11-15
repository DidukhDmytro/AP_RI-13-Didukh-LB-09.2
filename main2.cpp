#include <iostream>
#include "funcs2.h"

using namespace std;

int main() {
    double a, b, c;

    cout << "Введіть три числа: ";
    cin >> a >> b >> c;

    cout << "Введено: a=" << a << ", b=" << b << ", c=" << c << endl;

#if 1
    if (TRIANGLE_EXISTS(a, b, c)) {
        double S = HERON(a, b, c);
        cout << "Трикутник існує. Площа = " << S << endl;
    }
    else {
        cout << "Трикутник не існує." << endl;

        if (TRAPEZOID_EXISTS(a, b)) {
            double S_trap = TRAPEZOID_AREA(a, b);
            cout << "Площа трапеції (основа=a, висота=b) = " << S_trap << endl;
        }
        else {
            cout << "Трапеція не існує. Помилка введених даних!" << endl;
        }
    }
#endif

    return 0;
}
