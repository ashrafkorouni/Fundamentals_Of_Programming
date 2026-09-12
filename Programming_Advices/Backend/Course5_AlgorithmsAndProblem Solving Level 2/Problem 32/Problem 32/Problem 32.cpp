#include <iostream>

using namespace std;

int ReadPositiveNumber(string Messege)
{
    int Num;
    do
    {
        cout << Messege;
        cin >> Num;
    } while (Num < 0);
    return Num;
}

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillRandomElementsArray(int arr[100], int& arrLength)
{

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }

}

void CopyArray1InReversedOrder(int arr1[100], int arr2[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
    {
        arr2[i] = arr1[arrLength - 1 - i];// arr2[i] = arr1[10-1-0] = arr1[9] ==> arr2[0] = arr1[9]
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

    int arr[100], arr2[100], arrLength;

    arrLength = ReadPositiveNumber("How many elements do you want:");

    FillRandomElementsArray(arr, arrLength);

    cout << "\nArray 1 elements:\n";

    PrintArray(arr, arrLength);
        
    CopyArray1InReversedOrder(arr, arr2, arrLength);

    cout << "\nArray 2 elements after copying Array 1 In Reversed Order:\n";

    PrintArray(arr2, arrLength);

    return 0;
}