//
// Created by Baljit Panda on 27/12/2026.
//

#include <bits/stdc++.h>
using namespace std;

void bakePizza();
void bakePizza(const string topping1);
void bakePizza(const string topping1, const string topping2);

int main()
{
    int toppingNumber;
    string topping, topping1, topping2;
    cout << "How many toppings do you want, 0 or 1 or 2? ";
    cin >> toppingNumber;
    if (toppingNumber == 1)
    {
        cout << "Enter your topping: ";
        cin >> topping;
        bakePizza(topping);
    }
    else if (toppingNumber == 2)
    {
        cout << "Enter the 2 topping separated by a space: ";
        cin >> topping1 >> topping2;
        bakePizza(topping1, topping2);
    }
    else if (toppingNumber == 0)
    {
        bakePizza();
    }
    else
    {
        cout << "Sorry, we offer a maximum of 2 toppings on each pizza.";
    }

    return 0;
}

void bakePizza()
{
    cout << "Here is your pizza. 🍕" << endl;
}

void bakePizza(const string topping)
{
    cout << "Here is your " << topping << " pizza. 🍕" << endl;
}

void bakePizza(const string topping1, const string topping2)
{
    cout << "Here is your " << topping1 << " and " << topping2 << " pizza. 🍕" << endl;
}
