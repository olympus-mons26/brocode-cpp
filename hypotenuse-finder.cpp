//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    double base, perpendicular, hypotenuse;

    cout << "Enter the length of the base: ";
    cin >> base;

    cout << "Enter the length of the perpendicular: " << flush;
    cin >> perpendicular;

    hypotenuse = sqrt(pow(base, 2) + pow(perpendicular, 2));
    cout << fixed << setprecision(2);
    cout << "The length of the hypotenuse is " << hypotenuse << "\n" << flush;
    return 0;
}
