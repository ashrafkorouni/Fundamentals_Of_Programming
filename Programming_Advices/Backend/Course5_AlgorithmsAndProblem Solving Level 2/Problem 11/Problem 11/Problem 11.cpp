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

int ReverseNumber(int Number)
{
	int Remainder = 0, Number2 = 0;

	while (Number > 0)
	{
		Remainder = Number % 10;
		Number = Number / 10;
		Number2 = Number2 * 10 + Remainder;
	}
	return Number2;
}

bool IsPalindromeOrNot(int Number)
{
	return Number == ReverseNumber(Number);
	
}



int main()
{
	if (IsPalindromeOrNot(ReadPositiveNumber("Enter Number:")))
	{
	
			cout << "\nYes! It is Palindrome Number.\n";
	}
	else
	{
		cout << "\nNo! It is Not Palindrome Number.\n";
	
	}

    return 0;
}