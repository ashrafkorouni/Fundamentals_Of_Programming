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

vector <string> spiltString(string Text, string Delim)
{
	vector <string> vString;

	string sWord;
	short pos = 0;

	while ((pos = Text.find(Delim)) != std::string::npos)
	{
		sWord = Text.substr(0, pos);

		if (sWord != "")
		{
			vString.push_back(sWord);
		}

		Text.erase(0, pos + Delim.length());
	}
	if (Text != "")
	{
		vString.push_back(Text);
	}
	return vString;

}

int main() {

	vector <string> vString;

	vString = spiltString(ReadString(), " ");

	cout << "\nTokens = " << vString.size() << endl;

	for (string& S1 : vString)
	{
		cout << S1 << endl;
	}
	system("pause>0");
}