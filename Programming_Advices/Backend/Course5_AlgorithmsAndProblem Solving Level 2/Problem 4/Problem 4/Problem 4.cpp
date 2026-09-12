#include <iostream>
using namespace std;
int ReadPositiveNumber(string Message)
{
    int Number = 0; 
    do
    {
        cout << Message ; 
        cin >> Number;           
    } while (Number <= 0);       

    return Number;             
}

bool IsPerfectNumber(int Number)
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

void PrintPerfectNumbersFrom1ToN(int Number)
{
    for (int i = 1; i <= Number; i++)
    {
        if (IsPerfectNumber(i))

            cout <<"Perfect Number :" << i << endl;
    }
}
int main()
{
    PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please enter a positive number:"));

    return 0;
}