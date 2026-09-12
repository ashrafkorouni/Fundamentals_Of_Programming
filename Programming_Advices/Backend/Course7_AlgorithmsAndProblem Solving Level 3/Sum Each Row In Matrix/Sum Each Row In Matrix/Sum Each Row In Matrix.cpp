#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(short From, short To) 
{
    return rand() % (To - From + 1) + From;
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
            cout << setw(2) << Matrix[i][j] << "     ";
        }
        cout << endl;
    }
}

int SumRows(int Matrix[3][3], short RowsNumber,short Cols)
{
    int Sum = 0;
    for (int j = 0; j < Cols; j++)
    {
        Sum = Sum + Matrix[RowsNumber][j];
    }
    return Sum;
}

void PrintEachRowSum(int Matrix[3][3], short Rows, short Cols)
{
    cout << "\nThe following are the sum of each row in the matrix:\n";
    for (int i = 0; i < Rows; i++)
    {
        cout << "Row " << i + 1 << " Sum = " << SumRows(Matrix, i, Cols);
        cout << endl;
    }
}

int main()
{
    srand(std::time(NULL));

    int Matrix[3][3];

    FillMatrixWithRandomNumbers(Matrix, 3, 3);
    cout << "The following is a 3x3 random matrix:\n";
    PrintArray(Matrix, 3, 3);

    
    PrintEachRowSum(Matrix, 3, 3);
    system("pause>0");
}