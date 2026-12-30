//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int age;

    cout << "Enter your age: ";
    cin >> age;

    if (age >= 18) // do this if the thing within brackets is true
    {
        cout << "You are eligible to vote.\n";
    }
    else if (age < 1) // do this if the above is not true but this one is
    {
        cout << "Age cannot be negative.\n";
    }
    else // if nothing is true, do this
    {
        cout << "You are not eligible to vote.\n\n";
    }

    int month_number;

    cout << "Enter a number from 1 to 12: ";
    cin >> month_number;

    switch (month_number) // like an if-statement but with multiple different cases (like else-if)
    {
    case 1:
        cout << "January\n";
        break;
    case 2:
        cout << "February\n";
        break;
    case 3:
        cout << "March\n";
        break;
    case 4:
        cout << "April\n";
        break;
    case 5:
        cout << "May\n";
        break;
    case 6:
        cout << "June\n";
        break;
    case 7:
        cout << "July\n";
        break;
    case 8:
        cout << "August\n";
        break;
    case 9:
        cout << "September\n";
        break;
    case 10:
        cout << "October\n";
        break;
    case 11:
        cout << "November\n";
        break;
    case 12:
        cout << "December\n";
        break;
    }


    return 0;
}