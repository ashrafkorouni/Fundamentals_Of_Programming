// Passing Objects to Functions (ByRef-ByVal).

#include <iostream>
using namespace std;

class clsA
{

public:

    int x;

    void Print()
    {
        cout << "the value of x = " << x << endl;
    }

    void Func1(clsA A1)
    {
        A1.x = 100;
    }

    void Func2(clsA& A1)
    {
        A1.x = 200;
    }

};

int main()
{
    clsA A1;

    A1.x = 50;
    cout << "\nA.x before calling function1: \n";
    A1.Print();


    A1.Func1(A1);
    cout << "\nA.x after calling function1 byval: \n";
    A1.Print();


    A1.Func2(A1);
    cout << "\nA.x after calling function2 byref: \n";
    A1.Print();

    system("pause>0");
    return 0;
}