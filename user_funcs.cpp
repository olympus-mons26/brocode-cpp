//
// Created by Baljit Panda on 16.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

void happyBirthday(const string& name)
{
   for (int i = 1; i <= 4; i++)
   {
       if (i != 3)
       {
           cout << "Happy birthday to you!\n";
       }
       else
       {
           cout << "Happy birthday dear " << name << "!\n";
       }
   }
}

int main()
{
    string name;
    cout << "What is your name? ";
    getline(cin, name);

    happyBirthday(name);

    return 0;
}
