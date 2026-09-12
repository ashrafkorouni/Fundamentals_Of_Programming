#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

const string ClientsFileName = "Clients.txt";

struct sClients
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};

string ReadAccountNumberOfClient()
{
    string AccNumber;
    cout << "Please Enter Account Number: ";
    cin >> AccNumber;
    return AccNumber;
}

vector <string> SplitString(string S1, string Delim)
{
    vector<string>vString;

    short pos = 0;
    string sWord = "";

    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);

        if (sWord != "")
        {
            vString.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }
    if (S1 != "")
    {
        vString.push_back(S1);
    }
    return vString;
}

sClients ConvertLineDataToRecord(string Line, string Seperator = "#//#")
{
    sClients Client;

    vector<string>vClientData;
    vClientData = SplitString(Line, Seperator);

    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);

    return Client;
}

vector <sClients> LoadClientDataFromFile(string FileName)
{
    fstream MyFile;
    vector <sClients> vClient;

    MyFile.open(FileName, ios::in);
    if (MyFile.is_open())
    {
        string Line;
        sClients Client;

        while (getline(MyFile,Line))
        {
            Client = ConvertLineDataToRecord(Line);

            vClient.push_back(Client);
        }
        MyFile.close();
    }

    return vClient;
}

void PrintClientCard(sClients Client)
{
    cout << "\nThe Following are the client details:\n";
    cout << "\nAccount Numer: " << Client.AccountNumber;
    cout << "\nPin Code     : " << Client.PinCode;
    cout << "\nName         : " << Client.Name;
    cout << "\nPhone Number : " << Client.Phone;
    cout << "\nBalance      : " << Client.AccountBalance;
    cout << endl;
}

bool FindClientByAccountNumber(string AccountNumber, sClients & Clients)
{
    vector<sClients>vClients;
    vClients = LoadClientDataFromFile(ClientsFileName);

    for (sClients C : vClients)
    {
        if (C.AccountNumber == AccountNumber)
        {
            Clients = C;

            return true;
        }
       
    }

    return false;
}
int main()
{
    string AccountNumber = ReadAccountNumberOfClient();

    sClients Client;

    if (FindClientByAccountNumber(AccountNumber, Client))
    {
        PrintClientCard(Client);
    }
    else
    {
        cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!";
    }
    
    system("pause>0");
    return 0;
}