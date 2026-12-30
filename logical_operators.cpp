//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*
     * && / and - do iff both are true
     * || / or - do if either is true
     * ! / not- reverses the logical state
     */

    double temperature;
    cout << "Enter the temperature (°C): ";
    cin >> temperature;

    if (temperature >= 20 && temperature <= 30)
    {
        cout << "Nice temperature.\n" << flush;
    }
    else if (temperature < 20 || temperature > 30)
    {
        cout << "Not good temperature.\n" << flush;
    }

    bool isRaining;
    cout << "Is it raining outside? (1 - no; 0 - yes)"; // but as we know. 1 - yes/on/false; 0 - no/off/false
    cin >> isRaining;

    if (!isRaining)
    {
        cout << "You can go out.\n" << flush;
    }
    else
    {
        cout << "Stay indoors.\n" << flush;
    }
    return 0;
}