//
// Created by Baljit Panda on 15.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int input, toSkip, toStop;
    cout << "Enter three numbers separated by a space (number to start to count backwards, the number to skip, the number to stop): ";
    cin >> input >> toSkip >> toStop;

    for (int i = input; i >= 1; i--)
    {
        if (i == toSkip)
        {
            continue; // if the statement is true, skip it, and move on
        }
        else if (i == toStop)
        {
            break; // if the statement is true, stop the current code from running
        }
        cout << i << endl;
    }
    return 0;
}