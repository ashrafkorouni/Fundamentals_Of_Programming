// Encapsulation-Concept And Abstraction-Concept Of OOP

// Concept Encapsulation: 
// -- Means wrapping data and methods that work on that data into a single unit (Like Class).
// -- It means controlling access to that data by using access modifiers such as Private, Public and Protected. 
// -- Meaning Hiding Data Inside The Calss And Controlling Access.
// -- Purpose => Protect Data And Make The Class Safe.

// Concept Abstraction:
// -- Means Showing Only The Essential Information And Hiding The Complex Details.
// -- You Interact With Objects Through Simple Interfaces Without Knowing How They Work Internally.
// -- Means Hiding Complexity And Showing Only The Essential Features.
// -- Purpose => Make Code Easier To Use And Understand.

#include <iostream>
using namespace std;

// Wrbbing Methods And Data In Class clsPerson => This Called Encapsulation
class clsPerson
{
private:
    string _FirstName;
    string _LastName;
    string _ID = "5566A";
public:
    string getID()
    {
        return _ID;
    }

    __declspec(property(get = getID)) string ID;

    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    string getFirstName()
    {
        return _FirstName;
    }
    __declspec(property(get = getFirstName, put = setFirstName)) string FirstName;

    void setLastName(string LastName)
    {
        _LastName = LastName;
    }

    string getLastName()
    {
        return _LastName;
    }

    __declspec(property(put = setLastName, get = getLastName)) string LastName;

};

int main()
{
    clsPerson Person1;
    
    Person1.setFirstName("Ashraf"); // Use This Method Without Knowing How It Work Internally
    cout << Person1.getFirstName() << "\n"; // This is called Abstraction.

    Person1.FirstName = "Ashraf ";
    cout << Person1.FirstName;

    Person1.LastName = "Korouni";
    cout << Person1.LastName;
    cout << "\n================\n";
    cout << Person1.ID;
    return 0;
}