// Structure Inside Class

#include <iostream>
using namespace std;

class clsPerson
{
    struct stAddress
    {
        string AddressLine1;
        string AddressLine2;
        string City;
        string Country;
    };
    stAddress Address;
    string FullName;

public:
    

    clsPerson()
    {
        FullName = "Ashraf Korouni";
        Address.AddressLine1 = "AlThwra-Street";
        Address.AddressLine2 = "Bulding 105";
        Address.City = "Swidaa";
        Address.Country = "Shahba";
    }

    void PrintAddress()
    {
        cout << "Address:";
        cout << "\n" << Address.AddressLine1;
        cout << "\n" << Address.AddressLine2;
        cout << "\n" << Address.City;
        cout << "\n" << Address.Country;

    }
};
int main()
{
    clsPerson Person;
    Person.PrintAddress();

    system("pause>0");
    return 0;
}