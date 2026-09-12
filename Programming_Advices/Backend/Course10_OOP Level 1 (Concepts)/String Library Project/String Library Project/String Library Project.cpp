
#include <iostream>
#include"clsString.h"

using namespace std;

int main()
{
    clsString String1;
    clsString String2("Ashraf");

    String1.Value = "Ashraf Korouni";

    cout << "String 1 = " << String1.Value << endl;
    cout << "String 2 = " << String2.Value << endl;

    cout << "Number Of Words \"String1\": " << String1.CountWords() << endl;
    cout << "Number Of Words \"clsString\": " << clsString::CountWords("Hello How Are You?") << endl;

    clsString String3("hi my name is ashraf");
    String3.UpperFirstLetterOfEachWord();

    cout << String3.Value << endl;

    String3.LowerFirstLetterOfEachWord();
    cout << String3.Value << endl;

    String3.UpperAllString();
    cout << String3.Value << endl;

    String3.LowerAllString();
    cout << String3.Value << endl;

    //------------------//
    cout << "After Inverting \'a\': " <<
        clsString::InvertLetterCase('a') << "\n";
    //------------------//

    String3.Value = "Hello Welcom To Swidaa";

    String3.InvertAllLettersCase();
    cout << String3.Value << endl;

    String3.InvertAllLettersCase();
    cout << String3.Value << endl;
    
    //------------------//

    cout << "Count Capital Letters: "
        << clsString::CountLetters("Ashraf Korouni", clsString::All)
        << endl;

    //------------------//
    //Split
    vector<string> vString;

    vString = String3.Split(" ");

    cout << "\nTokens = " << vString.size() << endl;

    for (string& s : vString)
    {
        cout << s << endl;
    }
    
    cout << "letter E count :" << String3.CountSpecificLetter('E', false) << endl;

    //----------------

    cout << "is letter a vowel? " << clsString::IsVowel('a')
        << endl;

    //----------------

    cout << "Words Count: " << String3.CountWords() << endl;

    //----------------

    //Tirms
    String3.Value = "    Mohammed Abu-Hahdoud     ";
    cout << "\nString     = " << String3.Value;

    
    String3.TrimLeft();
    cout << "\n\nTrim Left  = " << String3.Value;

    //----------------

    String3.Value = "    Mohammed Abu-Hahdoud     ";
    String3.TrimRight();
    cout << "\nTrim Right = " << String3.Value;

    //----------------

    String3.Value = "    Mohammed Abu-Hahdoud     ";
    String3.Trim();
    cout << "\nTrim       = " << String3.Value;

    //----------------
    // 
    //Joins
    vector<string> vString1 = { "Mohammed","Faid","Ali","Maher" };

    cout << "\n\nJoin String From Vector: \n";
    cout << clsString::JoinString(vString1, " ");


    string arrString[] = { "Mohammed","Faid","Ali","Maher" };

    cout << "\n\nJoin String From array: \n";
    cout << clsString::JoinString(arrString, 4, " ");

    //----------------

    String3.Value = "Mohammed Saqer Abu-Hahdoud";
    cout << "\n\nString     = " << String3.Value;

    String3.ReverseWordsInString();
    cout << "\nReverse Words : " << String3.Value
        << endl;

    //---------------

    String3.Value = "Mohammed Saqer Abu-Hahdoud";
    cout << "\nReplace : " << String3.ReplaceWord("Mohammed", "Sari")
        << endl;

    //---------------

    String3.Value = "This is: a sample text, with punctuations.";
    cout << "\n\nString     = " << String3.Value;

    String3.RemovePunctuations();
    cout << "\nRemove Punctuations : " << String3.Value
        << endl;

    system("pause>0");
    return 0;
}