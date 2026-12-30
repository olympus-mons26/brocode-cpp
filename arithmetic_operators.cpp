//
// Created by Baljit Panda on 13.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // same as in mathematics (+, *, -, /), and % (remainder of a division)

    int number1 = 5;
    float number2 = 10.5;

    cout << "Addition: " << number1 + number2 << "\n";
    cout << "Subtraction: " << number1 - number2 << "\n";
    cout << "Multiplication: " << number1 * number2 << "\n";
    cout << "Division: " << number1 / number2 << "\n";
    cout << "Remainder from division (modulo): " << number1 % int(number2) << "\n";
    // `int(variable_name)` converts any other data type variable to an integer (works for any variable datatype to any datatype)
    return 0;

}
