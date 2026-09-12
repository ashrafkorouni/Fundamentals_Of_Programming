#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    string s1 = "HI!, My Name Is Ashraf Korouni.";
    //Prints the lenght of string s1
    cout << s1.length() << endl;

    //Add I love programming to the end of string s1
    cout << s1.append(" I Love Programming:-)") << endl;

    //inserts How Are You at position 5 
    cout << s1.insert(5, "How Are You, ") << endl;

    //Prints all the next 3 letters from position 0.
    cout << s1.substr(0, 3) << endl;

    //Adds one character to the end of the string
    s1.push_back('A');

    cout << s1 << endl;

    //Removes one character to the end of the string
    s1.pop_back();

    cout << s1 << endl;


    //Returns The Letters from 0 To The End Of String by using for loop..
    for (int i = 0; i < s1.length(); i++)
    {
        cout << s1.find_first_of(s1);
    }

    cout << endl;


    //Fide How At Where Position At the String 
    cout << s1.find("How") << endl;


    //if Not Find how Move The Code..
    if (s1.find("how") == s1.npos)
    {
        cout << "how is not found";
    }


    //Clear all letters of the string ..
    s1.clear();

    cout << s1 <<endl;


    return 0;
}