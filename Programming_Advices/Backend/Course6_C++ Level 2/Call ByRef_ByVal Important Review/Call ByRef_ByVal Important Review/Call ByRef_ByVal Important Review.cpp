#include <iostream>

using namespace std;

void Function1(int &x)//Will Take Hexadecimal of The Variable [Adress Of The Memory].
{
    x++;
}

void Function2(int x)//Will Take Copy Of Value Of The Variable .
{
    x++;
}
int main()
{
    int a = 10;
    int x = 10;
    string d = "Ashraf";
    bool z = 1;
    cout << "Value Of a = " << a << endl;
    cout << "Referenc Of a = " << &a << endl;//Will give you Hexadecimal of a [Adress Of The Memory].
    cout << "Refrance Of x = " << &x << endl;//Will give you Hexadecimal of x [Adress Of The Memory].
    cout << "Refrance Of d = " << &d << endl;//Will give you Hexadecimal of d [Adress Of The Memory].
    cout << "Refrance Of z = " << &z << endl;//Will give you Hexadecimal of z [Adress Of The Memory].

    Function1(a);

    Function2(x);

    cout << "a After Calling Function1 By Refrance = " << a << endl;//Will Change The Value Of The Variable.
    cout << "x After Calling Function2 By Value = " << x << endl;//Will Not Change The Value Of The Variable.



    return 0;
}