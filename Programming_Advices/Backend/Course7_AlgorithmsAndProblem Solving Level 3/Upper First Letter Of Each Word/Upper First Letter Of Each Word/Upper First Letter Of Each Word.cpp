#include <iostream>
#include <string>
#include <cctype>

using namespace std;

string ReadText()
{
    string Text;
    cout << "Please Enter Your String:\n";
    getline(cin, Text);
    return Text;
}

string UpperFirLettOfEachWord(string Text)
{
    bool isFirstLetter = true;

    

    for (short i = 0; i < Text.length(); i++)
    {
        if (Text[i] != ' ' && isFirstLetter)
        {
            Text[i] = toupper(Text[i]);
        }

        
        isFirstLetter = (Text[i] == ' ' ? true : false);
    }
    
    return Text;
}

int main()
{
    string S1 = ReadText();

    cout << "String After Conversion:\n";

    S1 = UpperFirLettOfEachWord(S1);

    cout << S1 << endl;

    system("pause>0");
}