#include <iostream>
using namespace std;

int ReadPositiveNumber()
{
    int Num;
    do
    {
        cout << "\nPlease enter a number to search for:";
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

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
    cout << "How many elements do you want:";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (Number == arr[i])
        {
            return i;
        }
    }
    return -1;
}

bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}

int main()
{
    srand((unsigned)time(NULL));

    int Number;
    int arr[100];
    int arrLength;

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray 1 elements:\n";

    PrintArray(arr, arrLength);

    Number = ReadPositiveNumber();

    cout << "\nNumber you are looking for is : " << Number << endl;

    if (!IsNumberInArray(Number, arr, arrLength))
        cout << "No, The number is not found:-(\n";
    else
        cout << "Yes, The number is found:-)\n";
        
    

    return 0;
}