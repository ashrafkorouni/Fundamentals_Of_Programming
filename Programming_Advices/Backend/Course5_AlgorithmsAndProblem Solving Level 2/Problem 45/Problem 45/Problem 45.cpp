#include <iostream>
using namespace std;

int RandomNumber(int From, int To)
{
    //Function to generate a random number.

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void FillArrayWithRandomnumbers(int arrSource[100], int& arrLength)
{
    cout << "Elements array:";
    cin >> arrLength;
    for (int i = 0; i < arrLength; i++)
    {
        arrSource[i] = RandomNumber(-100, 100);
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

int NegativeCount(int arrSource[100], int arrLength)
{
    int counter = 0;
    for (int i = 0; i < arrLength; i++)
    {
        if (arrSource[i] < 0)

            counter++;
    }

    return counter;
}


int main()
{
    srand((unsigned)time(NULL));


    int arrSource[100];

    int arrLength = 0;


    FillArrayWithRandomnumbers(arrSource, arrLength);

    cout << "\nArray elements:\n";

    PrintArray(arrSource, arrLength);

    cout << "Negative Numbers Count Is = " << NegativeCount(arrSource, arrLength);
    return 0;
}