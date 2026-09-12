#include <iostream>
#include <string>
using namespace std;


string ReadText()
{
    string Text;
    cout << "Please Enter Your String\n";
    getline(cin,Text);
    return Text;
}

bool IsVowel(char Ch)
{
    Ch = tolower(Ch);

    return (Ch == 'a' || Ch == 'o' || Ch == 'u' || Ch == 'i' || Ch == 'e');
}

short CountVowel(string Text)
{
    short Counter = 0;

    for (short i = 0; i < Text.length(); i++)
    {
        if (IsVowel(Text[i]))
        {
            Counter++;
        }
    }
    return Counter;
}

int main()
{
    string S1 = ReadText();

    cout << "\n\nNumber Of Vowels are : " << CountVowel(S1);

    system("pause>0");
}