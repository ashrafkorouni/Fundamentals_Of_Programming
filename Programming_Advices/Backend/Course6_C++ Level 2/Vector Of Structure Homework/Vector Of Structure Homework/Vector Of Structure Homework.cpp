#include <iostream>
#include <vector>

using namespace std;

struct stEmployee
{
    string FirstName;
    string LastName;
    int Salary = 0;
};

void ReadElements(vector <stEmployee>& vEmployee)
{
    char ReadMore = 'Y';

    stEmployee tempEmployee;

    do {
        cout << "Enter Your First Name : ";
        cin >> tempEmployee.FirstName;
       
        cout << "Enter Your Last Name : ";
        cin >> tempEmployee.LastName;
       
        cout << "Enter Your Salary : ";
        cin >> tempEmployee.Salary;

        vEmployee.push_back(tempEmployee);
        cout << endl;
        cout << "Do You Want To Read More Elements : ";
        cin >> ReadMore;

    } while (ReadMore == 'y' || ReadMore == 'Y');

}

void PrintElements(vector <stEmployee>& vEmployee)
{
    cout << "\n\nVector Elements\n\n";

    for (stEmployee &Employee : vEmployee)
    {
        cout << "First Name : " << Employee.FirstName << endl;
        cout << "Last Name  : " << Employee.LastName << endl;
        cout << "Salary     : " << Employee.Salary << endl;
        cout << endl;
    }
    cout << endl;
}
int main()
{
    vector <stEmployee> vEmployee;

    ReadElements(vEmployee);
    PrintElements(vEmployee);

    return 0;
}