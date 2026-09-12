#include <iostream>
#include <string>


using namespace std;

string ReadText()
{
    string Text;
    cout << "Please Enter Your String:\n";
    getline(cin , Text);
    return Text;
}

void PrintEachLetterOfString(string Text)
{
   
    bool isFirstLetter = true;

    cout << "\nFirst Letter Of This String\n";

    for (int i = 0; i < Text.length(); i++)
    {
        if (Text[i] != ' ' && isFirstLetter)
        {
            cout << Text[i] << endl;
        }

        isFirstLetter = (Text[i] == ' ' ? true : false);
    }
}

int main()
{
    PrintEachLetterOfString(ReadText());

    system("pause>0");
}