#include <iostream>

using namespace std;

int ReadPositiveNumber()
{
    int Num;

    do
    {
        cout << "Please Enter the number you want to check:";
        cin >> Num;

    } while (Num < 0);
    return Num;
}

void ReadArray(int arr[100], int& arrLength)
{
    cout << "Enter Number Of Elements:\n";
    cin >> arrLength;

    cout << "\nEnter Array Elements:\n";
    
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [ " << i + 1 << " ] : ";
        cin >> arr[i];
    }
    cout << endl;
}

void PrintArray(int arr[100], short arrLength)
{
    
    cout << "{ ";
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "}\n";
}

int TimesRepeated(int Number, int arr[100], int arrLength)
{
    int counter = 0;
    
    for (int i = 0; i < arrLength; i++)
    {
        if (Number == arr[i])
        {
            counter++;
        }
    }
    return counter;
}


int main()
{
    int Arr[100], NumberToCheck, arrLength;

    ReadArray(Arr, arrLength);

    NumberToCheck = ReadPositiveNumber();

    cout << "\nOriginal Array : ";
    
    PrintArray(Arr, arrLength); 

    cout << "\nNumber " << NumberToCheck << " is repeated ";
    cout << TimesRepeated(NumberToCheck, Arr, arrLength) << " Time(s).";

    return 0;
}