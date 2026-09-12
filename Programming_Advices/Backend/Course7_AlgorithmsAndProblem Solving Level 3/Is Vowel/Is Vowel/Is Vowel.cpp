#include <iostream>

using namespace std;

char ReadChar()
{
    char Ch;
    cout << "Please Enter a Letter\n";
    cin >> Ch;
    return Ch;
}

bool IsVowel(char Ch)
{
    Ch = tolower(Ch);

    return (Ch == 'a' || Ch == 'o' || Ch == 'u' || Ch == 'i' || Ch == 'e');
}

int main()
{
    char Ch = ReadChar();

    if (IsVowel(Ch))
        cout << "\nYes Letter \'" << Ch << "\' Is Vowel";
    else
        cout << "\nNo Letter \'" << Ch << "\' Is Not Vowel";

    system("pause>0");
}