#include <iostream>
using namespace std;

void FillArray(int arrSource[100], int& arrLength)
{
    cout << "Elements array:";
    cin >> arrLength;
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Array [" << i << "] :";
        cin >> arrSource[i];
    }
}


bool CheckPalindromeArray(int arrSource[100], int arrLength)
{
   
    for (int i = 0; i < arrLength; i++)
    {
        if (arrSource[i] != arrSource[arrLength - i - 1])
            return false;
    }
    return true;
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


    int arrSource[100];
    
    int arrLength = 0;
    

    FillArray(arrSource, arrLength);

    cout << "\nArray elements:\n";

    PrintArray(arrSource, arrLength);

    if (CheckPalindromeArray(arrSource, arrLength))
        cout << "\nYes, Array is Palindrome.\n";
    else
        cout << "\nNo, Array is not Palindrome.\n";
    return 0;
}