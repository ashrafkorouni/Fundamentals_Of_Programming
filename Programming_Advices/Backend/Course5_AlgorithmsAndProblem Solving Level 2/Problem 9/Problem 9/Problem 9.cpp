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

int CountDigitFrequency(short DigitToCheck,int Number)
{
    int FreqCount = 0, Remainder = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;

        if (Remainder == DigitToCheck)
        {
            FreqCount++;
        }
    }
    return FreqCount;
}

void PrintAllDigitsFrequency(int Number)
{
    cout << endl;

    short DigitFrequency = 0;
    for (int i = 0; i < 10; i++)
    {
        DigitFrequency = CountDigitFrequency(i, Number);

        if (DigitFrequency > 0)
        {
            cout << "\nDigit " << i << " Frequency Is "
                 << DigitFrequency << " Time(s)\n";
        }
    }
}

int main()
{
    int Number = ReadPositiveNumber("Please Enter main Number:");
    
    PrintAllDigitsFrequency(Number);
    

    

    return 0;
}

