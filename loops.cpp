//
// Created by Baljit Panda on 15.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    // while
    string name;
    while (name.empty()) // do the code within untill the statement is false
    {
        cout << "What is your name? ";
        getline(cin, name);
    }
    cout << "Hello, " << name << "!\n" << flush;

    // do while
    int primeNumber;
    do // first run this once
    {
        cout << "Enter a prime number: ";
        cin >> primeNumber;
    } while (!isPrime(primeNumber)); // then repeat it again while this is true
    cout << primeNumber << " is a prime!\n" << flush;

    // for
    int factorialN;
    long long factorial = 1;
    cout << "Which number's factorial do you want? (<20) ";
    cin >> factorialN;
    
    for (int i = 2; i <= factorialN; i++) // do the code for a certain number of times
    {
        factorial *= i;
    }
    cout << factorialN << "! = " << factorial << endl << flush;

    return 0;
}