//
// Created by Baljit Panda on 13.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

namespace str
{
    using str = string;
}

int main()
{
    str::str name; // using another namespace
    str::str first_name, last_name;

    cout << "What is your name? ";
    cin >> name; // this ignores anything after a space
    cout << "Your name (first only) is " << name << ".\n" << flush;

    cout << "What is you full name? (two words, separated by a space): ";
    cin >> first_name >> last_name;
    cout << "Your full name is " << first_name << " " << last_name << "/\n" << flush;

    int number1, number2;
    cout << "Enter two numbers separated by a space: ";
    cin >> number1 >> number2;
    cout << "The sum of " << number1 << " and " << number2 << " is " << number1 + number2 << ".\n";
    return 0;
}
