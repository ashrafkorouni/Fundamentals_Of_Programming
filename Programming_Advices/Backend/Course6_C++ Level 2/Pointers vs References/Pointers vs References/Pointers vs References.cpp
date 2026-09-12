#include <iostream>
using namespace std;
//Diferent bitween Reference and Pointer.
int main()
{
    int a = 10;
    int& x = a;//reference can't convert to another variable


    cout << x << endl;
    cout << a << endl;

    cout << &x << endl;
    cout << &a << endl;
   
    int* p = &a;

    cout << p << endl;
    cout << *p << endl;

    int b = 20;
    p = &b;//pointer can convert to another variable

    cout << p << endl;
    cout << *p << endl;

    int z = 50;

    p = &z;

    cout << p << endl;
    cout << *p << endl;

    return 0;
}