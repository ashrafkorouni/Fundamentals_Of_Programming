#include <iostream>
using namespace std;

int ReadNumber()
{
    int Num;
    cout << "Enter Negative Number:";
    cin >> Num;
    return Num;
}

float MyabsResult(float Number)
{
    if (Number > 0)
    {
        return Number;
    }
    else
    {
        return Number * -1;
    }
}

int main()
{
    int Number = ReadNumber();

    cout << "My abs Result : " << MyabsResult(Number) << endl;

    cout << "C++ abs Result : " << abs(-10);

    return 0;
}