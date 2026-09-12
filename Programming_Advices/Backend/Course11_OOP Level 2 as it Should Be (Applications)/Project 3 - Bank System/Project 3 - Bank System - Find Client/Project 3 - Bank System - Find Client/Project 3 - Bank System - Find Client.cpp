// Project 3 - Bank System - Find Client.

#include <iostream>
#include "clsBankClient.h"
using namespace std;


int main()
{

    clsBankClient Client1 = clsBankClient::Find("A101");
    Client1.Print();

    clsBankClient Client2 = clsBankClient::Find("A102", "1234");
    Client2.Print();

    clsBankClient Client3 = clsBankClient::Find("A103");
    Client3.Print();

    cout<< clsBankClient::IsClientExist("A101");


















    /*clsBankClient Client3 = clsBankClient::Find("A103");
    Client3.Print();

    clsBankClient Client4 = clsBankClient::Find("A104", "1234");
    Client4.Print();

    clsBankClient Client5 = clsBankClient::Find("A105");
    Client5.Print();

    clsBankClient Client6 = clsBankClient::Find("A106");
    Client6.Print();*/
    system("pause>0");
    return 0;
}