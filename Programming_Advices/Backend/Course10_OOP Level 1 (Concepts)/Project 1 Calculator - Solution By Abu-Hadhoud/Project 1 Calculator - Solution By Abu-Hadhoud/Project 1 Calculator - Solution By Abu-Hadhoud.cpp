// Project 1 Calculator - Solution By Abu-Hadhoud


#include <iostream>
using namespace std;

class clsCalculator
{
private:

    float _Result = 0;
    float _LastNumber = 0;
    string _LastOperator = "Clear";
    float _LastResult = 0;

    bool _IsZero(float Number)
    {
        return (Number == 0);
    }

public:
    void Add(float Number)
    {
        _LastNumber = Number;
        _LastResult = _Result;
        _LastOperator = "Adding";
        _Result += Number;
    }

    void Subtract(float Number)
    {
        _LastNumber = Number;
        _LastResult = _Result;
        _LastOperator = "Subtracting";
        _Result -= Number;
    }

    void Multiply(float Number)
    {
        _LastNumber = Number;
        _LastResult = _Result;
        _LastOperator = "Multiplying";
        _Result *= Number;
    }

    void Divide(float Number)
    {
        _LastNumber = Number;

        if (_IsZero(Number))
        {
            Number = 1;
        }
        _LastResult = _Result;
        _LastOperator = "Dividing";
        _Result /= Number;
    }

    void Clear()
    {
        _LastNumber = 0;
        _LastResult = 0;
        _LastOperator = "Clear";
        _Result = 0;
    }

    void CancelLastOperator()
    {
        _LastNumber = 0;
        _LastOperator = "Cancelling Last Operation";

        _Result = _LastResult;
    }

    void GetFinalResult()
    {
        cout << "Result After Geting Final Result Is: " << _Result << "\n";
        
    }

    void PrintResult()
    {
        cout << "Result ";
        cout << "After " << _LastOperator << " " << _LastNumber << " is: " << _Result;
        cout << "\n";
    }

};

int main()
{
    clsCalculator Calculator1;

    Calculator1.Add(50);
    Calculator1.PrintResult();

    Calculator1.Add(50);
    Calculator1.PrintResult();

    Calculator1.Multiply(2);
    Calculator1.PrintResult();

    Calculator1.GetFinalResult();

    Calculator1.Divide(0);
    Calculator1.PrintResult();

    Calculator1.CancelLastOperator();
    Calculator1.PrintResult();

    Calculator1.Divide(2);
    Calculator1.PrintResult();

    Calculator1.Add(50);
    Calculator1.PrintResult();

    Calculator1.CancelLastOperator();
    Calculator1.PrintResult();

    

    system("pause>0");
    return 0;
}