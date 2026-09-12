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

int PrintMaxNumber(int arr[100], int arrLength)
{
    int maxNumber = 0;
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] > maxNumber)
        {
            maxNumber = arr[i];
        }
    }
    return maxNumber;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    RandomElementsArray(arr, arrLength);

    cout << "Array Elements : ";

    PrintArray(arr, arrLength);
    cout << "\nMax Number is : ";
    cout <<  PrintMaxNumber(arr, arrLength);

    return 0;
}