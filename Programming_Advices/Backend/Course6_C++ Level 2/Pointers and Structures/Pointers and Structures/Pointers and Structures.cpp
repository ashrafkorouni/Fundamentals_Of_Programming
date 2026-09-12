#include <iostream>
using namespace std;

struct stEmployee {
    string name;
    float salary = 0.0;
};

int main()
{
    stEmployee Employee1, * ptr;

    Employee1.name = "Ashraf Korouni";
    Employee1.salary = 5000;

    cout << "Normal Way: \n\n";
    cout << Employee1.name << endl;
    cout << Employee1.salary << endl;

    ptr = &Employee1;

    cout << "\nUsing Pointer:\n\n";
    cout << ptr->name << endl;
    cout << ptr->salary << endl;



    return 0;
}