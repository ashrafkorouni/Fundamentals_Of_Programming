#include <iostream>
#include <string>

using namespace std;

string RemovePunctuationsFromString(string S1)
{
	string S2 = "";

	for (short i = 0; i < S1.length(); i++)
	{
		if (!ispunct(S1[i]))
		{
			S2 += S1[i];
		}

	}
	return S2;
}

int main()
{
	string S1 = "Hello, My name is ashraf, I've My dreams";

	cout << "Orginal String :\n";
	cout << S1 << endl;

	cout << "\nPunctuations Removed:\n";
	cout << RemovePunctuationsFromString(S1) << endl;

}