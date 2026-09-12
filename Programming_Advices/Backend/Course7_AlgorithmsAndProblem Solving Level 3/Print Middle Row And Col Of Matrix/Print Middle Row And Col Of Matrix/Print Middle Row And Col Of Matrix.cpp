#include <iostream>
using namespace std;

int RandomNumber(int From, int To)
{
	int RandNum = rand() % (To - From + 1) + From;

	return RandNum;
}

void FillMatrixWithRandomNumbers(int Matrix[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			Matrix[i][j] = RandomNumber(1, 10);
		}
	}
}

void PrintArray(int Matrix[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			printf("%0*d    ", 2, Matrix[i][j]);
		}
		printf("\n");
	}
}

void PrintMiddleRowsOfMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int MiddleRow = Rows / 2;

	for (int i = 0; i < Rows; i++)
	{
		printf("%0*d    ", 2, Matrix[MiddleRow][i]);
	}
}

void PrintMiddleColsOfMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int MiddleCol = Cols / 2;

	for (int i = 0; i < Rows; i++)
	{
		printf("%0*d    ", 2, Matrix[i][MiddleCol]);
	}
}
int main()
{
    srand(std::time(NULL));
	int Matrix[3][3];

	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix, 3, 3);
	cout << "\nMiddle Row Of Matrix1 is:\n";
	PrintMiddleRowsOfMatrix(Matrix, 3, 3);

	cout << "\nMiddle Col Of Matrix1 is:\n";
	PrintMiddleColsOfMatrix(Matrix, 3, 3);


    system("pause>0");
}