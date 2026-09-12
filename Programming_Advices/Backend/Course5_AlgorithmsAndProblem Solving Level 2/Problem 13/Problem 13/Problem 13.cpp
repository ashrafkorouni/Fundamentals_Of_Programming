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
void PrintInvertedPattren(int Number)
{
	for (int i = 1; i <= Number; i++)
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

	PrintInvertedPattren(ReadPositiveNumber("Enter Number:"));

	return 0;
}