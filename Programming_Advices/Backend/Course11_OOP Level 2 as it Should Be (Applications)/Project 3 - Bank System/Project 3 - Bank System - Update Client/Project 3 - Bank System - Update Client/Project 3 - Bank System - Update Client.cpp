// Project 3 - Bank System - Update Client.

#include <iostream>
#include "clsBankClient.h"
#include "clsInputValidate.h"


void ReadClientInfo(clsBankClient& Client)
{
    cout << "\nEnter FirstName: ";
    Client.FirstName = clsInputValidate::ReadString();

    cout << "\nEnter LastName: ";
    Client.LastName = clsInputValidate::ReadString();

    cout << "\nEnter Email: ";
    Client.Email = clsInputValidate::ReadString();

    cout << "\nEnter Phone: ";
    Client.Phone = clsInputValidate::ReadString();

    cout << "\nEnter PinCode: ";
    Client.PinCode = clsInputValidate::ReadString();

    cout << "\nEnter Account Balance: ";
    Client.AccountBalance = clsInputValidate::ReadFloatNumber();
}

void UpdateClient()
{
    string AccountNumber = "";

    cout << "\nPlease Enter Client Account Number: ";
    AccountNumber = clsInputValidate::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        cout << "\nAccount Number Is Not Found, Choose Another One: ";
        AccountNumber = clsInputValidate::ReadString();
    }

    clsBankClient Client = clsBankClient::Find(AccountNumber);
    Client.Print();

    cout << "\n\nUpdate Client Info:";
    ReadClientInfo(Client);

    clsBankClient::enSaveResults SaveResult;

    SaveResult = Client.Save();

    switch (SaveResult)
    {
    case clsBankClient::svSucceeded:
    {
        cout << "\nAccount Update Successfully :-)";
        Client.Print();

        break;
    }

    case clsBankClient::svFaildEmptyObject:
    {
        cout << "\nError Account Was Not Saved Because It's Empty";

        break;
    }
   

    }
}

int main()

{

    UpdateClient();

    system("pause>0");
    return 0;
}