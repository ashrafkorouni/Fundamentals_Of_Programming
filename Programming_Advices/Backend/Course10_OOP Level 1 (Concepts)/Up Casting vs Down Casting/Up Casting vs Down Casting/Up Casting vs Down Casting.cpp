// Up Casting vs Down Casting.

#include <iostream>
using namespace std;

class clsPerson
{
public:

    string FullName = "Ashraf Korouni";
};

class clsEmployee : public clsPerson
{
public:
    string Title = "CEO";
};

class clsDeveloper : public clsEmployee
{
public:

    string Email = "ASD@Mail.com";
};

int main()
{
    clsEmployee Employee;
    cout << Employee.FullName << "\n";

    //--Up Casting
    clsPerson* Person1 = &Employee;// => Right 
    cout << Person1->FullName << "\n";

    cout << Person1 << endl;
    cout << &Employee << endl;
    
    clsPerson Person2;
    cout << Person2.FullName << endl;

    /*--Down Casting
    clsEmployee* Employee1 = &Person2;*/// => Wrong


    return 0;
}