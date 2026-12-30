//
// Created by Baljit Panda on 16.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int operation(const char& operand, const int& n, const int& m) // `int` here is the datatype of the return value
{
    int result;
    switch (operand)
    {
        case '+':
            return n + m;
            break;
        case '-':
            return n - m;
            break;
         case '*':
            return n * m;
            break;
        case '/':
            return n / m;
            break;
    }
    return result; // returns the value in some variable
}

int main()
{
    char operand;
    cout << "Enter + or - or * or /: ";
    cin >> operand;

    int number1, number2;
    cout << "Enter two numbers with a space: ";
    cin >> number1 >> number2;

    cout << operation(operand, number1, number2) << "\n"; // prints the return value (similar to f(x) as in math)
    return 0;
}
