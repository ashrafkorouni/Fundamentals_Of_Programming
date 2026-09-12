#include<string>
#include<iostream>
#include<vector>
using namespace std;

string  ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

string TrimLeft(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(i, S1.length() - i);
		}
	}
	return "";
}

string TrimRight(string S1)
{
	for (short i = S1.length() - 1; i >= 0; i--)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(0, i + 1);
		}
	}
	return "";
}

string Trim(string S1)
{
	return TrimLeft(TrimRight(S1));
}

int main() {

	string s1 = "   Ashraf Korouni    ";

	cout << "\nString     = " << s1 << endl;
	cout << "\nTrim Left  = " << TrimLeft(s1) << endl;
	cout << "\nTrim Right = " << TrimRight(s1) << endl;
	cout << "\nTrim       = " << Trim(s1) << endl;
	system("pause<0");
}