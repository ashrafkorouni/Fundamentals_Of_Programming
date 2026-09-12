#include <iostream>
using namespace std;

int ReadPositiveNumber()
{
    int Num;
    do
    {
        cout << "\nPlease enter a number:";
        cin >> Num;
    } while (Num < 0);
    return Num;
}

void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;

    arr[arrLength - 1] = Number;
}

void InputUserNumbersInArray(int arr[100], int& arrLength)
{
    bool Add = true;

    do
    {
        AddArrayElement(ReadPositiveNumber(), arr, arrLength);

        cout << "Do you want to add more number?[1 / 0]:";
        cin >> Add;

    } while (Add);

}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}


int main()
{
    int arr[100];
    int arrLength = 0;


    InputUserNumbersInArray( arr, arrLength);

    cout << "\nArray Length : " << arrLength << endl;

    cout << "Array elements : ";

    PrintArray(arr, arrLength);

    return 0;
}