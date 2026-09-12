#include <iostream>
using namespace std;

void MyFun()
{
    static int Number = 1;//Static variable whose lifetime is the same as the lifetime of the program.

    cout << "Value Of Number: " << Number << endl;

    Number++;
}

int main()
{
    MyFun();
    MyFun();
    MyFun();
    MyFun();
    MyFun();
    return 0;
}