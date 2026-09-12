#pragma once

#include "clsScreen.h"
#include <iomanip>
#include "clsUser.h"
#include <iostream>

class clsLoginRegisterScreen : protected clsScreen
{
private:

    static void _PrintUsersLoginRegisterLine(clsUser::stLoginRegisterRecord LoginRegisterRecord)
    {

        cout << setw(8) << left << "" << "| " << setw(40) << left << LoginRegisterRecord.DateTime;
        cout << "| " << setw(20) << left << LoginRegisterRecord.UserName;
        cout << "| " << setw(17) << left << LoginRegisterRecord.Password;
        cout << "| " << setw(15) << left << LoginRegisterRecord.Permissions;
    }

public:

    static void ShowLoginRegisterList()
    {

        if (!_CheckAccessRights(clsUser::enPermissions::pShowLogInRegister))
        {
            return;
        }

        vector <clsUser::stLoginRegisterRecord> vLoginRegisterRecord = clsUser::GetLoginRegisterList();

        string Title = "\t Login Register List Screen";
        string SubTitle = "\t   (" + to_string(vLoginRegisterRecord.size()) + ") Record(s).";

        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(40) << "Date/Time";
        cout << "| " << left << setw(20) << "UserName";
        cout << "| " << left << setw(17) << "Password";
        cout << "| " << left << setw(15) << "Permissions";
        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        if (vLoginRegisterRecord.size() == 0)
            cout << "\t\t\t\tNo Login Users Registered In the System!";
        else
        {
            for (clsUser::stLoginRegisterRecord Record : vLoginRegisterRecord)
            {
                _PrintUsersLoginRegisterLine(Record);
                cout << endl;
            }
            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;
        }
    }
};

