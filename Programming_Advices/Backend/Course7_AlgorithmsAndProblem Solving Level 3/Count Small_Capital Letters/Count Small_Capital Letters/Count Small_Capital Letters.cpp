#include <cctype>
#include <iostream>
#include <string>

using namespace std;

string ReadText()
{
    string Text;
    cout << "Please Enter Your String:\n";
    getline(cin, Text);
    return Text;
}

enum enCountLetters { CapitalLetters = 0, SmallLetters = 1, AllLetters = 2 };

short CountLetters(string Text, enCountLetters CountLetters = enCountLetters::AllLetters)
{
    if (CountLetters == enCountLetters::AllLetters)
    {
        return Text.length();
    }

    short Counter = 0;

    for (short i = 0; i < Text.length(); i++)
    {
        if (CountLetters == enCountLetters::CapitalLetters && isupper(Text[i]))
        {
            Counter++;
        }

        else if (CountLetters == enCountLetters::SmallLetters && islower(Text[i]))
        {
            Counter++;
        }
    }
    return Counter;

}

short CountCapitalLetters(string Text)
{
    short CapLetters = 0;
    for (short i = 0; i < Text.length(); i++)
    {
        if (isupper(Text[i]))
        {
            CapLetters++;
        }
    }
    return CapLetters;
}

short CountSmallLetters(string Text)
{
    short SmaLetters = 0;
    for (short i = 0; i < Text.length(); i++)
    {
        if (islower(Text[i]))
        {
            SmaLetters++;
        }
    }
    return SmaLetters;
}

int main()
{
    string S1 = ReadText();

    cout << "\nMethod1\n\n";

    cout << "String Lenght = " << S1.length() << endl;
       
    cout << "Capital Letters Count = " << CountCapitalLetters(S1) << endl;
    
    cout << "Small Letters Count = " << CountSmallLetters(S1);

    cout << "\n\nMethod2\n\n";

    cout << "String Lenght = " << CountLetters(S1) << endl;

    cout << "Capital Letters Count = " << CountLetters(S1,enCountLetters::CapitalLetters) << endl;

    cout << "Small Letters Count = " << CountLetters(S1,enCountLetters::SmallLetters);

    system("pause>0");
}