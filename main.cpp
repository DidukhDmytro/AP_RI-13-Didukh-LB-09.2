#include <iostream>
#include "funcs.h"

using namespace std;

int main ()
{
    double x, z, w;

    cout << "Enter value for x: ";
    cin >> x;
    cout << "Enter value for z: ";
    cin >> z;
#if 1
    if(BETWEEN(z, 5, 10))
    {
        w = min(x,z) * max(x+z, x*z);
    }
    else
    {
        w = POW(MAX(ABS(x - z), z), 2);
    }
#endif

    OUTPUT("The result w is: ", w);

    return 0;
}