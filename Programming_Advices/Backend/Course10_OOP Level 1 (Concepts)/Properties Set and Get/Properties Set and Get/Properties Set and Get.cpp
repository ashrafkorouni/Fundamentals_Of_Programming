// Properties Set and Get

#include <iostream>

using namespace std;

class clsPerson
{
private:
    string _FirstName;
    string _LastName;
    const string _ID = "135DA7O3";

public:

    string Person_ID()
    {
        return _ID;
    }

    // Property Set
    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    //Property Get
    string FirstName()
    {
        return _FirstName;
    }

    // Property Set
    void setLastName(string LastName)
    {
        _LastName = LastName;
    }

    // Property get
    string LastName()
    {
        return _LastName;
    }

    string FullName()
    {
        return _FirstName + " " + _LastName;
    }
};

int main()
{
    clsPerson Person1;

    Person1.setFirstName("Ashraf");
    Person1.setLastName("Korouni");

    cout << "First Name: " << Person1.FirstName() << "\n";
    cout << "Last Name: " << Person1.LastName() << "\n";
    cout << "Full Name: " << Person1.FullName() << "\n";
    cout << "Person ID: " << Person1.Person_ID() << endl;

    return 0;
}