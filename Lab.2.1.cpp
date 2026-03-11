#include <iostream>
#include "FloatRange.h"

using namespace std;

int main()
{
    FloatRange r(1.5, 10.5);

    double x;

    cout << "Input number: ";
    cin >> x;

    if (r.rangeCheck(x))
        cout << "Number belongs to the range" << endl;
    else
        cout << "Number does NOT belong to the range" << endl;

    cin.get();
    cin.get();
    return 0;
}