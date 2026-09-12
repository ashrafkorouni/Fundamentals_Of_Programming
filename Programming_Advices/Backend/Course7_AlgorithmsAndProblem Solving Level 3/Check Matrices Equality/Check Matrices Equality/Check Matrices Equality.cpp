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

int SumMatrixNumbers(int Matrix[3][3], short Rows, short Cols)
{
	int Sum = 0;
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			Sum += Matrix[i][j];
		}
	}
	return Sum;
}

bool CheckMatricesEquality(int sumMatrix1[3][3], int sumMatrix2[3][3], short Rows, short Cols)
{
	return (SumMatrixNumbers(sumMatrix1, Rows, Cols) == SumMatrixNumbers(sumMatrix2, Rows, Cols));
}

int main()
{
	srand(std::time(NULL));
	int Matrix1[3][3],Matrix2[3][3];

	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix1, 3, 3);

	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix2:\n";
	PrintArray(Matrix2, 3, 3);

	cout << "\nSum Matrix1 is: " << SumMatrixNumbers(Matrix1, 3, 3) << endl;
	cout << "Sum Matrix2 is: " << SumMatrixNumbers(Matrix2, 3, 3) << endl;
	
	if (CheckMatricesEquality(Matrix1, Matrix2, 3, 3))
	{
		cout << "\nYes: Both Matrices Are Equal.";
	}
	else
	{
		cout << "\nNo: Matrices Are Not Equal.";
	}


	system("pause>0");
}