#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;

const string FileClientsName = "Clients.txt";

void ShowMainMenue();

void ShowTransactionsMenueScreen();

enum enTransactionsMenueOptions
{
    Deposit = 1, WithDraw = 2, TotalBalnces = 3, MainMenue = 4
};

enum enMainMenueOptions
{
    ShowClientList = 1,
    AddClients = 2,
    DeleteClient = 3,
    UpdateClientInfo = 4,
    FindClient = 5,
    Transactions = 6,
    Exit = 7
};

struct sClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance = 0.0;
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

sClient ConvertLineDataToRecord(string LineData, string Seperator = "#//#")
{
    vector<string>vClientData;
    sClient Client;

    vClientData = SplitString(LineData, Seperator);

    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);

    return Client;
}

bool ClientExistsByAccountNumber(string AccountNumber, string FileName)
{
    vector <sClient> vClient;
    fstream MyFile;

    MyFile.open(FileName, ios::in);//Read Only
    if (MyFile.is_open())
    {
        string Line;
        sClient Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertLineDataToRecord(Line);

            if (Client.AccountNumber == AccountNumber)
            {
                MyFile.close();
                return true;
            }
            vClient.push_back(Client);
        }
        MyFile.close();
    }
    return false;
}

sClient ReadNewClient()
{
    sClient Client;

    cout << "Enter Account Number? ";
    getline(cin >> ws, Client.AccountNumber);
    while (ClientExistsByAccountNumber(Client.AccountNumber, FileClientsName))
    {
        cout << "\nClient with [" << Client.AccountNumber << "] already exists, Enter another account number \n";
        cout << "Enter Account Number? ";
        getline(cin >> ws, Client.AccountNumber);
    }
    cout << "Enter PinCode? ";
    getline(cin, Client.PinCode);

    cout << "Enter Name? ";
    getline(cin, Client.Name);

    cout << "Enter Phone? ";
    getline(cin, Client.Phone);

    cout << "Enter Account Balance? ";
    cin >> Client.AccountBalance;

    return Client;
}

vector <sClient> LoadClientDataFromFile(string FileName)
{
    fstream MyFile;
    vector<sClient>vClientData;

    MyFile.open(FileName, ios::in);

    if (MyFile.is_open())
    {
        string Line;
        sClient Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertLineDataToRecord(Line);

            vClientData.push_back(Client);
        }
        MyFile.close();
    }
    return vClientData;
}

bool FindClientByAccountNumber(string AccountNumber, sClient& Client)
{
    vector <sClient> vClient;
    vClient = LoadClientDataFromFile(FileClientsName);

    for (sClient C : vClient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            Client = C;
            return true;
        }
    }
    return false;
}

void PrintClientRecord(sClient Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(10) << left << Client.PinCode;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(12) << left << Client.AccountBalance;
}

void PrintClientTotalBalanceRecord(sClient Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.AccountBalance;
}

void PrintAllClientsData(vector <sClient> vClients)
{
    cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "| " << left << setw(15) << "Accout Number";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    if (vClients.size() == 0)
    {
        cout << "\t\t\tNo Clients Available In The System!";
    }
    else
    {
        for (sClient& Client : vClients)
        {
            PrintClientRecord(Client);
            cout << endl;
        }
    }

    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
}

void PrintClientCard(sClient Client)
{
    cout << "\n\nThe following are the client details:\n\n";
    cout << "Account Number :" << Client.AccountNumber;
    cout << "\nPin Code       :" << Client.PinCode;
    cout << "\nName           :" << Client.Name;
    cout << "\nPhone          :" << Client.Phone;
    cout << "\nBalance        :" << Client.AccountBalance << endl;
}

string ReadAccountNumber()
{
    string AccNumber;
    cout << "Enter Account Number:";
    cin >> AccNumber;
    return AccNumber;
}

bool MarkClientForDeletion(string AccountNumber, vector <sClient>& vClient)
{
    for (sClient& C : vClient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            C.MarkForDelete = true;
            return true;
        }
    }
    return false;
}

