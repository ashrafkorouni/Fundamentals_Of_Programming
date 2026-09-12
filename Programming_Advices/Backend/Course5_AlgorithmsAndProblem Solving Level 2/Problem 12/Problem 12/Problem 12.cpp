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

void PrintInvertedPattern(int Number)
{
	cout << "\n";

	for (int i = Number; i > 0; i--)
	{

		
		for (int j = 1; j <= i; j++)
		{
			cout << i <<" ";

		}

		cout << endl;

	}

}

int main()
{
	PrintInvertedPattern(ReadPositiveNumber("Please Enter Number:"));


	return 0;
}