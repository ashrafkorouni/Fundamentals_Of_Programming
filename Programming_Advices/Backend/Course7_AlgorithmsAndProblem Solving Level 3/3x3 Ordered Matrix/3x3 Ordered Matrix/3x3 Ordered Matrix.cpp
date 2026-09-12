#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(int min, int max) {
    return rand() % (max - min + 1) + min;
}

void FillMatrixWithOrderedNumbers(int Matrix[3][3], short Rows, short Cols)
{
    short Counter = 1;
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            Matrix[i][j] = Counter++;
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

int main()
{
    srand(std::time(NULL));

    int Matrix[3][3];
   
    FillMatrixWithOrderedNumbers(Matrix, 3, 3);
    cout << "The following is a 3x3 ordered matrix:\n";
    PrintArray(Matrix, 3, 3);

   
    system("pause>0");
}