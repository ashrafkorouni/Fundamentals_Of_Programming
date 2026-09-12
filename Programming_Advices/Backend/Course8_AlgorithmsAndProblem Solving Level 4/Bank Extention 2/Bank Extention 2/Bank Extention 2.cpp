#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;

enum enManageUsersMenueOptions
{
    ListUsers = 1,
    AddUsers = 2,
    DeleteUser = 3,
    UpdateUser = 4,
    FindUser = 5,
    Main_Menue = 6
};

enum enUserPermissions
{
    pListClients = 1,
    pAddClient = 2,
    pDeleteClient = 4,
    pUpdateClient = 8,
    pFindClient = 16,
    pTransactions = 32,
    pManageUsers = 64,
    pFullAccess = -1 
};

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
    ManageUsers = 7,
    logOut = 8
};

struct stClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance = 0.0;
    bool MarkForDelete = false;
};

struct stUser
{
    string Username;
    string Password;
    short Permissions;
    bool MarkForDelete = false;
};

stUser CurrentUser;

const string FileClientsName = "Clients.txt";
const string FileUsersName = "Users.txt";

void ShowMainMenue();
void ShowTransactionsMenueScreen();
void ShowManageUsersScreen();
bool CheckAccessPermission(enUserPermissions Permission);
void Login();

vector <string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    size_t pos = 0;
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

stUser ConvertUserLineDataToRecord(string LineData, string Seperator = "#//#")
{
    vector <string> vUserData;
    stUser User;

    vUserData = SplitString(LineData, Seperator);
    
    User.Username = vUserData[0];
    User.Password = vUserData[1];
    User.Permissions = stoi(vUserData[2]);
    
    return User;
}

stClient ConvertClientLineDataToRecord(string LineData, string Seperator = "#//#")
{
    vector<string> vClientData;
    stClient Client;

    vClientData = SplitString(LineData, Seperator);
    if (vClientData.size() >= 5)
    {
        Client.AccountNumber = vClientData[0];
        Client.PinCode = vClientData[1];
        Client.Name = vClientData[2];
        Client.Phone = vClientData[3];
        Client.AccountBalance = stod(vClientData[4]);
    }
    return Client;
}

string ConvertRecordDataToLine(stClient ClientRecord, string Seperator = "#//#")
{
    string ClientDataLine = "";

    ClientDataLine += ClientRecord.AccountNumber + Seperator;
    ClientDataLine += ClientRecord.PinCode + Seperator;
    ClientDataLine += ClientRecord.Name + Seperator;
    ClientDataLine += ClientRecord.Phone + Seperator;
    ClientDataLine += to_string(ClientRecord.AccountBalance);

    return ClientDataLine;
}

string ConvertUserRecordDataToLine(stUser User, string Seperator = "#//#")
{
    string UserDateLine = "";

    UserDateLine += User.Username + Seperator;
    UserDateLine += User.Password + Seperator;
    UserDateLine += to_string(User.Permissions);

    return UserDateLine;
}

