#include<iostream>
using namespace std;

int ReadPositiveNumber(string Massage)
{
	int Num;

	do
	{
		cout << Massage;
		cin >> Num;

	} while (Num < 0);

	return Num;
}

void PrintInvertedLettersPattern(int Number)
{
	//int RowLength = Number;ØÑíÞÉ ËÇäí ááÍá 
	// 

	for (int i = 65 + Number - 1; i >= 65; i--)
	{
		for (int j = 1; j <= Number - (65 + Number - 1 - i); j++)
		{
			cout << char(i)<<" ";
		}
		cout << "\n";

		//RowLength--;   this follow to another soluton.
	}
}

int main()
{
	PrintInvertedLettersPattern(ReadPositiveNumber("Please Enter Number:"));

	return 0;
}