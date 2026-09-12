// Virtual Functions.

#include <iostream>
using namespace std;

class clsPerson
{
public:

    virtual void Print()
    {
        cout << "\nHi, I'm A Person!";
    }
};

class clsEmployee : public clsPerson
{
public:

    void Print()
    {
        cout << "\nHi, I'm An Employee.";
    }
};

class clsStudent : public clsPerson
{

public:

    void Print()
    {
        cout << "\nHi, I'm A Student.";
    }
};
int main()
{
    clsEmployee Employee1;
    clsStudent Student1;

    Employee1.Print();
    Student1.Print();

    clsPerson* Person1 = &Employee1;
    clsPerson* Person2 = &Student1;

    Person1->Print();
    Person2->Print();

    cout << "\n" << Person1 << "\n";
    cout << &Employee1 << endl;

    system("pause>0");
    return 0;
}