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
    for (int j = 0; j < Rows; j++)
    {
        Sum += Matrix[j][ColsNumber];
    }
    return Sum;
}

void PrintEachSumCols(int Matrix[4][3], short Rows, short Cols)
{
    cout << "\nThe following are the sum of each col in the matrix:\n";
    for (int i = 0; i < Cols; i++)
    {
        cout << "Col " << i + 1 << " Sum = " << SumCols(Matrix, Rows, i);
        cout << endl;
    }
}

int main()
{
    srand(std::time(NULL));

    int Matrix[4][3];

    FillMatrixWithRandomNumbers(Matrix, 4, 3);
    cout << "The following is a 3x3 random matrix:\n";
    PrintArray(Matrix, 4, 3);

    PrintEachSumCols(Matrix, 4, 3);
    system("pause>0");
}