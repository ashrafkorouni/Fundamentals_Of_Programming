#include <iostream>
#include <string>
using namespace std;


string ReadText()
{
    string Text;
    cout << "Please Enter Your String\n";
    getline(cin, Text);
    return Text;
}


short PrintEachWordInString(string S1)
{
    string delim = " ";
    short Counter = 0;
    cout << "Your String Words Are : \n\n";
    short pos = 0;
    string sWord;

    while ((pos = S1.find(delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);
        if (sWord != "")
        {
            Counter++;
        }
        S1.erase(0, pos + delim.length());
    }

    if (S1 != "")
    {
        Counter++;
    }
    return Counter;
}

int main()
{
    cout << "Number Of Words In String is : " <<PrintEachWordInString(ReadText());


    system("pause>0");
}