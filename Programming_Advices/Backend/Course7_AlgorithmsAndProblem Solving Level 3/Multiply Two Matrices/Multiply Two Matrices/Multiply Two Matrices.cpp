#include <iostream>
#include <iomanip>

using namespace std;


int RandomNumber(int min, int max) {
    return rand() % (max - min + 1) + min;
}

void FillMatrixWithRandomNumbers(int Matrix1[3][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            Matrix1[i][j] = RandomNumber(1, 10);
        }
    }
}

void PrintArray(int Matrix[3][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            printf("%0*i     ", 2, Matrix[i][j]);
        }
        cout << endl;
    }
}

void MultiplyTwoMatrices(int arrResult[3][3], int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            arrResult[i][j] = Matrix1[i][j] * Matrix2[i][j];
        }
        
    }
}

void PrintResult(int arrResult[3][3], short Rows, short Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            cout << setw(2) << arrResult[i][j] << "     ";
        }
        cout << endl;
    }
}

int main()
{
    srand(std::time(NULL));
    int Matrix1[3][3],Matrix2[3][3],arrResults[3][3];
    FillMatrixWithRandomNumbers(Matrix1, 3, 3);
    cout << "Matrix1:\n";
    PrintArray(Matrix1, 3, 3);

    FillMatrixWithRandomNumbers(Matrix2, 3, 3);
    cout << "\nMatrix2:\n";
    PrintArray(Matrix2, 3, 3);
    
    MultiplyTwoMatrices(arrResults, Matrix1, Matrix2, 3, 3);
    cout << "\nResults:\n";
    PrintResult(arrResults, 3, 3);


    system("pause>0");
}