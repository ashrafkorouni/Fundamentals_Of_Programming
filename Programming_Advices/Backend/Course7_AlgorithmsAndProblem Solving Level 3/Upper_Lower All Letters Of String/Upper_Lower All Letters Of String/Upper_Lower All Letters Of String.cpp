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

string UpperAllLettersOfString(string Text)
{
    //bool isFirstLetter = true;

    for (short i = 0; i < Text.length(); i++)
    {
                
        Text[i] = toupper(Text[i]);
        
    }

    return Text;
}

string LowerAllLettersOfString(string Text)
{
    //bool isFirstLetter = true;

    for (short i = 0; i < Text.length(); i++)
    {
              
        Text[i] = tolower(Text[i]);
                       
    }

    return Text;
}

int main()
{
    string S1 = ReadText();
        
    cout << "\nString After Upper:\n";

    cout << UpperAllLettersOfString(S1) << endl;

    cout << "\nString After Lower:\n";

    S1 = LowerAllLettersOfString(S1);

    cout << S1 << endl;

    system("pause>0");
}