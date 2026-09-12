// Project 3 - Bank System - Total Balances.

#include <iostream>
#include <iomanip>
#include "clsBankClient.h"
#include "clsUtil.h"

void PrintClientRecordBalanceLine(clsBankClient Client)
{
    cout << "| " << left << setw(15) << Client.AccountNumber();
    cout << "| " << left << setw(40) << Client.FullName();
    cout << "| " << left << setw(12) << Client.AccountBalance;
}

void ShowTotalBalances()
{
    vector <clsBankClient> vClients = clsBankClient::GetClientsList();

    cout << "\n\t\t\t\tBalances List (" << vClients.size() << ") Client(s).";
    cout << "\n_________________________________________________________________";
    cout << "________________________________________\n" << endl;

    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Balance";

    cout << "\n_________________________________________________________________";
    cout << "________________________________________\n\n";

    if (vClients.size() == 0)
    {
        cout << "\t\t\t\tNo Clients Available In The System!";
    }

    else
    {
        for (clsBankClient Client : vClients)
        {
            PrintClientRecordBalanceLine(Client);
            cout << endl;
        }
    }

    double TotalBalances = clsBankClient::GetTotalBalances();

    cout << "\n_________________________________________________________________";
    cout << "________________________________________\n";
    
    cout << "\t\t\t\t\t  Total Balances: " << TotalBalances << endl;
    cout << "\t\t\t\t   ( " << clsUtil::NumberToText(TotalBalances) << " )" << endl;
}

int main()

{
    ShowTotalBalances();

    system("pause>0");
    return 0;
}