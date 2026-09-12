// Homework - Developer Exercise.// Function Overriding.// Parameterized Constructor of the Base Class.

// Multi Level Inheritance : 
// class clsPerson => Super Class To clsEmployee => Level One.
// class clsEmployee => Derived Class From clsPerson, And Super Class To clsDeveloper => Level Two. 
// class clsDeveloper => Derived Class From clsEmployee => Level Three.
#include <iostream>
using namespace std;


// Base Class => Level One.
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

// Derived Class / Super Class => Level Two.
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

// Derived Class => Level Three.
class clsProgrammer : public clsEmployee
{
private:
    string _MainProgrammingLanguage;

public:
    clsProgrammer(short ID, string FirstName, string LastName, string Email
        , string Phone, string Title, string Department, float Salary, string MainProgrammingLanguage)
        : clsEmployee(ID, FirstName, LastName, Email, Phone, Title, Department, Salary)
    {
        _MainProgrammingLanguage = MainProgrammingLanguage;
    }

    // Set Property
    void setMainProgrammingLanguage(string MainProgrammingLanguage)
    {
        _MainProgrammingLanguage = MainProgrammingLanguage;
    }
    // Get Property
    string MainProgrammingLanguage()
    {
        return _MainProgrammingLanguage;
    }
    // Overriding Function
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
        cout << "\nPLanguage : " << MainProgrammingLanguage();
        cout << "\n___________________________\n";
    }
};


int main()
{
    clsEmployee Employee1(10, "Ashraf", "Korouni", "EM@mail.com", "0965558823", "CEO", "Programmer", 9000);
    Employee1.Print();

    clsProgrammer Programmer1(10, "Ashraf", "Korouni", "EM@mail.com", "0965558823", "CEO", "Programmer", 9000,"C++");
    Programmer1.Print();

    Programmer1.SendEmail("Hello", "How are you?");
    Programmer1.SendSMS("Hello");

    system("pause>0");
    return 0;
}