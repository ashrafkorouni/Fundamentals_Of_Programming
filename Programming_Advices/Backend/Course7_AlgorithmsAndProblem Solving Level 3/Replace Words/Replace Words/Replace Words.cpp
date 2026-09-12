#include <iostream>
#include <string>
#include <vector>

using namespace std;

string ReadString()
{
    string S1;
    cout << "Please enter your string :\n";
    getline(cin, S1);
    return S1;
}

string StringToReplace()
{
    string Word;
    cout << "Please Enter Word To Replace: \n";
    cin >> Word;
    return Word;
}

string ToReplace()
{
    string Word;
    cout << "Please Enter a New Word To Replace: \n";
    cin >> Word;
    return Word;
}

string ReplaceWordsInString(string S1, string StringToReplace, string ToReplace)
{
    short pos = S1.find(StringToReplace);

    while (pos != std::string::npos)
    {
        
        S1 = S1.replace(pos, StringToReplace.length(), ToReplace);
        pos = S1.find(StringToReplace);
    }
    return S1;
}


int main()
{
    string S1 = ReadString();
    string stringToReplace = StringToReplace();
    string toReplace = ToReplace();

    cout << "\nOrginal String :\n";
    cout << S1 << endl;

    cout << "\nString After Replace Words : \n";
    cout << ReplaceWordsInString(S1,stringToReplace,toReplace);
    


    system("pause>0");
}