#include <iostream>
using namespace std;

int main()
{
    int a = 10;

    cout << "Value Of a     = " << a << endl;
    cout << "Reference Of a = " << &a << endl;

    int* p = &a;

    cout << "Pointer Of a   = " << p << endl;

    *p = 20;//you can change the value of variable by the pointer of variable...

    cout << "Value Of a     = " << a << endl;
    cout << "Value Of *p    = " << *p << endl;

    a = 30;//And you can change the value of variable and the variable pointer by the same variable ...

    cout << "Value Of a     = " << a << endl;
    cout << "Value Of *p    = " << *p << endl;


    a = 50 + 50;

    cout << a << endl;
    cout << *p << endl;

    *p = 100 / 2;

    cout << a << endl;
    cout << *p << endl;

    return 0;
}