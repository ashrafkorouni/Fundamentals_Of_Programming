#include <iostream>
#include <string>
#include <cctype>

using namespace std;

char ReadChar()
{
    char Char;
    cout << "Please Enter Your Char:\n";
    cin >> Char;
    return Char;
}

char InvertLetterCase(char Ch)
{
    return isupper(Ch) ? tolower(Ch) : toupper(Ch);
}

int main()
{
    char Ch;

    Ch = ReadChar();

    cout << "\nChar After Inverting Case:\n";

    Ch = InvertLetterCase(Ch);

    cout << Ch << endl;

    system("pause>0");
}