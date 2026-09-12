// Friend Classes.

#include <iostream>
using namespace std;

class clsA
{
private:
    int _Var1;

protected:
    int _Var3;

public:
    int Var2;

    clsA()
    {
        _Var1 = 10;
        Var2 = 20;
        _Var3 = 30;
    }

    friend int Fun1(clsA A1);   
};

int Fun1(clsA A1)
{
    return A1._Var1 + A1.Var2 + A1._Var3;
}

int main()
{
    clsA A1;

    cout << Fun1(A1) << endl;

    system("pause>0");
    return 0;
}