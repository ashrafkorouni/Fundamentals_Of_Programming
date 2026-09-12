// Static-Early Binding vs Dynamic-Late Binding.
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

    // ================================
    // Static / Early Binding:
    // The compiler decides which function to call at compile time
    // because the object type is known (Employee1, Student1).
    // ================================
    Employee1.Print();
    Student1.Print();


    clsPerson* Person1 = &Employee1;
    clsPerson* Person2 = &Student1;
    // ================================
    // Dynamic / Late Binding:
    // Because Print() is virtual, the function is chosen
    // during runtime based on the REAL object type (Employee or Student).
    // Without 'virtual', both would call clsPerson::Print().
    // ================================
    Person1->Print();
    Person2->Print();

    system("pause>0");
    return 0;
}