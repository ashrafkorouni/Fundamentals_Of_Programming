// Call Stack - Call Hierarchy

#include <iostream>
using namespace std;

void Function4()
{
    cout << "Hi! I Am Function 4 :-) ";
}

void Function3()
{
    Function4();
}

void Function2()
{
    Function3();
}

void Function1()
{
    Function2();
}

int main()
{
    Function1();
    return 0;
}