string ConvertRecordDataToLine(sClient ClientRecord, string Seperator = "#//#")
{
    string ClientDataLine;

    ClientDataLine += ClientRecord.AccountNumber + Seperator;
    ClientDataLine += ClientRecord.PinCode + Seperator;
    ClientDataLine += ClientRecord.Name + Seperator;
    ClientDataLine += ClientRecord.Phone + Seperator;
    ClientDataLine += to_string(ClientRecord.AccountBalance);

    return ClientDataLine;
}

vector <sClient> SaveClientDataToFile(string FileName, vector <sClient> vClient)
{

    fstream MyFile;

    MyFile.open(FileName, ios::out);

    string DataLine;

    if (MyFile.is_open())
    {
        for (sClient C : vClient)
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

bool DeleteClientDataByAccountNumber(string AccountNumber, vector <sClient>& vClient)
{
    sClient CLient;
    char Answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, CLient))
    {
        PrintClientCard(CLient);

        cout << "\nAre you sure you want to delete this account? Y/N?";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            MarkClientForDeletion(AccountNumber, vClient);
            SaveClientDataToFile(FileClientsName, vClient);

            vClient = LoadClientDataFromFile(FileClientsName);

            cout << "\n\nClient Deleted Successfuly";

            return true;
        }

    }
    else
    {
        cout << "\nClient with account number (" << AccountNumber << ") is not found..\n";
        return false;
    }
}

void AddDataLineToFile(string FileName, string sDataLine)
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

    sClient Client;
    Client = ReadNewClient();
    AddDataLineToFile(FileClientsName, ConvertRecordDataToLine(Client));

}

sClient ChangeClientRecord(string AccountNumber)
{
    sClient Client;
    Client.AccountNumber = AccountNumber;

    cout << "Enter PinCode? ";
    getline(cin >> ws, Client.PinCode);

    cout << "Enter Name? ";
    getline(cin, Client.Name);

    cout << "Enter Phone? ";
    getline(cin, Client.Phone);

    cout << "Enter Balance? ";
    cin >> Client.AccountBalance;

    return Client;
}

void AddNewClients()
{
    char AddMore = 'n';
    do
    {
        cout << "Adding New Client:\n\n";
        AddNewClient();
        cout << "\nClient Added Successfuly, Do you want to add more clients? Y/N?";
        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');

}

bool UpdateClientDataByAccountNumber(string AccountNumber, vector<sClient>& vClient)
{
    char Answer = 'n';
    sClient Client;

    if (FindClientByAccountNumber(AccountNumber, Client))
    {
        PrintClientCard(Client);

        cout << "\n\nAre you sure you want to update this client? Y/N?";
        cin >> Answer;
        if (Answer == 'Y' || Answer == 'y')
        {
            for (sClient& C : vClient)
            {
                if (C.AccountNumber == AccountNumber)
                {
                    C = ChangeClientRecord(AccountNumber);
                    break;
                }
            }

            SaveClientDataToFile(FileClientsName, vClient);

            cout << "\n\nClient Updated Successfully.";
            return true;
        }
    }
    else
    {
        cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!\n";
        return  false;
    }
}

bool DepositAmountToAccount(string AccountNumber, vector <sClient>& vClient)
{
    double AmountToDeposit = 0.0;
    char Answer = 'n';
    sClient Client;

    if (FindClientByAccountNumber(AccountNumber, Client))
    {
        PrintClientCard(Client);

        cout << "Please enter the amount you want to deposit? ";
        cin >> AmountToDeposit;

        cout << "\n\nAre you sure you want perform this transaction? Y/N ? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            for (sClient& C : vClient)
            {
                if (C.AccountNumber == AccountNumber)
                {
                    C.AccountBalance += AmountToDeposit;

                    SaveClientDataToFile(FileClientsName, vClient);

                    cout << "\n\nDone Successfuly. New Balance : " << C.AccountBalance;
                    return true;
                }

            }
        }
    }
    else
    {
        cout << "\nClient with Account Number (" << AccountNumber << ") Does Not Exist!\n";
        return  false;
    }

}

