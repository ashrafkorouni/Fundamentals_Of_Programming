// Destructors

#include <iostream>
using namespace std;

class clsPerson
{
public:
    string FullName;


    // This Is Instructor Will Be Called When Object Is Build
    clsPerson()
    {
        FullName = "Ashraf Korouni";
        cout << "\nHi, I'm Constructor.";
    }

    // This Is Destructor Will Be Called When Odject is Destroy
    ~clsPerson()
    {
        cout << "\nHi, I'm Destructor.";
    }

};

void Fun1()
{
    clsPerson Person1;
}

void Fun2()
{
    clsPerson* Person2 = new clsPerson;

    delete Person2;
}

int main()
{
    Fun1();
    Fun2();

    system("pause>0");
    return 0;
}