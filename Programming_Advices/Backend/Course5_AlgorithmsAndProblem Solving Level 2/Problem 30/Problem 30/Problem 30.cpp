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

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
   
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

}

void SumArrays(int arr1[100],int arr2[100],int arrLength, int Sum2Arrays[100])
{
    for (int i = 0; i < arrLength; i++)
    {
        Sum2Arrays[i] = arr1[i] + arr2[i];
    }

}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arr2[100],Sum2Arrays[100];
    int arrLength;

    arrLength = ReadPositiveNumber("How many elements : ");

    FillArrayWithRandomNumbers(arr , arrLength);

    FillArrayWithRandomNumbers(arr2, arrLength);

    SumArrays(arr, arr2, arrLength, Sum2Arrays);


    cout << "\nArray 1 Elements : \n";

    PrintArray(arr, arrLength);

    cout << "\n\nArray 2 Elements : \n";

    PrintArray(arr2, arrLength);

    cout << "\n\nSum Of Array 1 and Array 2 elements :\n";

    
    PrintArray(Sum2Arrays, arrLength);

    return 0;
}