// Nested Classes

#include <iostream>
using namespace std;

class clsPerson // Enclosing Class / Base Class
{
private:

    string _FirstName;
    string _LastName;
    short _Age;
    string _PhoneNumber;
public:

    class clsAddress // Inner Class / Nested Class.
    {
    private:
        string _AddressLine1;
        string _AddressLine2;
        string _City;
        string _Country;

    public:
        clsAddress(string Address1,string Address2,string city, string country)
        {
            _AddressLine1 = Address1;
            _AddressLine2 = Address2;
            _City = city;
            _Country = country;
        }

        void setAddressLine1(string AddressLine1)
        {
            _AddressLine1 = AddressLine1;
        }

        string AddressLine1()
        {
            return _AddressLine1;
        }

        void setAddressLine2(string AddressLine2)
        {
            _AddressLine2 = AddressLine2;
        }

        string AddressLine2()
        {
            return _AddressLine2;
        }


        void setCity(string City)
        {
            _City = City;
        }

        string City()
        {
            return _City;
        }


        void setCountry(string Country)
        {
            _Country = Country;
        }

        string Country()
        {
            return _Country;
        }

        void Print()
        {
            cout << "\n\nAddress:\n";
            cout << AddressLine1() << endl;
            cout << AddressLine2() << endl;
            cout << City() << endl;
            cout << Country() << endl;

        }
    };
      

public:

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

    void setAge(short Age)
    {
        _Age = Age;
    }

    short Age()
    {
        return _Age;
    }

    void setPhoneNumber(string PhoneNumber)
    {
        _PhoneNumber = PhoneNumber;
    }

    string PhoneNumber()
    {
        return _PhoneNumber;
    }

    clsAddress Address;


    clsPerson(string FirstName, string LastName, string PhoneNumber,
        short Age, string A1, string A2, string city, string country)
        : Address(A1, A2, city, country) // Initializer List
    {
        _FirstName = FirstName;
        _LastName = LastName;
        _Age = Age;
        _PhoneNumber = PhoneNumber;
    }

    void PrintInfo()
    {
        cout << "Info:";
        cout << "\nFirst Name   : " << _FirstName;
        cout << "\nLast Name    : " << _LastName;
        cout << "\nFull Name    : " << FullName();
        cout << "\nAge          : " << _Age;
        cout << "\nPhone Number : " << _PhoneNumber;
        Address.Print();
    }

   
};

int main()
{
    
    clsPerson Person("Ashraf", "Korouni", "0937343156", 30, "AlThwra-Street",
        "Bulding 105",
        "Swidaa", 
        "Shahba");
       
    Person.PrintInfo();
    

    system("pause>0");
    return 0;
}