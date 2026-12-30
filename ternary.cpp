//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    double score;

    cout << "Enter your score (from 100): ";
    cin >> score;

    (score >= 33) ? cout << "You pass!" : cout << "You failed."; // another way of writing an if-else statement
    // statement ? [do if true] : [do if false]
    return 0;
}