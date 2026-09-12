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
    bool MarkForDelete = false;
};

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
    vector<string>vClientData = SplitString(Line, Seperator);

    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);

    return Client;
}

string ConvertRecordDataToLine(sClients ClientRecord,string seperator = "#//#")
{
    string LineClientData = "";

    LineClientData += ClientRecord.AccountNumber + seperator;
    LineClientData += ClientRecord.PinCode + seperator;
    LineClientData += ClientRecord.Name + seperator;
    LineClientData += ClientRecord.Phone + seperator;
    LineClientData += to_string(ClientRecord.AccountBalance);

    return LineClientData;
}

vector<sClients>LoadClientDataFromFile(string FileName)
{
    fstream File;
    vector<sClients>vClient;

    File.open(FileName, ios::in);

    if (File.is_open())
    {
        string Line;
        sClients Client;

        while (getline(File,Line))
        {
            Client = ConvertLineDataToRecord(Line);

            vClient.push_back(Client);
        }
        File.close();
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

bool FindClientByAccountNumber(string AccountNumber, vector <sClients>& vClient,sClients & Client)
{
    
    for (sClients & C : vClient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            Client = C;
            return true;

        }
    }

    return false;
}

bool MarkClientForDeleteByAccountNumber(string AccountNumber, vector<sClients>& vCLient)
{
    for (sClients& C : vCLient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            C.MarkForDelete = true;
            return true;
        }
    }
    return false;
}

vector<sClients> SaveClientDataToFile(string FileName, vector<sClients> vClient)
{
    fstream MyFile;
    
    MyFile.open(FileName, ios::out);

    string DataLine;

    if (MyFile.is_open())
    {
        for (sClients C : vClient)
        {
            if (C.MarkForDelete == false)
            {
                DataLine = ConvertRecordDataToLine(C);
                MyFile << DataLine << endl;
            }
        }
        MyFile.close();
    }
    return vClient;
}

bool DeleteClientByAccountNumber(string AccountNumber , vector<sClients> & vClient)
{
    sClients Client;
    char Answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, vClient, Client))
    {
        PrintClientCard(Client);

        cout << "Are you sure you want to delete this account? y/n?";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            MarkClientForDeleteByAccountNumber(AccountNumber, vClient);
            SaveClientDataToFile(ClientsFileName, vClient);

            vClient = LoadClientDataFromFile(ClientsFileName);

            cout << "\n\nClient Deleted seccessfuly...";
            return true;
        }
        
    }
    else
    {
        cout << "\nClient with account number (" << AccountNumber << ") is not found..";
        return false;
    }
    return false;
}

string ReadAccountNumber()
{
    string AccountNumber = "";
    cout << "Enter Account Number: ";
    cin >> AccountNumber;
    return AccountNumber;
}

int main()
{
    vector<sClients>vClient = LoadClientDataFromFile(ClientsFileName);
    string AccountNumber = ReadAccountNumber();

    DeleteClientByAccountNumber(AccountNumber, vClient);

    system("pause>0");
    return 0;
}