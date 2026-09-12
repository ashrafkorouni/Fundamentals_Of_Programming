#include <iostream>

using namespace std;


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

        arr[i] = RandomNumber(1, 100);

}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
   
}

void PrintCopyOfArray(int sourceArr[100], int arrDistination[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arrDistination[i] = sourceArr[i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arr2[100], arrLength;

    RandomElementsArray(arr, arrLength);

    PrintCopyOfArray(arr,arr2,arrLength);
    cout << "\nArray 1 Elements : ";

    PrintArray(arr, arrLength);

    cout << "\n\nArray 2 Elements After Copy : ";
    PrintArray(arr2, arrLength);
    return 0;
}