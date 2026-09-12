#include <iostream>
using namespace std;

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

        arrSource[i] = RandomNumber(1, 100);

}

void AddArrayElement(int arrSource, int arrDestination[100], int& arrDestinationLength)
{

    arrDestinationLength++;

    arrDestination[arrDestinationLength - 1] = arrSource;
}

void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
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

    int arrSource[100], arrDestination[100];

    int arrLength = 0;

    int arrDestinationLength = 0;

    FillArrayWithRandomNumbers(arrSource, arrLength);

    cout << "\nArray 1 elements:\n";

    PrintArray(arrSource, arrLength);

    CopyArrayUsingAddArrayElement(arrSource, arrDestination, arrLength, arrDestinationLength);

    cout << "\n\nArray 2 elements after copy:\n";

    PrintArray(arrDestination, arrDestinationLength);

	return 0;
}