// Access Specifiers--Modifiers Review.

#include <iostream>
using namespace std;

class clsA // => Super Class
{
private:
    int _Var1;
    void _Fun1()
    {
        cout << "Function(1)";
    }

protected:
    int Var2;
    void Fun2()
    {
        cout << "Function(2)";
    }

public:
    int Var3;
    
    void Fun3()
    {
        Var3 = 3;
        cout << "Function(3) = " << Var3 << endl;
    }
};

class clsB :public clsA // => clsB Derived From clsA
{

public:
    void Function1()
    {
        cout << "Function(1) From Class \'B\'\n";
    }

    void Function2(clsB obj)
    {
       // clsA::Var2;  // Right Way To Get Protacted Property.
       // clsA::Fun2();// Right Way To Get Protacted Property.

        obj.Var2 = 2;// Right Way To Get Protacted Property.
        obj.Fun2();  // Right Way To Get Protacted Property.

        cout << " = " << obj.Var2 << " is derived from \"clsA\" By \"Protected Modifires\"";
    }
};

int main()
{
    clsA A1;
    A1.Fun3();

    clsB B1;
    B1.Fun3();
    B1.Function1();
    B1.Function2(B1);
    
    system("pause>0");
    return 0;
}