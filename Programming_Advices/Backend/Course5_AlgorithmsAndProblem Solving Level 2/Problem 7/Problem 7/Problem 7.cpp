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
    int Remainder = 0, Number2 = 0;
    
    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;
        Number2 = Number2 * 10 + Remainder;
        
    }
    return Number2;
}

int main()
{
    cout << "\nReverse is : \n"
         << PrintDigits(ReadPositiveNumber("Enter number:"))
         <<"\n";
    


    return 0;
}

