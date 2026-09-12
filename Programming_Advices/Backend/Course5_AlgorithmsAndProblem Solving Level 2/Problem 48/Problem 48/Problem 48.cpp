#include <iostream>
using namespace std;

float ReadNumber()
{
    float Num;
    cout << "Please enter a float number:";
    cin >> Num;

    return Num;
}

float GetFractionPart(float Number)
{
    return Number - int(Number);
}

float MyCeil(float Number)
{
    float FractionPart = GetFractionPart(Number);

    int IntPart;

    IntPart = int(Number);

    if (Number > 0 && FractionPart != 0)
    {
        return ++IntPart;
    }
    else
    {
        return IntPart;
    }
    
}

int MyCeil2(float Number)
{
    // If the number has a fractional part greater than zero, round up if positive.
    if (abs(GetFractionPart(Number)) > 0)
    {
        if (Number > 0)
            return int(Number) + 1;  // Round up for positive numbers.
        else
            return int(Number);  // Keep the integer part for negative numbers.
    }
    else
        return Number;  // If the number is already an integer, return it as is.
}

int main()
{
    float Number = ReadNumber();

    cout << "My Ceil Result : " << MyCeil(Number) << endl;

    cout << "Abo-Hadhoud Ceil Result : " << MyCeil2(Number) << endl;

    cout << "C++ Ceil Result : " << ceil(Number);
    return 0;
}