bool WithdrawAmountFromAccount(string AccountNumber, vector<sClient>& vClient)
{
    double AmountToWithdraw = 0.0;
    char Answer = 'n';
    sClient Client;

    if (FindClientByAccountNumber(AccountNumber, Client))
    {
        PrintClientCard(Client);

        cout << "Please enter the amount you want to withdraw? ";
        cin >> AmountToWithdraw;
        while (AmountToWithdraw > Client.AccountBalance)
        {
            cout << "Amount Exceeds the balance, You can withdraw up to: " << Client.AccountBalance;
            cout << "\nPlease enter the amount you want to withdraw? ";
            cin >> AmountToWithdraw;
        }

        cout << "\n\nAre you sure you want perform this transaction? Y/N ? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            for (sClient& C : vClient)
            {
                if (C.AccountNumber == AccountNumber)
                {
                    C.AccountBalance -= AmountToWithdraw;

                    SaveClientDataToFile(FileClientsName, vClient);

                    cout << "\n\nDone Successfuly. New Balance : " << C.AccountBalance;
                    return true;
                }

            }
        }
    }
    else
    {
        cout << "\nClient with Account Number (" << AccountNumber << ") Does Not Exist!\n";
        return  false;
    }
}

void PrintTotalBalanceOfClients(vector<sClient> vClients)
{
    double TotalBalances = 0.0;
    cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "| " << left << setw(15) << "Accout Number";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    if (vClients.size() == 0)
    {
        cout << "\t\t\tNo Clients Available In The System!";
    }
    else
    {
        for (sClient& Client : vClients)
        {
            PrintClientTotalBalanceRecord(Client);
            TotalBalances += Client.AccountBalance;
            cout << endl;
        }
    }

    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "\n\t\t\t\t\tTotal Balances = " << TotalBalances;
}

void ShowAllClientsScreen()
{
    vector <sClient> vClient = LoadClientDataFromFile(FileClientsName);

    PrintAllClientsData(vClient);
}

void ShowTotalBalancesScreen()
{
    vector <sClient> vClient = LoadClientDataFromFile(FileClientsName);

    PrintTotalBalanceOfClients(vClient);
}

void ShowAddClientScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tAdd Client Screen\n";
    cout << "--------------------------------------------\n";
    AddNewClients();
}

void ShowDeleteClientScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tDelete Client Screen\n";
    cout << "--------------------------------------------\n";
    string AccountNumber = ReadAccountNumber();
    vector<sClient> vClient = LoadClientDataFromFile(FileClientsName);
    DeleteClientDataByAccountNumber(AccountNumber, vClient);

}

void ShowUpdateClientScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tUpdate Client Screen\n";
    cout << "--------------------------------------------\n";
    string AccountNumber = ReadAccountNumber();
    vector <sClient> vClient = LoadClientDataFromFile(FileClientsName);
    UpdateClientDataByAccountNumber(AccountNumber, vClient);
}

void ShowEndScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tProgram Ends :-)\n";
    cout << "--------------------------------------------\n";
    system("pause>0");
}

void GoBackToMainMenue()
{
    cout << "\n\nPress Any Key To Go Back To Main Menue...\n";
    system("Pause>0");
    ShowMainMenue();
}

void GoBackToTransactionMenue()
{
    cout << "\n\nPress Any Key To Go Back To Transactions Menue...\n";
    system("Pause>0");
    ShowTransactionsMenueScreen();
}

void ShowFindClientScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tFind Client Screen\n";
    cout << "--------------------------------------------\n";
    string AccountNumber = ReadAccountNumber();
    sClient Client;
    if (FindClientByAccountNumber(AccountNumber, Client))

        PrintClientCard(Client);
    else
        cout << "\nClient With Account Number (" << AccountNumber << ") Is Not Found\n";
}

void ShowDepositScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tDeposit Screen\n";
    cout << "--------------------------------------------\n";
    string AccounNumber = ReadAccountNumber();
    vector <sClient> vClient = LoadClientDataFromFile(FileClientsName);
    DepositAmountToAccount(AccounNumber, vClient);
}

void ShowWithdrawScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tDeposit Screen\n";
    cout << "--------------------------------------------\n";
    string AccounNumber = ReadAccountNumber();
    vector <sClient> vClient = LoadClientDataFromFile(FileClientsName);
    WithdrawAmountFromAccount(AccounNumber, vClient);
}

void PerformMainMenueOption(enMainMenueOptions Option)
{

    switch (Option)
    {
    case enMainMenueOptions::ShowClientList:
        system("cls");
        ShowAllClientsScreen();
        GoBackToMainMenue();
        break;
    case enMainMenueOptions::AddClients:
        system("cls");
        ShowAddClientScreen();
        GoBackToMainMenue();
        break;
    case enMainMenueOptions::DeleteClient:
        system("cls");
        ShowDeleteClientScreen();
        GoBackToMainMenue();
        break;
    case enMainMenueOptions::UpdateClientInfo:
        system("cls");
        ShowUpdateClientScreen();
        GoBackToMainMenue();
        break;
    case enMainMenueOptions::FindClient:
        system("cls");
        ShowFindClientScreen();
        GoBackToMainMenue();
        break;
    case enMainMenueOptions::Transactions:
        system("cls");
        ShowTransactionsMenueScreen();
        break;
    case enMainMenueOptions::Exit:
        system("cls");
        ShowEndScreen();
        break;
    }
}

void PerformTransactionsMenueOption(enTransactionsMenueOptions Option)
{
    switch (Option)
    {
    case enTransactionsMenueOptions::Deposit:
        system("cls");
        ShowDepositScreen();
        GoBackToTransactionMenue();
        break;
    case enTransactionsMenueOptions::WithDraw:
        system("cls");
        ShowWithdrawScreen();
        GoBackToTransactionMenue();
        break;
    case enTransactionsMenueOptions::TotalBalnces:
        system("cls");
        ShowTotalBalancesScreen();
        GoBackToTransactionMenue();
        break;
    case enTransactionsMenueOptions::MainMenue:
        GoBackToMainMenue();
        break;
    }
}

short ReadMainMenueOption()
{
    short Choice = 0;
    do {
        cout << "Choose what do you want to do? [1 to 7]?";
        cin >> Choice;
    } while (Choice < 1 || Choice > 7);
    return Choice;
}

short ReadTransactionsMenueOptions()
{
    short Choice = 0;
    do {
        cout << "Choose what do you want to do? [1 to 4]?";
        cin >> Choice;
    } while (Choice < 1 || Choice > 4);
    return Choice;
}

void ShowMainMenue()
{
    system("cls");
    cout << "================================================\n";
    cout << "\t\tMain Menue Screen\n";
    cout << "================================================\n";
    cout << "\t[1] Show Client List.\n";
    cout << "\t[2] Add New Client.\n";
    cout << "\t[3] Delete Client.\n";
    cout << "\t[4] Update Client Info.\n";
    cout << "\t[5] Find Client.\n";
    cout << "\t[6] Transactions.\n";
    cout << "\t[7] Exit.\n";
    cout << "================================================\n";

    PerformMainMenueOption((enMainMenueOptions)ReadMainMenueOption());
}

void ShowTransactionsMenueScreen()
{
    system("cls");
    cout << "================================================\n";
    cout << "\t\tTransactions Menue Screen\n";
    cout << "================================================\n";
    cout << "\t[1] Deposit.\n";
    cout << "\t[2] Withdraw.\n";
    cout << "\t[3] Total Balance.\n";
    cout << "\t[4] Main Menue.\n";
    cout << "================================================\n";
    PerformTransactionsMenueOption((enTransactionsMenueOptions)ReadTransactionsMenueOptions());
}

int main()
{
    ShowMainMenue();

    system("pause>0");
    return 0;
}