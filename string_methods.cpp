//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string name, name_append, name_insert;
    int index_char, index_insert, toErase_start, toErase_end;
    char char_toFind;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << name << endl;

    cout << name.length() << endl; // length of the variable

    cout << name.empty() << endl; // 1 if empty, 0 otherwise

    cout << "What would you like to add to your name";
    cin >> name_append;
    name.append(name_append); // adds the string within brackets to the end of the variable
    cout << name << endl << flush;

    cout << "What index's character would you like to see? (start from 0) ";
    cin >> index_char;
    cout << name.at(index_char) << endl << flush; // character at the index within brackets

    cout << "What and where would you like to add something in your name? (in the format: [too add [space] index) ";
    cin >> name_insert >> index_insert;
    name.insert(index_insert, name_insert); // adds something at a certain index
    cout << name << endl << flush;

    cout << "What character would you like to search for? ";
    cin >> char_toFind;
    cout << name.find(char_toFind) << endl << flush; // returns the index of the first occurance of the character within brackets

    cout << "Between what indices woudl like to remove the text? (starting_index [space] ending_index) ";
    cin >> toErase_start >> toErase_end;
    name.erase(toErase_start, toErase_end); // removed the characters between the starting and ending indices
    cout << name << endl << flush;

    name.clear(); // removes the data of the variable
    cout << name << endl << flush;
    return 0;
}