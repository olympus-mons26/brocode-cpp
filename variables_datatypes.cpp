//
// Created by Baljit Panda on 13.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* variables - `int` (integers), `double` (decimals), `char` (a single character), `string` (text), `bool` (true/false)
     * use `long long [data type]` to increase capacity
     */

    int golf_score {-2}; // another way for variable assignment
    double annualIncome = 407585.80;
    char incomeCurrency = '$';
    const string name = "John Doe"; // adding `const` makes the value of the variable fixed
    bool isWorking {true};

    cout << typeid(annualIncome).name() << "\n"; // d - double
    return 0;
}
