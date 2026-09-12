#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(int min, int max) {
    return rand() % (max - min + 1) + min;
}

void FillMatrixWithRandomNumbers(int Matrix[4][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            Matrix[i][j] = RandomNumber(1, 10);
        }
    }
}

void PrintArray(int Matrix[4][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            cout << setw(3) << Matrix[i][j] << "     ";
        }
        cout << endl;
    }
}

int SumCols(int Matrix[4][3], short Rows, short ColsNumber)
{
    int Sum = 0;
    for (int i = 0; i < Rows; i++)
    {
        Sum += Matrix[i][ColsNumber];
    }
    return Sum;
}

void AddEachSumColsToAnotherArray(int arr[3],int Matrix[4][3], short Rows, short Cols)
{
    
    for (int j = 0; j < Cols; j++)
    {
        arr[j] = SumCols(Matrix, Rows, j);
    }
}

void PrintSumCols(int arr[3], short ColsNumber)
{
    cout << "\nThe following are the sum of each col in the matrix:\n";
    {
        for (int i = 0; i < ColsNumber; i++)
        {
            cout << "Cols " << i + 1 << " Sum = " << arr[i];
            cout << endl;
        }
    }
}

int main()
{
    srand(std::time(NULL));

    int Matrix[4][3];
    int arr[3];
    FillMatrixWithRandomNumbers(Matrix, 4, 3);
    cout << "The following is a 4x3 random matrix:\n";
    PrintArray(Matrix, 4, 3);

    AddEachSumColsToAnotherArray(arr, Matrix, 4, 3);
    PrintSumCols(arr, 3);
    system("pause>0");
}