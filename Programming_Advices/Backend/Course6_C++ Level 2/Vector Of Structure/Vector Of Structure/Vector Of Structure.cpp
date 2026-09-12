#include <iostream>
#include <vector>

using namespace std;

struct stEmployee
{
    string FirstName;
    string SecondName;
    short Age = 0;
    short Salary = 0;
};


int main()
{
    vector <stEmployee> vEmployee;

    stEmployee tempEmployee;

    tempEmployee.FirstName = "Ashraf";
    tempEmployee.SecondName = "Korouni";
    tempEmployee.Age = 29;
    tempEmployee.Salary = 3000;

    vEmployee.push_back(tempEmployee);

    tempEmployee.FirstName = "Kifah";
    tempEmployee.SecondName = "Sallom";
    tempEmployee.Age = 29;
    tempEmployee.Salary = 3000;

    vEmployee.push_back(tempEmployee);

    tempEmployee.FirstName = "Modar";
    tempEmployee.SecondName = "Taweel";
    tempEmployee.Age = 29;
    tempEmployee.Salary = 5000;

    vEmployee.push_back(tempEmployee);

    cout << "Employees Vector" << endl;
    cout << endl;

    for (stEmployee &Employee : vEmployee)
    {
        cout << "First Name : " << Employee.FirstName << endl;
        cout << "Second Name : " << Employee.SecondName << endl;
        cout << "Age : " << Employee.Age << endl;
        cout << "Salary : " << Employee.Salary << endl;
        cout << endl;
    }


    return 0;
}