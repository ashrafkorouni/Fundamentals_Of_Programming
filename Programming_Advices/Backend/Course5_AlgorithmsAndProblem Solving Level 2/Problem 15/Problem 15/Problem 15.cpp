#include <iostream>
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

void PrintLetterPattern(int Number)
{
	//int Rowlength = 1;

	for (int i = 65; i <= 65+Number-1; i++)
	{
		for (int j = 1; j <= i - 65 + 1; j++)
		{
			cout << char(i);
		}
		cout << "\n";

		//Rowlength++;
	}
}
int main()
{
	PrintLetterPattern(ReadPositiveNumber("Enter Number:"));

	return 0;
}