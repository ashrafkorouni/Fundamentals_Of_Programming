#include <iostream>
#include <string>
#include <vector>

using namespace std;

string ReadString()
{
    string S1;
    cout << "Please enter your string :\n";
    getline(cin , S1);
    return S1;
}

vector <string> SplitString(string S1, string Delim)
{
    vector <string> vWords;

    short pos = 0;

    string sWord;

    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);

        if (sWord != "")
        {
            vWords.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }
    if (S1 != "")
    {
        vWords.push_back(S1);
    }

    return vWords;
}

string ReverseWordsInString(string S1)
{
    vector <string> vWords;

    string S2 = "";

    vWords = SplitString(S1, " ");

    vector <string>::iterator iter = vWords.end();
    
    while (iter != vWords.begin())
    {
        iter--;

        S2 += *iter + " ";
    }

    S2 = S2.substr(0,S2.length() - 1);

    return S2;
}




int main()
{
    string S1 = ReadString();

    cout << "\nString After Reversing Words : \n";

    cout << ReverseWordsInString(S1);


    system("pause>0");
}