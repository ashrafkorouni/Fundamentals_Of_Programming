// Union.

#include <iostream>
using namespace std;

union MyUnion
{
    int IntValue;
    float FloatValue;
    char CharValue;
};


int main()
{
    MyUnion myunion;

    myunion.IntValue = 60;

    cout << "IntValue = " << myunion.IntValue << endl;

    myunion.FloatValue = 13.15;
    cout << "FloatValue = " << myunion.FloatValue << endl;

    myunion.CharValue = 'A';
    cout << "CharValue = " << myunion.CharValue << endl;


    system("pause>0");
    return 0;
}