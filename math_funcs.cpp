//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    double x, y;

    cout << "Enter two numbers (can be decimals; separated by a space): ";
    cin >> x >> y;

    cout << "The max is: " << max(x, y) << "\n";
    cout << "The min is: " << min(x, y) << "\n";
    cout << x << "^" << y << " is: " << pow(x, y) << "\n";
    cout << "The square root of " << x << " is: " << sqrt(x) << "\n";
    cout << "The absolute value of " << y << " is: " << abs(y) << "\n";
    cout << x << " rounded off is: " << round(x) << "\n";
    cout << y << " rounded off (up) is: " << ceil(y) << "\n";
    cout << y << " rounded off (down) is: " << floor(y) << "\n";
    return 0;
}