bool ClientExistsByAccountNumber(string AccountNumber, string FileName)
{
    vector <stClient> vClient;
    fstream MyFile;

    MyFile.open(FileName, ios::in);//Read Only

    if (MyFile.is_open())
    {
        string Line;
        stClient Client;

        while (getline(MyFile, Line))
        {
            Client = ConvertClientLineDataToRecord(Line);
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

bool UserExistsByUserName(string UserName, string FileName)
{
    fstream MyFile;
    MyFile.open(FileName, ios::in);//Read Only

    if (MyFile.is_open())
    {
        string Line;
        stUser User;

        while (getline(MyFile, Line))
        {
            User = ConvertUserLineDataToRecord(Line);

            if (User.Username == UserName)
            {
                MyFile.close();
                return true;
            }
        }

        MyFile.close();
    }

    return false;
}

stClient ReadNewClient()
{
    stClient Client;

    cout << "Enter Account Number? ";
    getline(cin >> ws, Client.AccountNumber);
    while (ClientExistsByAccountNumber(Client.AccountNumber, FileClientsName))
    {
        cout << "\nClient with [" << Client.AccountNumber <<
            "] already exists, Enter another account number \n";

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

short ReadUserPermissions()
{
    short Permissions = 0;
    char Answer = 'n';

    cout << "\nDo you want to give full access? y/n? ";
    cin >> Answer;

    if (tolower(Answer) == 'y')
        return enUserPermissions::pFullAccess;

    cout << "\n\nDo you want to give access to: \n";

    cout << "\nShow Client List? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pListClients;

    cout << "\nAdd New Client? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pAddClient;

    cout << "\nDelete Client? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pDeleteClient;

    cout << "\nUpdate Client? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pUpdateClient;

    cout << "\nFind Client? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pFindClient;

    cout << "\nTransactions? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pTransactions;

    cout << "\nManage Users? y/n? ";
    cin >> Answer;
    if (tolower(Answer) == 'y')
        Permissions += enUserPermissions::pManageUsers;

    return Permissions;
    
}

stUser ReadNewUser()
{
    stUser User;

    cout << "Enter Username? ";
    getline(cin >> ws, User.Username);

    while (UserExistsByUserName(User.Username,FileUsersName))
    {
        cout << "\nUser with [" << User.Username <<
            "] already exists, Enter another Username \n";

        cout << "Enter Username? ";
        getline(cin >> ws, User.Username);
    }

    cout << "Enter Password? ";
    getline(cin, User.Password);

    User.Permissions = ReadUserPermissions();

    return User;
}

vector <stClient> LoadClientDataFromFile(string FileName)
{
    fstream MyFile;
    vector<stClient> vClientData;

    MyFile.open(FileName, ios::in);

    if (MyFile.is_open())
    {
        string Line;

        while (getline(MyFile, Line))
        {
            stClient Client = ConvertClientLineDataToRecord(Line);
            vClientData.push_back(Client);
        }

        MyFile.close();
    }

    return vClientData;
}

vector <stUser> LoadUserDataFromFile(string FileName)
{
    fstream MyFile;
    vector<stUser> vUserData;

    MyFile.open(FileName, ios::in);

    if (MyFile.is_open())
    {
        string Line;

        while (getline(MyFile, Line))
        {
            stUser User = ConvertUserLineDataToRecord(Line);
            vUserData.push_back(User);
        }

        MyFile.close();
    }

    return vUserData;
}

void PrintClientRecordLine(stClient Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(10) << left << Client.PinCode;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(12) << left << Client.AccountBalance;
}

void PrintUserRecordLine(stUser User)
{
    cout << "| " << setw(15) << left << User.Username;
    cout << "| " << setw(10) << left << User.Password;
    cout << "| " << setw(40) << left << User.Permissions;
}

void PrintClientRecordBalanceLine(stClient Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.AccountBalance;
}

void ShowAccessDeniedMessage()
{
    cout << "\n------------------------------------\n";
    cout << "Access Denied!\n"
        "You don't have permission to do this,\n"
        "Please conact your Admin.";
    cout << "\n------------------------------------\n";
}

void PrintAllClientsData(vector <stClient> vClients)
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
        for (stClient& Client : vClients)
        {
            PrintClientRecordLine(Client);
            cout << endl;
        }
    }

    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
}

void PrintAllUsersData(vector <stUser> vUser)
{
    cout << "\n\t\t\t\t\tUser List (" << vUser.size() << ") User(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "| " << left << setw(15) << "Username";
    cout << "| " << left << setw(10) << "Password";
    cout << "| " << left << setw(40) << "Permissions";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    if (vUser.size() == 0)
    {
        cout << "\t\t\tNo Clients Available In The System!";
    }
    else
    {
        for (stUser& User : vUser)
        {
            PrintUserRecordLine(User);
            cout << endl;
        }
    }
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
}

void PrintTotalBalanceOfClients(vector<stClient> vClients)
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
        for (stClient& Client : vClients)
        {
            PrintClientRecordBalanceLine(Client);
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
    if (!CheckAccessPermission(enUserPermissions::pListClients))
    {
        ShowAccessDeniedMessage();
        return;
    }
    vector <stClient> vClient = LoadClientDataFromFile(FileClientsName);
    PrintAllClientsData(vClient);
}

void ShowAllUsersScreen()
{
    vector <stUser> vUser = LoadUserDataFromFile(FileUsersName);
    PrintAllUsersData(vUser);
}

void ShowTotalBalances()
{
    vector <stClient> vClient = LoadClientDataFromFile(FileClientsName);
    PrintTotalBalanceOfClients(vClient);
}

void PrintClientCard(stClient Client)
{
    cout << "\nThe following are the client details:\n";
    cout << "-----------------------------------";
    cout << "\nAccount Number :" << Client.AccountNumber;
    cout << "\nPin Code       :" << Client.PinCode;
    cout << "\nName           :" << Client.Name;
    cout << "\nPhone          :" << Client.Phone;
    cout << "\nBalance        :" << Client.AccountBalance;
    cout << "\n-----------------------------------\n";
}

void PrintUserCard(stUser User)
{
    cout << "\nThe following are the User details:\n";
    cout << "-------------------------------------";
    cout << "\nUsername :" << User.Username;
    cout << "\nPassword :" << User.Password;
    cout << "\nPermissions :" << User.Permissions;
    cout << "\n-----------------------------------\n";
}

bool FindClientByAccountNumber(string AccountNumber, stClient& Client, vector <stClient> vClient)
{
     
    for (stClient C : vClient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            Client = C;
            return true;
        }
    }
    return false;
}

bool FindUserByUsername(string Username, vector <stUser> vUsers, stUser& User)
{
    for (stUser U : vUsers)
    {
        if (U.Username == Username)
        { User = U;
        return true;
        }
    } 
    return false;
}

bool FindUserByUsernameAndPassword(string UserName, string Password, stUser& User)
{
    vector <stUser> vUser = LoadUserDataFromFile(FileUsersName);

    for (stUser U : vUser)
    {
        if (U.Username == UserName && U.Password == Password)
        {
            User = U;
            return true;
        }
    }

    return false;
}

stClient ChangeClientRecord(string AccountNumber)
{
    stClient Client;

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

stUser ChangeUserRecord(string Username)
{
    stUser User;

    User.Username = Username;

    cout << "Enter Password? ";
    getline(cin >> ws, User.Password);

    User.Permissions = ReadUserPermissions();

    return User;
}

bool MarkClientForDeleteByAccountNumber(string AccountNumber, vector <stClient>& vClient)
{
    for (stClient& C : vClient)
    {
        if (C.AccountNumber == AccountNumber)
        {
            C.MarkForDelete = true;
            return true;
        }
    }
    return false;
}

bool MarkUserForDeleteByUsername(string Username, vector <stUser>& vUser)
{
    for (stUser& User : vUser)
    {
        if (User.Username == Username)
        {
            User.MarkForDelete = true;
            return true;
        }
    }
    return false;
}

vector <stClient> SaveClientDataToFile(string FileName, vector <stClient> vClient)
{
    fstream MyFile;

    MyFile.open(FileName, ios::out);
    string DataLine;

    if (MyFile.is_open())
    {
        for (stClient C : vClient)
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

vector <stUser> SaveUserDataToFile(string FileName, vector<stUser> vUser)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out);

    string DataLine;

    if (MyFile.is_open())
    {
        for (stUser U : vUser)
        {
            if (U.MarkForDelete == false)
            {
                DataLine = ConvertUserRecordDataToLine(U);
                MyFile << DataLine << endl;
            }
        }

        MyFile.close();
    }

    return vUser;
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
    stClient Client;
    Client = ReadNewClient();
    AddDataLineToFile(FileClientsName, ConvertRecordDataToLine(Client));
}

void AddNewUser()
{
    stUser User;
    User = ReadNewUser();
    AddDataLineToFile(FileUsersName, ConvertUserRecordDataToLine(User));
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

void AddNewUsers()
{
    char AddMore = 'n';
    do
    {
        cout << "Adding New User:\n\n";
        AddNewUser();
        cout << "\nUser Added Successfuly, Do you want to add more Users? Y/N?";
        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');
}

bool DeleteClientDataByAccountNumber(string AccountNumber, vector <stClient>& vClient)
{
    stClient CLient;
    char Answer = 'n';

    if (FindClientByAccountNumber(AccountNumber, CLient, vClient))
    {
        PrintClientCard(CLient);

        cout << "\nAre you sure you want to delete this account? Y/N?";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            MarkClientForDeleteByAccountNumber(AccountNumber, vClient);
            SaveClientDataToFile(FileClientsName, vClient);

            //Refresh Clients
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
    return false;
}

bool DeleteUserDataByUsername(string Username, vector<stUser>& vUser)
{
    stUser User;
    char Answer = 'n';

    if (Username == "Admin")
    {
        cout << "\n\nYou cannot delete this user.";
        return false;
    }

    if (FindUserByUsername(Username, vUser, User))
    {

        PrintUserCard(User);

        cout << "\nAre you sure you want to delete this User? Y/N?";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            MarkUserForDeleteByUsername(Username, vUser);
            SaveUserDataToFile(FileUsersName, vUser);

            //Refresh Users
            vUser = LoadUserDataFromFile(FileUsersName);

            cout << "\n\nUser Deleted Successfuly";
            return true;
        }
    }
    else
    {
        cout << "\nClient with Username (" << Username << ") is not found..\n";
        return false;
    }

    return false;
}

bool UpdateClientDataByAccountNumber(string AccountNumber, vector<stClient>& vClient)
{
    char Answer = 'n';
    stClient Client;

    if (FindClientByAccountNumber(AccountNumber, Client, vClient))
    {
        PrintClientCard(Client);

        cout << "\n\nAre you sure you want to update this client? Y/N?";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            for (stClient& C : vClient)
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

    return false;
}

bool UpdateUserDataByUsername(string Username, vector <stUser>& vUser)
{
    stUser User;
    char Answer = 'n';

    if (FindUserByUsername(Username, vUser, User))
    {
        PrintUserCard(User);

        cout << "\n\nAre you sure you want to update this User? Y/N?";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            for (stUser& User : vUser)
            {
                if (User.Username == Username)
                {
                    User = ChangeUserRecord(Username);
                    break;
                }
            }

            SaveUserDataToFile(FileUsersName, vUser);

            cout << "\n\nUser Updated Successfully.";
            return true;
        }
    }
    else
    {
        cout << "\nClient with Username (" << Username << ") is Not Found!\n";
        return  false;
    }

    return false;

}

bool DepositAmountToAccount(string AccountNumber, vector <stClient>& vClient)
{
    double AmountToDeposit = 0.0;
    char Answer = 'n';
    stClient Client;

    if (FindClientByAccountNumber(AccountNumber, Client, vClient))
    {
        PrintClientCard(Client);

        cout << "\nPlease enter the amount you want to deposit? ";
        cin >> AmountToDeposit;

        cout << "\n\nAre you sure you want perform this transaction? Y/N ? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            for (stClient& C : vClient)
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
    return false;
}

bool WithdrawAmountFromAccount(string AccountNumber, vector<stClient>& vClient)
{
    double AmountToWithdraw = 0.0;
    char Answer = 'n';
    stClient Client;

    if (FindClientByAccountNumber(AccountNumber, Client, vClient))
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
            for (stClient& C : vClient)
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
    return false;
}

string ReadClientAccountNumber()
{
    string AccNumber;
    cout << "Enter Account Number:";
    cin >> AccNumber;
    return AccNumber;
}

string ReadUsername()
{
    string UserName;
    cout << "Enter Username? ";
    getline(cin >> ws, UserName);
    return UserName;
}

void ShowListUsersScreen()
{
    ShowAllUsersScreen();
}

void ShowAddUsersScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tAdd User Screen\n";
    cout << "--------------------------------------------\n";

    AddNewUsers();
}

void ShowDeleteUsersScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tDelete User Screen\n";
    cout << "--------------------------------------------\n";
    vector <stUser> vUser;

    vUser = LoadUserDataFromFile(FileUsersName);
    string Username = ReadUsername();

    DeleteUserDataByUsername(Username, vUser);
}

void ShowUpdateUsersScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tUpdate User Screen\n";
    cout << "--------------------------------------------\n";
    vector <stUser> vUser;
    vUser = LoadUserDataFromFile(FileUsersName);

    string Username = ReadUsername();

    UpdateUserDataByUsername(Username, vUser);
}

void ShowDeleteClientScreen()
{
    if (!CheckAccessPermission(enUserPermissions::pDeleteClient))
    {
        ShowAccessDeniedMessage();
        return;
    }

    cout << "--------------------------------------------\n";
    cout << "\t\tDelete Client Screen\n";
    cout << "--------------------------------------------\n";

    vector<stClient> vClient = LoadClientDataFromFile(FileClientsName);
    string AccountNumber = ReadClientAccountNumber();

    DeleteClientDataByAccountNumber(AccountNumber, vClient);
}

void ShowUpdateClientScreen()
{
    if (!CheckAccessPermission(enUserPermissions::pUpdateClient))
    {
        ShowAccessDeniedMessage();
        return;
    }

    cout << "--------------------------------------------\n";
    cout << "\t\tUpdate Client Screen\n";
    cout << "--------------------------------------------\n";

    vector <stClient> vClient = LoadClientDataFromFile(FileClientsName);
    string AccountNumber = ReadClientAccountNumber();

    UpdateClientDataByAccountNumber(AccountNumber, vClient);
}

void ShowAddNewClientScreen()
{
    if (!CheckAccessPermission(enUserPermissions::pAddClient))
    {
        ShowAccessDeniedMessage();
        return;
    }

    cout << "--------------------------------------------\n";
    cout << "\t\tAdd Client Screen\n";
    cout << "--------------------------------------------\n";

    AddNewClients();
}

void ShowFindClientScreen()
{
    if (!CheckAccessPermission(enUserPermissions::pFindClient))
    {
        ShowAccessDeniedMessage();
        return;
    }

    cout << "\n--------------------------------------------\n";
    cout << "\tFind Client Screen";
    cout << "\n--------------------------------------------\n";

    vector <stClient> vClient =
        LoadClientDataFromFile(FileClientsName);

    stClient Client;
    string AccountNumber = ReadClientAccountNumber();

    if (FindClientByAccountNumber(AccountNumber, Client, vClient))
        PrintClientCard(Client);
    else
        cout << "\nClient With Account Number (" << AccountNumber << ") Is Not Found!";
}

void ShowFindUserScreen()
{
    cout << "\n--------------------------------------------\n";
    cout << "\tFind User Screen"; 
    cout << "\n--------------------------------------------\n";

    vector <stUser> vUser = LoadUserDataFromFile(FileUsersName);

    stUser User;
    string Username = ReadUsername();

    if (FindUserByUsername(Username, vUser, User))
        PrintUserCard(User);
    else
        cout << "\nUser With Username (" << Username << ") Is Not Found!";
}

void ShowEndScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tProgram Ends :-)\n";
    cout << "--------------------------------------------\n";
    system("pause>0");
}

void ShowDepositScreen()
{
    cout << "\n--------------------------------------------\n";
    cout << "\tDeposit Screen";
    cout << "\n--------------------------------------------\n";
    string AccounNumber = ReadClientAccountNumber();

    vector <stClient> vClient = LoadClientDataFromFile(FileClientsName);

    DepositAmountToAccount(AccounNumber, vClient);
}

void ShowWithdrawScreen()
{
    cout << "\n--------------------------------------------\n";
    cout << "\tWithdraw Screen\n";
    cout << "\n--------------------------------------------\n";

    string AccounNumber = ReadClientAccountNumber();
    vector <stClient> vClient = LoadClientDataFromFile(FileClientsName);

    WithdrawAmountFromAccount(AccounNumber, vClient);
}

void ShowTotalBalancesScreen()
{
    ShowTotalBalances();
}

bool CheckAccessPermission(enUserPermissions PermissionToCheck)
{
    if (CurrentUser.Permissions == enUserPermissions::pFullAccess)
        return true;

    if ((PermissionToCheck & CurrentUser.Permissions) == PermissionToCheck)
        return true;
    else
        return false;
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

void GoBackToManageUsersMenue()
{
    cout << "\n\nPress Any Key To Go Back To Manage Users Menue...\n";
    system("Pause>0");
    ShowManageUsersScreen();
}

short ReadTransactionsMenueOptions()
{
    short Choice = 0;

    do
    {
        cout << "Choose what do you want to do? [1 to 4]?";
        cin >> Choice;

    } while (Choice < 1 || Choice > 4);

    return Choice;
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
        ShowMainMenue();
        break;
    }
}

void ShowTransactionsMenueScreen()
{
    if (!CheckAccessPermission(enUserPermissions::pTransactions))
    {
        ShowAccessDeniedMessage();
        GoBackToMainMenue();
        return;
    }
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

short ReadMainMenueOption()
{
    short Choice = 0;

    do
    {
        cout << "Choose what do you want to do? [1 to 8]?";
        cin >> Choice;

    } while (Choice < 1 || Choice > 8);

    return Choice;
}

void PerformManageUsersOption(enManageUsersMenueOptions Option)
{
    switch (Option)
    {
    case enManageUsersMenueOptions::ListUsers:
        system("cls");
        ShowListUsersScreen();
        GoBackToManageUsersMenue();
        break;
    case enManageUsersMenueOptions::AddUsers:
        system("cls");
        ShowAddUsersScreen();
        GoBackToManageUsersMenue();
        break;
    case enManageUsersMenueOptions::DeleteUser:
        system("cls");
        ShowDeleteUsersScreen();
        GoBackToManageUsersMenue();
        break;
    case enManageUsersMenueOptions::UpdateUser:
        system("cls");
        ShowUpdateUsersScreen();
        GoBackToManageUsersMenue();
        break;
    case enManageUsersMenueOptions::FindUser:
        system("cls");
        ShowFindUserScreen();
        GoBackToManageUsersMenue();
        break;
    case enManageUsersMenueOptions::Main_Menue:
        ShowMainMenue();
        break;
    }
}

short ReadManageUserMenueOption()
{
    short Choice = 0;

    do
    {
        cout << "Choose what do you want to do? [1 to 6]?";
        cin >> Choice;

    } while (Choice < 1 || Choice > 6);

    return Choice;
}

void ShowManageUsersScreen()
{
    if (!CheckAccessPermission(enUserPermissions::pManageUsers))
    {
        ShowAccessDeniedMessage();
        GoBackToMainMenue();
        return;
    }
    system("cls");
    cout << "================================================\n";
    cout << "\t\tManage Users Menue Screen\n";
    cout << "================================================\n";
    cout << "\t[1] List Users.\n";
    cout << "\t[2] Add New User.\n";
    cout << "\t[3] Delete User.\n";
    cout << "\t[4] Update User.\n";
    cout << "\t[5] Find User.\n";
    cout << "\t[6] Main Menue.\n";
    cout << "================================================\n";

    PerformManageUsersOption((enManageUsersMenueOptions)ReadManageUserMenueOption());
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
        ShowAddNewClientScreen();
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
    case enMainMenueOptions::ManageUsers:
        system("cls");
        ShowManageUsersScreen();
        break;
    case enMainMenueOptions::logOut:
        system("cls");
        Login();

        break;

    }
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
    cout << "\t[7] Manage Users.\n";
    cout << "\t[8] Logout.\n";
    cout << "================================================\n";

    PerformMainMenueOption((enMainMenueOptions)ReadMainMenueOption());
}

bool LoadUserInfo(string Username, string Password)
{
    if (FindUserByUsernameAndPassword(Username, Password, CurrentUser))
        return true;
    else
        return false;
}

void ShowLoginScreen()
{
    cout << "--------------------------------------------\n";
    cout << "\t\tLogin Screen\n";
    cout << "--------------------------------------------\n";
}

void Login()
{
    bool LoginFaild = false;

    string Username, Password;
    do
    {
        system("cls");

        ShowLoginScreen();

        if (LoginFaild)
        {
            cout << "Invalid Username/Password!\n";
        }

        cout << "Enter Username? ";
        cin >> Username;

        cout << "Enter Password? ";
        cin >> Password;

        LoginFaild = !LoadUserInfo(Username, Password);

    } while (LoginFaild);

    ShowMainMenue();
}

int main()
{
    Login();

    system("pause>0");
    return 0;
}
