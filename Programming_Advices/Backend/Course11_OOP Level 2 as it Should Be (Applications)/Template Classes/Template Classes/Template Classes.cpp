// Template Classes.

#include <iostream>
using namespace std;


template <class T>
class Calculator {

private:
    T Number1, Number2;

public:

    Calculator(T N1, T N2)
    {
        Number1 = N1;
        Number2 = N2;
    }

    void PrintResults()
    {
        cout << "Numbers: " << Number1 << " and " << Number2 << endl;
        cout << Number1 << " + " << Number2 << " = " << Add() << endl;
        cout << Number1 << " - " << Number2 << " = " << Subtract() << endl;
        cout << Number1 << " * " << Number2 << " = " << Multiply() << endl;
        cout << Number1 << " / " << Number2 << " = " << Divide() << endl;
    }

    T Add()
    {
        return Number1 + Number2;
    }

    T Subtract()
    {
        return Number1 - Number2;
    }

    T Multiply()
    {
        return Number1 * Number2;
    }

    T Divide()
    {
        return Number1 / Number2;
    }

};

int main()
{
    Calculator <int> IntCalc(7, 3);

    cout << "\nInt Results: \n";
    IntCalc.PrintResults();

    Calculator <float> FloatCalc(5.9, 4.8);
    
    cout << "\nFloat Results: \n";
    FloatCalc.PrintResults();

    system("pause>0");
    return 0;
}