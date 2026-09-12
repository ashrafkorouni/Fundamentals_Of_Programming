#include <iostream>

using namespace std;

enum enPrimeNotPrime{ Prime = 1, NotPrime = 2 };

enPrimeNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);

    for (int i = 2; i <= M; i++)
    {
        if (Number % i == 0)
        {
            return enPrimeNotPrime::NotPrime;
        }
    }
    return enPrimeNotPrime::Prime;
}

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void RandomElementsArray(int arr[100], int& arrLength)
{
    cout << "Enter Numbers of elements:";
    cin >> arrLength;


    for (int i = 0; i < arrLength; i++)

        arr[i] = RandomNumber(2, 100);

}

void CopyOnlyPrimaryNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arr2Lenght)
{
    int counter = 0;
    
    for (int i = 2; i < arrLength; i++)
    {
        if (CheckPrime(arrSource[i]) == enPrimeNotPrime::Prime)
        {
            arrDestination[counter] = arrSource[i];
            counter++;
        }
    }
    
    arr2Lenght = --counter;
   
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

    int arr[100], arr2[100]; 
    int arrLength, arr2Length = 0;

    RandomElementsArray(arr, arrLength);

    CopyOnlyPrimaryNumbers(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 Elements : \n";

    PrintArray(arr, arrLength);

    cout << "\nPrime Numbers Of Array 2 :\n";
    
    PrintArray(arr2, arr2Length);

    return 0;
}