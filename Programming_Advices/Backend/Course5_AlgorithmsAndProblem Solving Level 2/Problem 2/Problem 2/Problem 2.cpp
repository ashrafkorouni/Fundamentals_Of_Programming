#include <iostream>
using namespace std;

enum enPrimeNotPrime { Prime = 1, NotPrime = 2 };

int ReadPositiveNumber()
{
    int num;

    do
    {
        cout << "Please Enter Positive Number:";
        cin >> num;
    } while (num < 0);

    return num;
}

enPrimeNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);
    for (int counter = 2; counter <= M; counter++)
    {
        if (Number % counter == 0)
            return enPrimeNotPrime::NotPrime;
    }
    return enPrimeNotPrime::Prime;
}

void PrintPrimeNumbersFrom1ToN(int Number)
{
    cout << "\nPrime Numbers from " << 1 << " To " << Number;
    cout << " are :" << endl;
    for (int i = 1; i <= Number; i++)
    {
        if (CheckPrime(i) == enPrimeNotPrime::Prime)
            cout << i << endl;
    }
}
int main()
{

    PrintPrimeNumbersFrom1ToN(ReadPositiveNumber());

    return 0;
}