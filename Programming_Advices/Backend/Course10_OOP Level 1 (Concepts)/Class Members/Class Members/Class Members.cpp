// Class Members
// -- The Contents Of The Class Are Members.

/* -Members Types
 -- Data Members : Any Variable Declared Inside The Class That Holds Data.
 ---string FirstName => That Calls Data Members

 --Member Methods(Functions) : Any Function Or Procedure Declared Inside The Class.
 ---string FullName() {.. Block Of Code ..} => This Calls Method Member Or Function Member.
 */



#include <iostream>

using namespace std;


class claPerson
{
private:// => You Can't Show The Variables And Functions From Main Just Only You Can Show Them From Class


public: // => To Show All Variables And Functions From Main.
    string FirstName; // => Data Member.
    string LastName;  // => Data Member.

    string FullName() // => Method/Function Member.
    {
        return FirstName + " " + LastName;
    }

};

int main()
{
    claPerson Person1;// => Person1 Is Object From Class claPerson

    Person1.FirstName = "Ashraf";
    Person1.LastName = "Korouni";

    cout << "Person 1: " << Person1.FullName() << "\n";

    string Text1; // string is a Class , Text1 is an Object

    return 0;
}