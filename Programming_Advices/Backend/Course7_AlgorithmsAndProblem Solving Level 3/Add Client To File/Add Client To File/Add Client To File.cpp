#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const string ClientsFileName = "Client.txt";

struct stClientData
{
    string AccountNumber;
    string PinCode;
    string Name;
    string PhoneNumber;
    double AccountBalance;
};

stClientData ReadNewClient()
{
    stClientData Client;

    cout << "Enter Account Number? ";
    getline(cin >> ws, Client.AccountNumber);

    cout << "Enter PinCode? ";
    getline(cin, Client.PinCode);

    cout << "Enter Name? ";
    getline(cin, Client.Name);

    cout << "Enter Phone? ";
    getline(cin, Client.PhoneNumber);

    cout << "Enter Account Balance? ";
    cin >> Client.AccountBalance;

    return Client;
}

string ConvertRecordToLine(stClientData Client, string Seperator = "#//#")
{
    string stClientRecord = "";


    stClientRecord += Client.AccountNumber + Seperator;
    stClientRecord += Client.PinCode + Seperator;
    stClientRecord += Client.Name + Seperator;
    stClientRecord += Client.PhoneNumber + Seperator;
    stClientRecord += to_string(Client.AccountBalance);

    return stClientRecord;
}

void AddDateLineToFile(string FileName, string sDataLine)
{
    fstream File;

    File.open(FileName, ios::out | ios::app);
    
    if (File.is_open())
    {
        File << sDataLine << endl;

        File.close();
    }

}

void AddNewClient()
{
    stClientData Client;
    Client = ReadNewClient();
    AddDateLineToFile(ClientsFileName, ConvertRecordToLine(Client));

}

void AddClient()
{
    char AddMore = 'Y';

    do {

        system("cls");

        cout << "Adding New Client:\n\n";

        AddNewClient();

        cout << "\n\nClient Added Successfully, Do You Want To Add More Clients?";

        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');
}

int main()
{
    AddClient();

    system("pause>0");
}