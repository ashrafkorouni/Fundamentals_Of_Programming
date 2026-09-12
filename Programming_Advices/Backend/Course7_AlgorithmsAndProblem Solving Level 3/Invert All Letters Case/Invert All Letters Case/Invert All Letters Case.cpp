#include <iostream>
#include <cctype>
#include <string>

using namespace std;

string ReadText()
{
    string Text;
    cout << "Please Enter Your String:\n";
    getline(cin, Text);
    return Text;
}

char InvertLetterCase(char Ch)
{
    return isupper(Ch) ? tolower(Ch) : toupper(Ch);
}

string InvertLettersOfString(string Text)
{
    for (short i = 0; i < Text.length(); i++)
    {
        Text[i] = InvertLetterCase(Text[i]);
    }

    return Text;
}

int main()
{
    string S1 = ReadText();

    cout << "String After Converting All Letters Case:\n";

    S1 = InvertLettersOfString(S1);

    cout << S1 << endl;


    system("pause>0");
}