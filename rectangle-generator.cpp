//
// Created by Baljit Panda on 15.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int width, height;
    char symbol;

    cout << "Enter the symbol for the rectangle, the width, and the height, separated by a space: ";
    cin >> symbol >> width >> height;

    for (int i = 1; i <= width; i++)
    {
        for (int j = 1; j <= height; j++)
        {
            cout << symbol;
        }
        cout << "\n";
    }
    return 0;
}
