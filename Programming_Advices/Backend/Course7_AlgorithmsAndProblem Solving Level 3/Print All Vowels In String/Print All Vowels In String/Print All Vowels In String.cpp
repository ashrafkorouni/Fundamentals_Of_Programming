#include <iostream>
#include <string>
using namespace std;


string ReadText()
{
    string Text;
    cout << "Please Enter Your String\n";
    getline(cin, Text);
    return Text;
}

bool IsVowel(char Ch)
{
    Ch = tolower(Ch);

    return (Ch == 'a' || Ch == 'o' || Ch == 'u' || Ch == 'i' || Ch == 'e');
}

void PrintAllVowels(string Text)
{
    
    cout << "Vowels In String Are : ";
    for (short i = 0; i < Text.length(); i++)
    {
        if (IsVowel(Text[i]))
        {
            cout << Text[i] << "    ";
        }
    }
    
}

int main()
{
    string S1 = ReadText();

    PrintAllVowels(S1);

    system("pause>0");
}