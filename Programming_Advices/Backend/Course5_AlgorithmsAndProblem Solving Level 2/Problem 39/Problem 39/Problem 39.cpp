#include <iostream>
using namespace std;

enum enPrimeNotPrime{Prime = 1,NotPrime = 2};

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillArrayWithRandomNumbers(int arrSource[100], int& arrLength)
{
    cout << "Enter Numbers of elements:";
    cin >> arrLength;


    for (int i = 0; i < arrLength; i++)
    {
        arrSource[i] = RandomNumber(1, 100);
    }
}

enPrimeNotPrime checkPrime(int Number)
{
    int M = round(Number / 2);

    for (int i = 2; i <= M; i++)
    {
        if (Number % i == 0)
           return enPrimeNotPrime::NotPrime;
    }
    return enPrimeNotPrime::Prime;
}

void AddArrayElement(int arrSource, int arrDestination[100], int& arrDestinationLength)
{

    arrDestinationLength++;

    arrDestination[arrDestinationLength - 1] = arrSource;
}

void CopyPrimeNumbersIn2Array(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (checkPrime(arrSource[i])==enPrimeNotPrime::Prime)
        {
            AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
        }
    }
}


void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }

}

int main()
{
    srand((unsigned)time(NULL));

    int arrSource[100];
    int arrDestination[100];
    int arrLength = 0;
    int arrDestinationLength = 0;

    FillArrayWithRandomNumbers(arrSource, arrLength);

    CopyPrimeNumbersIn2Array(arrSource, arrDestination, arrLength, arrDestinationLength);

    cout << "\nArray 1 elements:\n";

    PrintArray(arrSource, arrLength);


    cout << "\nArray 2 Prime Numbers:\n";

    PrintArray(arrDestination, arrDestinationLength);
    
    
    return 0;
}