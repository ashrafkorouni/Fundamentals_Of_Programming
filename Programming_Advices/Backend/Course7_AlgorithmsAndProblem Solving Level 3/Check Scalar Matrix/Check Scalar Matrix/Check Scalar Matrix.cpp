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
			Matrix[i][j] = RandomNumber(0, 1);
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

bool IsScalarMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	int FirstDiagElement = Matrix1[0][0];

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (i == j && Matrix1[i][j] != FirstDiagElement)
			{
				return false;
			}
			else if (i != j && Matrix1[i][j] != 0)
			{
				return false;
			}
		}
	}
	return true;

}




int main()
{
	srand(std::time(NULL));
	int Matrix1[3][3]{ {5,0,0},{0,5,0},{0,0,5} };

	//FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix1, 3, 3);


	if (IsScalarMatrix(Matrix1, 3, 3))
	{
		cout << "\nYes: Matrix is Scalar.";
	}
	else
	{
		cout << "\nNo: Matrix is Not Scalar.";
	}


	system("pause>0");
}