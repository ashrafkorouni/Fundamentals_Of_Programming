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

char InvertLetterCase(char char1)
{
    return isupper(char1) ? tolower(char1) : toupper(char1);
}

short CountLetter(string Text, char Ch,bool MatchLetter = true)
{
    short counter = 0;

    for (short i = 0; i < Text.length(); i++)
    {
        if (MatchLetter)
        {
            if(Text[i] == Ch)
            counter++;
        }   
        else
        {
            if (tolower(Text[i]) == tolower(Ch))
                counter++;
        }
        
    }

    return counter;
}

int main()
{

    string S1 = ReadText();
    char Ch1 = ReadCharacter();
    cout << "\nLetter \'" << Ch1 << "\' Count = " <<
        CountLetter(S1, Ch1);
    cout << "\nLetter \'" << Ch1 << "\' ";
    cout << "Or \'" << InvertLetterCase(Ch1) << "\' ";
    cout << " Count = " << CountLetter(S1, Ch1, false);

    system("pause>0");
}