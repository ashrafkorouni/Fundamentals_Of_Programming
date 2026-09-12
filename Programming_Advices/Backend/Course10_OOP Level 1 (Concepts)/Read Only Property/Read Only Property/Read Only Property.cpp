// Read Only Property

#include <iostream>
using namespace std;

class clsPerson
{
private:
    int _ID = 10;
    string _FirstName;
    string _LastName;
    int _Age;
public:
    // Get Property For ID, Just Make A Function That Read ID Only, Without Set Property.
    int ID()
    {
        return _ID;
    }

    //Set Property
    void setAge(int Age)
    {
        _Age = Age;
    }

    int Age()
    {
        return _Age;
    }

    // Set Property
    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    // Get Property
    string FirstName()
    {
        return _FirstName;
    }

    // Set Property
    void setLastName(string LastName)
    {
        _LastName = LastName;
    }

    // Get Property

    string LastName()
    {
        return _LastName;
    }

    string FullName()
    {
        return _FirstName + " " + _LastName;
    }


};

class clsEmployee
{
private:
    int _Age;
    string _FirstName;
    string _LastName;
    string _Certification = "Programmer";
    string _ID = "15D33OP";

public:
    // Get Property => Read Only 
    string Certification()
    {
        return _Certification;
    }

    // Get Property => Reaad Only
    string ID()
    {
        return _ID;
    }

    // Set Property 
    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    // Get Property 
    string FirstName()
    {
        return _FirstName;
    }

    // Set Property 
    void setLastName(string LastName)
    {
        _LastName = LastName;
    }

    // Get Property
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
    Person1.setAge(30);
    cout << "===============================\n";

    cout << "Person ID: " << Person1.ID() << "\n";
    cout << "First Name: " << Person1.FirstName() << "\n";
    cout << "Last Name: " << Person1.LastName() << "\n";
    cout << "Full Name: " << Person1.FullName() << "\n";
    cout << "Age: " << Person1.Age() << "\n";

    cout << "===============================\n";

    clsEmployee Employee1;

    Employee1.setFirstName("Ahmed");
    Employee1.setLastName("Ali");

    cout << "First Name: " << Employee1.FirstName() << "\n";
    cout << "Last Name: " << Employee1.LastName() << "\n";
    cout << "Full Name: " << Employee1.FullName() << "\n";
    cout << "ID: " << Employee1.ID() << "\n";
    cout << "Certification: " << Employee1.Certification() << "\n";
    cout << "===============================\n";

    return 0;
}