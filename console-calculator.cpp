//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    char operation;
    double num1, num2;

    cout << "Enter one of the following (+ - * /): ";
    cin >> operation;

    cout << "Enter two numbers separated by a space: ";
    cin >> num1 >> num2;

    switch (operation)
    {
    case '+':
        cout << num1 + num2 << "\n";
        break;
    case '-':
        cout << num1 - num2 << "\n";
        break;
    case '*':
        cout << num1 * num2 << "\n";
        break;
    case '/':
        cout << num1 / num2 << "\n";
        break;
    default:
        cout << "That was not a valid input.";
    }
    return 0;
}