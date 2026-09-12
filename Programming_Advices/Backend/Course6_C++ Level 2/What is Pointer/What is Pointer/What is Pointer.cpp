#include <iostream>
using namespace std;



int main()
{

    int a = 20;

    cout << "Value         = " << a << endl;//Value Of 'a'.
    cout << "Address       = " << &a << endl;//Address Of 'a'.


    int* p;
    p = &a;


    cout << "Pointer Value = " << p << endl;//Pointer To The Address Of 'a'.


    return 0;
}