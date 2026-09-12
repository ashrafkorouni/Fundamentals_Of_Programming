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

void Swap(int& A, int& B)
{
    int Temp;

    Temp = A;
    A = B;
    B = Temp;
}

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillArrayFrom1ToN(int arr[100],int arrLength)
{
   
   for (int i = 0; i < arrLength; i++)
    {
       arr[i] = i + 1;
    }
}

void ShuffleArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        // First Way To Shuffle Array Numbers.
        int index1 = RandomNumber(1, arrLength) -1;
        int index2 = RandomNumber(1, arrLength) -1;

        Swap(arr[index1], arr[index2]);
    }
}

void FisherYatesShuffle(int arr[100], int arrLength)
{
    for (int i = arrLength - 1; i > 0; i--)
    {
        //Second Way To Shuffle Array Numbers.
        int j = RandomNumber(0, i);

        Swap(arr[i], arr[j]); 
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

    int arr[100], arrLength;

    arrLength = ReadPositiveNumber("How many elements do you want:");

    FillArrayFrom1ToN(arr, arrLength);

    cout << "\nArray elements before shuffle:\n";

    PrintArray(arr, arrLength);

    ShuffleArray(arr, arrLength); //First Way To Shuffle Array Numbers.

    //FisherYatesShuffle(arr, arrLength);  //Second Way To Shuffle Array Numbers. Called : "FisherYatesShuffle"

    cout << "\n\nArray elements after shuffle:\n";

    PrintArray(arr, arrLength);
   

    return 0;
}