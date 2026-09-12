#include <iostream>
using namespace std;

class claPerson
{

public:
    string FirstName;
    string LastName;

    string FullName()
    {
        return FirstName + " " + LastName;
    }


};




int main()
{
    claPerson Person1;

    Person1.FirstName = "Ashraf";
    Person1.LastName = "Korouni";

    cout << Person1.FullName() << endl;




    return 0;
}