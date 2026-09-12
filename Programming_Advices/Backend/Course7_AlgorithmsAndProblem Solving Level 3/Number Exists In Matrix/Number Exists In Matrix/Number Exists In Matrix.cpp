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
			printf("%*d    ", 2,Matrix[i][j]);
		}
		printf("\n");
	}
}

bool IsNumberExistsInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
				return true;		
		}
	}

	return false;
}


int main()
{
	srand(std::time(NULL));
	int Matrix1[3][3];
	short Number = 0;
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintArray(Matrix1, 3, 3);

	cout << "Please Enter The Number To Look For In Matrix?";
	cin >> Number;


	if (IsNumberExistsInMatrix(Matrix1,Number ,3, 3))
	{
		cout << "\nYes It is There";
	}
	else
	{
		cout << "\nNo Its Not There.";
	}


	system("pause>0");
}