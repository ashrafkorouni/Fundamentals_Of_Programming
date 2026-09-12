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

bool IsPalindromMatrix (int Matrix[3][3], short Rows, short Cols)
{
	
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols / 2; j++)
		{
			if (Matrix[i][j] != Matrix[i][Cols - 1 - j])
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
	int Matrix1[3][3]{ {1,2,1},{5,5,5},{ 3,7,3 } };

	//FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix1, 3, 3);

	if (IsPalindromMatrix(Matrix1, 3, 3))
	{
		cout << "Palindrom";
	}
	else
	{
		cout << "Not Palindrom";
	}
	
	system("pause>0");
}