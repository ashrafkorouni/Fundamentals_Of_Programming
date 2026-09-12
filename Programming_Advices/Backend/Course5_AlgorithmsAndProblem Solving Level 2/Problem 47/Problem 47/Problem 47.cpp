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

float MyRound(float Number)
{
    float FractionPart = GetFractionPart(Number);

    int IntPart;

    IntPart = int(Number);

    if (abs(FractionPart) >= 0.5)
    {
        if (Number > 0)
        {
            return ++IntPart;
        }
        else
        {
            return --IntPart;
        }

    }
    else
    {
        return IntPart;
    }

}

int main()
{
    float Number = ReadNumber();

    cout << "My Round Result : " << MyRound(Number) << endl;

    cout << "C++ Round Result : " << round(Number);
    return 0;
}