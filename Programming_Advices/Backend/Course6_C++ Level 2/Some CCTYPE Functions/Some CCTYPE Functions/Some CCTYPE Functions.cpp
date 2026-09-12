#include <iostream>
#include <cctype>

using namespace std;

int main()
{
    char x;
    char y;

    x = toupper('a');
    y = tolower('A');

    cout<< "Converting a To A: " << x << endl;
    cout<< "Converting A To a: " << y << endl;

    cout << "Is Upper ('A'): " << isupper('A') << endl;
    cout << "Is Lower ('a'): " << islower('a') << endl;

    cout << "Is Digit ('9'): " << isdigit('6') << endl;
    cout << "Is Punct (';') " << ispunct(';') << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
