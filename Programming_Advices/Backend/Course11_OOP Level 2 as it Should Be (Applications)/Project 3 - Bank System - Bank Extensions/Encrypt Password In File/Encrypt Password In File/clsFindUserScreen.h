#pragma once

#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsUser.h"


class clsFindUserScreen : protected clsScreen
{
private:

	static void _PrintUser(clsUser User)
	{
		cout << "\nUser Card:";
		cout << "\n___________________";
		cout << "\nFirstName   : " << User.FirstName;
		cout << "\nLastName    : " << User.LastName;
		cout << "\nFull Name   : " << User.FullName();
		cout << "\nEmail       : " << User.Email;
		cout << "\nPhone       : " << User.Phone;
		cout << "\nUser Name   : " << User.UserName;
		cout << "\nPassword    : " << User.Password;
		cout << "\nPermissions : " << User.Permissions;
		cout << "\n___________________\n";

	}

public:

	static void ShowFindUserScreen()
	{
		_DrawScreenHeader("\tFind User Screen");

		string Username = "";
		
		cout << "\nPlease Enter Username: ";
		Username = clsInputValidate::ReadString();

		while (!clsUser::IsUserExist(Username))
		{
			cout << "\nUser Was Not Found, Please Enter Another One: ";
			Username = clsInputValidate::ReadString();
		}
		
		clsUser User = clsUser::Find(Username);

		if (!User.IsEmpty())
		{
			cout << "\nUser Found Successfully :-)\n";
		}
		else
		{
			cout << "\nUser Was Not Found\n";
		}

		_PrintUser(User);
		
	}
};

