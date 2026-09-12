#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(int min, int max) {
    return rand() % (max - min + 1) + min;
}

void FillMatrixWithRandomNumbers(int Matrix[3][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            Matrix[i][j] = RandomNumber(1, 100);
        }
    }
}

void PrintArray(int Matrix[3][3], short Rows, short Cols)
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

int SumRows(int Matrix[3][3], short RowsNumber, short Cols)
{
    int Sum = 0;
    for (int j = 0; j < Cols; j++)
    {
        Sum = Sum + Matrix[RowsNumber][j];
    }
    return Sum;
}

void AddSumResultToArray(int arr[3], int Matrix[3][3], short Rows, short Cols)
{
    
    for (int i = 0; i < Rows; i++)
    {
        arr[i] = SumRows(Matrix, i, Cols);
    }
    
}

void PrintArrayOfOne(int arr[3], short Length)
{
    for (int i = 0; i < Length; i++)
    {
        cout << "Row " << i + 1 << " Sum = " << arr[i];
        cout << endl;
    }
}

int main()
{
    srand(std::time(NULL));
    int arr[3];

    int Matrix[3][3];
    FillMatrixWithRandomNumbers(Matrix, 3, 3);
    cout << "The following is a 3x3 random matrix:\n";
    PrintArray(Matrix, 3, 3);

    AddSumResultToArray(arr, Matrix, 3, 3);

    PrintArrayOfOne(arr,3);
    return 0;
}