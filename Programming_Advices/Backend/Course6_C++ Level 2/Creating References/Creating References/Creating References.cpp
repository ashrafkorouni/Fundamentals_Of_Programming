#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int& x = a;

    cout << "Reference of a = " << &a << endl;
    cout << "Reference of x = " << &x << endl;

    cout << endl;

    x = 20;

    cout << "Value Of a = " << a << endl;
    cout << "Value Of x = " << x << endl;

    return 0;
}