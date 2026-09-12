#include <iostream>
using namespace std;
int ReadPositiveNumber(string Message)
{
    int Number = 0; 
    do
    {
        cout << Message << endl; 
        cin >> Number;           
    } while (Number <= 0);       

    return Number;             
}

bool SumNumbers(int Number)
{
    int sum = 0;

    for (int i = 1; i < Number; i++)
    {
        if (Number % i == 0)
        {
            sum += i;
        }
    }
    return sum == Number;
}

void CheckIfPerfectNumber(int Number)
{
    if (SumNumbers(Number))
        cout << Number <<" Perfect Number.";
    else
        cout << Number <<" Not Perfect Number.";
}
int main()
{
    CheckIfPerfectNumber(ReadPositiveNumber("Please enter a positive number:"));

    return 0;
}