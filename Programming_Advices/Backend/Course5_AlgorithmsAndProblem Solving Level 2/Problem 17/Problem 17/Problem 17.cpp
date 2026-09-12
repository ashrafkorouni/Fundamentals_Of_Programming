#include<iostream>
#include<string>
using namespace std;

string ReadPositiveNumber()
{
	string num;

	cout << "Please Enter Three Capital Letters :";
	cin >> num;

	return num;
}

bool Print3_LetterPassword(string Pass)
{
	string word = "";
	int Trial = 0;

	for (int i = 65; i <= 90; i++)
	{
		for (int j = 65; j <= 90; j++)
		{
			for (int k = 65; k <= 90; k++)
			{
				word = word + char(i);
				word = word + char(j);
				word = word + char(k);

				Trial++;
				cout << "Trial [" << Trial << "] " << word << endl;
				if (word == Pass)
				{
					cout << "\n\nPassword Is : " << word << "\n";
					cout << "Found After " << Trial << " Trial(s)\n";
					return true;
				}
				
				word = "";

				
			}
		}
	}
	return false;
}


int main()
{
	Print3_LetterPassword(ReadPositiveNumber());
	return 0;
}