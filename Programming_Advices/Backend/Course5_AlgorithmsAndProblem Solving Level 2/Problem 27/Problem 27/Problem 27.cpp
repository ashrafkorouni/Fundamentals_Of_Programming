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

int PrintSumOfNumbers(int arr[100], int arrLength)
{
    int SumNumber = 0;

    for (int i = 0; i < arrLength; i++)
    {
        SumNumber = SumNumber + arr[i];
    }
   
    return SumNumber;
}

float ArrayAverage(int arr[100], int arrLength)
{
    return (float)PrintSumOfNumbers(arr, arrLength) / arrLength;
}


int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    RandomElementsArray(arr, arrLength);

    cout << "Array Elements : ";

    PrintArray(arr, arrLength);
    cout << "\nAverage Numbers is : ";
    cout << ArrayAverage(arr, arrLength);

    return 0;
}