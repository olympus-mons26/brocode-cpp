//
// Created by Baljit Panda on 15.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // this is basically the same as the random-event-generator program

    srand(time(0));

    int randomInt = rand() % 100 + 1;
    int guessInt;

    // cout << randomInt << endl;

    do
    {
        cout << "Enter a number between 1 and 100 (both inclusive): ";
        cin >> guessInt;
        if (guessInt != randomInt) {
            cout << "Try again, it is too ";
            if (guessInt < randomInt)
            {
                cout << "low." << " ";
            }
            else if (guessInt > randomInt)
            {
                cout << "high." << " ";
            }
        }
    } while (guessInt != randomInt);

    cout << "You win! It was " << randomInt << ".\n";

    return 0;
}