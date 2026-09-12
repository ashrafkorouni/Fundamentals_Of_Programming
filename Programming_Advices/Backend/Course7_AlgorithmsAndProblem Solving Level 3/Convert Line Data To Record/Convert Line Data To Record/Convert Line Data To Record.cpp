#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct stClient
{   
    string AccountNumber;
    string PIN;
    string Name;
    string Phone;
    double AccountBalance;
};

vector <string> SplitString(string Line, string Delim)
{
    vector<string>vString;

    short pos = 0;
    string Word = "";

    while ((pos = Line.find(Delim)) != std::string::npos)
    {
        Word = Line.substr(0, pos);

        if (Word != "")
        {
            vString.push_back(Word);
        }
        Line.erase(0, pos + Delim.length());
    }
    if (Line != "")
    {
        vString.push_back(Line);
    }
    return vString;
}

stClient ConvertLineToRecord(string Line,string Seperator = "#//#")
{
    stClient Client;
    vector <string> vClientData;
    vClientData = SplitString(Line, Seperator);

    Client.AccountNumber = vClientData[0];
    Client.PIN = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);

    return Client;
}

void PrintClientRecord(stClient Client)
{
    cout << "\n\nThe following is the extracted client record:\n\n";

    cout << "Account Number: " << Client.AccountNumber << endl;
    cout << "PinCode       : " << Client.PIN << endl;
    cout << "Name          : " << Client.Name << endl;
    cout << "Phone         : " << Client.Phone << endl;
    cout << "Account Balance: " << Client.AccountBalance;

}



int main()
{
    string Line = "A180#//#1234#//#Ashraf Korouni#//#0937343156#//#5000.0000";

    cout << "\nLine Record Is:\n\n";

    cout << Line << endl;

    stClient Clinet = ConvertLineToRecord(Line);
   
    PrintClientRecord(Clinet);

  
    system("pause>0");
    return 0;
}