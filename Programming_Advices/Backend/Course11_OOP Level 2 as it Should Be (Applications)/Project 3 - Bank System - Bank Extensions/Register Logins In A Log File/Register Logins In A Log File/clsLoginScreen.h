#pragma once

#include "clsUser.h"
#include "clsScreen.h"
#include "Global.h"
#include "clsMainScreen.h"

class clsLoginScreen : protected clsScreen
{
private:

	static bool _Login()
	{
		bool LoginFaild = false;
		short FailedLoginCount = 0;

		string Username, Password;

		do
		{

			if (LoginFaild)
			{
				FailedLoginCount++;

				cout << "\nInValaid, Username/Password!";
				cout << "\nYou Have " << (3 - FailedLoginCount) << " Trails(s) ";
				cout << "To Login.\n\n";
			}

			if (FailedLoginCount == 3)
			{
				cout << "\nYou Are Locked After " << FailedLoginCount << " Failed Trails.\n";
				return false;
			}

			cout << "Enter Username: ";
			cin >> Username;

			cout << "Enter Password: ";
			cin >> Password;

			CurrentUser = clsUser::Find(Username, Password);

			LoginFaild = CurrentUser.IsEmpty();

		} while (LoginFaild);

		CurrentUser.RegisterLogin();
		clsMainScreen::ShowMainMenue();
		return true;
	}

public:

	static bool ShowLoginScreen()
	{
		system("cls");
		_DrawScreenHeader("\t   Login Screen");

		return _Login();
	}

};

