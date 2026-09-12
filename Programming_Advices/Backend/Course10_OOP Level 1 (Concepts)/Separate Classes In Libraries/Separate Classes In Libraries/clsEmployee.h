#pragma once

#include <iostream>
#include "clsPerson.h"


using namespace std;
class clsEmployee : public clsPerson
{
private:

    string _Title;
    string _Department;
    float _Salary;


public:

    clsEmployee(short ID, string FirstName, string LastName, string Email, string Phone, string Title, string Department, float Salary)
        : clsPerson(ID, FirstName, LastName, Email, Phone)
    {
        _Title = Title;
        _Department = Department;
        _Salary = Salary;
    }

    void setTitle(string Title)
    {
        _Title = Title;
    }
    string Title()
    {
        return _Title;
    }

    void setSalary(float Salary)
    {
        _Salary = Salary;
    }
    float Salary()
    {
        return _Salary;
    }

    void setDepartment(string Department)
    {
        _Department = Department;
    }
    string Department()
    {
        return _Department;
    }

    // The Print() function is overridden in the derived class (Function Overriding)

    void Print()
    {

        cout << "\nInfo: \n";
        cout << "___________________________\n";
        cout << "ID        : " << ID();
        cout << "\nFirstName : " << FirstName();
        cout << "\nLastName  : " << LastName();
        cout << "\nFullName  : " << FullName();
        cout << "\nEmail     : " << Email();
        cout << "\nPhone     : " << Phone();
        cout << "\nTitle     : " << Title();
        cout << "\nDepartment: " << Department();
        cout << "\nSalary    : " << Salary();

        cout << "\n___________________________\n";
    }


};


