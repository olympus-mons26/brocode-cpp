//
// Created by Baljit Panda on 15.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // this is psuedo-random (not truly random, but close)

    srand(time(NULL)); // sets the time to null

    int userInput;
    cout << "Between 1 and which number do you want a random number? ";
    cin >> userInput;

    int randomNumber = (rand() % userInput) + 1; // rand() gives a random number between 0 and 32,767
    // the `% [number] + 1` is to set the maximum limit of the random output
    cout << randomNumber << "\n";
    return 0;
}
