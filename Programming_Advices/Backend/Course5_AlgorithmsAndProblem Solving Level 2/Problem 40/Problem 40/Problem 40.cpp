#include <iostream>
using namespace std;

void FillArray(int arrSource[100], int& arrLength)
{
    arrLength = 10;

    arrSource[0] = 10;
    arrSource[1] = 10;
    arrSource[2] = 10;
    arrSource[3] = 50;
    arrSource[4] = 50;
    arrSource[5] = 70;
    arrSource[6] = 70;
    arrSource[7] = 70;
    arrSource[8] = 70;
    arrSource[9] = 90;
}

void AddArrayElement(int Number, int arrSource[100], int& arrDestinationLength)
{

    arrDestinationLength++;

    arrSource[arrDestinationLength - 1] = Number;
}

short FindNumberPositionInArrays(int Number, int arrSource[100] , int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arrSource[i] == Number)
        {
            return i;
        }
    }
    return -1;
}

bool IsNumberInArray(int Number, int arrSource[100], int arrLength)
{
    return FindNumberPositionInArrays(Number, arrSource, arrLength) != -1;
}

void CopyDistinctNumbersInArray2(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (!IsNumberInArray(arrSource[i], arrDestination, arrDestinationLength))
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
    

    int arrSource[100];
    int arrDestination[100];
    int arrLength = 0;
    int arrDestinationLength = 0;

    FillArray(arrSource, arrLength);

    cout << "\nArray 1 elements:\n";

    PrintArray(arrSource, arrLength);

    CopyDistinctNumbersInArray2(arrSource, arrDestination, arrLength, arrDestinationLength);

    cout << "\nArray 2 distinct elements:\n";

    PrintArray(arrDestination, arrDestinationLength);

    return 0;
}