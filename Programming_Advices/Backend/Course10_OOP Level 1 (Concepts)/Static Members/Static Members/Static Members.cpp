// Static Members.

#include <iostream>
using namespace std;

class clsA
{
public:
    int var;
    static int Counter;

    clsA()
    {
        Counter++;
    }

    void Print()
    {
        cout << "\nvar    = " << var << endl;
        cout << "Counter  = " << Counter << endl;
    }

};

int clsA::Counter = 0; // Static Variable Initialization "Out Side The Class".

int main()
{
    clsA A1, A2, A3;

    A1.var = 10;
    A2.var = 20;
    A3.var = 30;
    
    A1.Print();
    A2.Print();
    A3.Print();

    A2.Counter = 350; // The Update on the Counter Value Will Changed At All Objects 
    // , Becuase Static member Shared With All Objects.

    A1.Print();
    A2.Print();
    A3.Print();

    clsA A4;
    A4.var = 40;
    A4.Print();
    A3.Print();
    A2.Print();
    A1.Print();

    return 0;
}