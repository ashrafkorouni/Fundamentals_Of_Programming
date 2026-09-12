// Access Specifiers (Modifiers)


#include <iostream>
using namespace std;

class claPerson
{
private:
    // Only Accessble Inside This Class.
    int variable1 = 5;

    int Function1()
    {
        return 50;
    }
protected:
    // Only Accessble Inside This Class, And Accessble To All Classes Inhirets This Class.
    int variable2 = 100;
    
    int Function2()
    {
        return 5;
    }

public:
    // Accessble For Everyone Outside / Inside / And All Classes Inhirets This Class.
    string FirstName;
    string LastName;

    string FullName()
    {
        return FirstName + " " + LastName;
    }

    float Function3()
    {
        return Function1() * variable1 * variable2;
    }

};

int main()
{
    claPerson Person1;
    Person1.FirstName = "Ashraf";
    Person1.LastName = "Korouni";

    cout << "Person1: " << Person1.FullName() << "\n";

    cout << Person1.Function3() << "\n";

    return 0;
}