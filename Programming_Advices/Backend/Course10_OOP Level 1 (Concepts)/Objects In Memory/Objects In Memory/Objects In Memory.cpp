/* Objects In Memory :
  ---Each Instance Of Class Has Its Own Space In Memory,
  Only Member Functions Are Shared Among All Objects.

  “All member functions (static or non-static) are shared by all objects.
   Only the object’s data members are stored separately for each instance.”
*/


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
    claPerson Person1; // This Object Has An Own Space In Memory, And Shared All Methods Of The Class.
    claPerson Person2; // This Object Has An Own Space In Memory, And Shared All Methods Of The Class.

    Person1.FirstName = "Ashraf";
    Person1.LastName = "Korouni";
    cout << "Person 1: " << Person1.FullName() << "\n";
    // Person1 Has Own Space In Memory
    cout << "========================\n";

    Person2.FirstName = "Kifah";
    Person2.LastName = "Sallom";
    cout << "Person 2: " << Person2.FullName() << "\n";
    // Person2 Has Own Space In Memory


    return 0;
}