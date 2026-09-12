// Properties Set and Get through "="

#include <iostream>
using namespace std;

class clsPerson
{
private:
    string _FirstName;
    string _LastName;
    string _ID = "5566A";
public:
    string getID()
    {
        return _ID;
    }

    __declspec(property(get = getID)) string ID;

    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    string getFirstName()
    {
        return _FirstName;
    }
    __declspec(property(get = getFirstName, put = setFirstName)) string FirstName;

    void setLastName(string LastName)
    {
        _LastName = LastName;
    }

    string getLastName()
    {
        return _LastName;
    }

    __declspec(property(put = setLastName, get = getLastName)) string LastName;

};

int main()
{
    clsPerson Person1;
    Person1.setFirstName("Ashraf");
    //cout << Person1.getFirstName() << "\n";

    Person1.FirstName = "Ashraf ";
    cout << Person1.FirstName;

    Person1.LastName = "Korouni";
    cout << Person1.LastName;
    cout << "\n================\n";
    cout << Person1.ID;
    return 0;
}