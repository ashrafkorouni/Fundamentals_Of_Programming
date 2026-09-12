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

void CopyOddNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arrSource[i] % 2 != 0)
        {
            AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
        }
    }
}

void CopyEvenNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arrSource[i] % 2 == 0)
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

    int arrSource[100], arrDestination[100], arrDestination2[100];

    int arrLength = 0;

    int arrDestinationLength = 0;

    int arrDestinationLength2 = 0;

    FillArrayWithRandomNumbers(arrSource, arrLength);

    cout << "\nArray 1 elements:\n";

    PrintArray(arrSource, arrLength);

    CopyOddNumbers(arrSource, arrDestination, arrLength, arrDestinationLength);

    cout << "\n\nArray 2 Odd numbers:\n";

    PrintArray(arrDestination, arrDestinationLength);

    cout << "\n\nAll Odd Numbers: " << arrDestinationLength << endl;

    CopyEvenNumbers(arrSource, arrDestination2, arrLength, arrDestinationLength2);

    cout << "\n\nArray 2 Even numbers:\n";

    PrintArray(arrDestination2, arrDestinationLength2);

    cout << "\n\nAll Even Numbers: " << arrDestinationLength2 << endl;

    return 0;
}