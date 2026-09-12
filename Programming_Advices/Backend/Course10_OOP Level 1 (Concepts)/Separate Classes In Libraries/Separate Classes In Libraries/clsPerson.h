#pragma once

#include <iostream>
using namespace std;

class clsPerson
{
private:
    short _ID;
    string _FirstName;
    string _LastName;
    string _Email;
    string _Phone;

public:


    clsPerson(short ID, string FirstName, string LastName, string Email, string Phone)
    {
        _ID = ID;
        _FirstName = FirstName;
        _LastName = LastName;
        _Email = Email;
        _Phone = Phone;
    }
    short ID()
    {
        return _ID;
    }

    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }
    string FirstName()
    {
        return _FirstName;
    }

    void setLastName(string LastName)
    {
        _LastName = LastName;
    }
    string LastName()
    {
        return _LastName;
    }

    string FullName()
    {
        return _FirstName + " " + _LastName;
    }

    void setEmail(string Email)
    {
        _Email = Email;
    }
    string Email()
    {
        return _Email;
    }

    void setPhone(string Phone)
    {
        _Phone = Phone;
    }
    string Phone()
    {
        return _Phone;
    }

    void Print()
    {
        cout << "\nInfo: \n";
        cout << "___________________________\n";
        cout << "ID       : " << _ID;
        cout << "\nFirstName: " << _FirstName;
        cout << "\nLastName : " << _LastName;
        cout << "\nFullName : " << FullName();
        cout << "\nEmail    : " << _Email;
        cout << "\nPhone    : " << _Phone;
        cout << "\n___________________________\n";
    }

    void SendEmail(string Subject, string Body)
    {
        cout << "\nThe Following Massege Sent Successfully To Email: "
            << _Email << endl;
        cout << "Subject: " << Subject;
        cout << "\nBody: " << Body;
    }

    void SendSMS(string Body)
    {
        cout << "\n\nThe Following SMS Sent Successfully To Phone: "
            << _Phone << endl;
        cout << Body;
    }

};

