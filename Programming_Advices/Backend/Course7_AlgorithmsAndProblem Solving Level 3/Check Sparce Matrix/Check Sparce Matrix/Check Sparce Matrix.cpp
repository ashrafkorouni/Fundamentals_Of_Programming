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
			Matrix[i][j] = RandomNumber(0, 2);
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

short CountTheNumberInMatrix(int Matrix1[3][3], int Number,short Rows, short Cols)
{
	short Counter = 0;
	
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
				Counter++;
		}
	}
	
	return Counter;
}

bool IsSparceMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int TotalElemetnts = Rows * Cols;

	return (CountTheNumberInMatrix(Matrix, 0, Rows, Cols) > TotalElemetnts / 2);
}


int main()
{
	srand(std::time(NULL));
	int Matrix1[3][3];
	short Number = 0;
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix1, 3, 3);

	if (IsSparceMatrix(Matrix1, 3, 3))
	{
		cout << "\nYes Its Sparce";
	}
	else
	{
		cout << "\nNo Its Not Sparce.";
	}


	system("pause>0");
}