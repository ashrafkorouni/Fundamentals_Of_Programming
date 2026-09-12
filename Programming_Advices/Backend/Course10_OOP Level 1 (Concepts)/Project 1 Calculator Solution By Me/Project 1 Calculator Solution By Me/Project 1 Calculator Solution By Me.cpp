// Project 1 Simple Calculator Solution By Me

#include <iostream>
using namespace std;

class clsCalculator
{
private:
   
    int _Result = 0;
    
public:
    void Clear()
    {
        _Result = 0;
    }

    void Add(int Number)
    {
        cout << "Result After Adding " << Number
            << " = " << _Result + Number << endl;

         _Result += Number;
    }

    void Sup(int Number)
    {
        cout << "Result After Subtracting " << Number
            << " = " << _Result - Number << endl;
        _Result -= Number;
    }

    void Mul(int Number)
    {
        cout << "Result After  Multiplying " << Number
            << " = " << _Result * Number << endl;
        _Result *= Number;
    }

    void Div(int Number)
    {
        if (Number == 0)
        {
            Number = 1;
            cout << "Result After  Dividing " << Number
                << " = " << _Result / Number << endl;
            return;
        }
       
            cout << "Result After  Dividing " << Number
                << " = " << _Result / Number << endl;
       
       
        _Result /= Number;
    }

    int PrintResult()
    {
        return _Result;
    }
};
int main()
{
    clsCalculator Calculator;

    Calculator.Add(10);

    Calculator.Add(10);

    system("pause>0");
    return 0;
}