#include <iostream>
#include <cctype>
#include <string>

using namespace std;

string ReadText()
{
    string Text;
    cout << "Please Enter Your Text:\n";
    getline(cin, Text);
    return Text;
}

char ReadCharacter()
{
    char Ch;
    cout << "\nPlease Enter Your Character:\n";
    cin >> Ch;
    return Ch;
}

short CountSpicificLetter(string Text, char Ch)
{
    short counter = 0;

    for (short i = 0; i < Text.length(); i++)
    {
        if (Text[i] == Ch)
        {
            counter++;
        }
    }

    return counter;
}

int main()
{
    string S1 = ReadText();

    char Ch = ReadCharacter();

    cout << "\n\nLetter '" << Ch << "' Count = " << CountSpicificLetter(S1, Ch);


    system("pause>0");
}