#include <iostream>
using namespace std;



int ReadNumber()
{
    int Number = 0;
    cout << "Please Enter a Number :";
    cin >> Number;

    while (cin.fail())//While (cin.fail()) = True ==> Action Code.. false ==> return Number..
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid number, Enter a valid number :";
        cin >> Number;

    }
    return Number;
}
int main()
{
    cout << "Your Number is : " << ReadNumber() << endl;
   
    return 0;
}