#include <iostream>
#include <iomanip>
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
			Matrix[i][j] = RandomNumber(1, 50);
		}
	}
}

void PrintArray(int Matrix[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			printf("%*d    ", 2, Matrix[i][j]);
		}
		printf("\n");
	}
}

int MaxNumberInMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int Mix = Matrix[0][0];

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (Matrix[i][j] > Mix)

				Mix = Matrix[i][j];
			
		}
	}
	return Mix;
	
}

int MinNumberInMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int Min = Matrix[0][0];

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (Matrix[i][j] < Min)
				Min = Matrix[i][j];


		}
	}
	return Min;

}

int main()
{
	srand(std::time(NULL));
	int Matrix1[3][3];
	
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix1, 3, 3);

	cout << "\nMax Number is: " << MaxNumberInMatrix(Matrix1, 3, 3);
	cout << "\n\nMin Number is: " << MinNumberInMatrix(Matrix1, 3, 3);

	system("pause>0");
}