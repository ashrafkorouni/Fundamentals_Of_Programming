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

float MyFloor(float Number)
{
    float FractionPart = GetFractionPart(Number);

    int IntPart;

    IntPart = int(Number);

    if (Number < 0 && FractionPart != 0)
    {
        return --IntPart;
    }
    else
    {
        return IntPart;
    }



}

int main()
{
    float Number = ReadNumber();

    cout << "My Floor Result : " << MyFloor(Number) << endl;

    cout << "C++ Floor Result : " << floor(Number);
    return 0;
}