#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
    int Number = 0;

    do
    {
        cout << Message;
        cin >> Number;
    } while (Number <= 0);

    return Number;

}

int PrintDigits(int Number)
{
    int Remainder = 0;
    int sum = 0;
    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;
        sum += Remainder;
    }
    return sum;
}
int main()
{
    cout << "Sum Of Digits = " << PrintDigits(ReadPositiveNumber("Enter Positive Number:"));
}
