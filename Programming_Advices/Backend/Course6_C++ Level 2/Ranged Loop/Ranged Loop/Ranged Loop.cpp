// Ranged Loop Syntax:
// 
//   for ( rangeDeclaration : rangeExpression )
//   {
//     Code....
//   }
//
// rangeExpression : Collection of items.
// {1,2,3,4,5,6,7,8,9} : this called set of numbers.




#include <iostream>

using namespace std;
int main()
{
             //......Ranged Loop......//

    int Array[] = { 1,2,3,4,5,6,7,8,9 };

    for (int n : Array)// Array is Collection of items like integers or strings or characters .....
    {
        cout << n << endl; //Variable 'n' is countainer of Array[] items, Each item of Array save at 'n' and print it. 
    }


    //__________________________________//


    string Names[] = { "Mhammed","Yazan","Ahmed","Majd" };


    for (string x : Names)//Names are collection of items form type "String". 
    {
        cout << x << endl;
    }

    //__________________________________//

    for(string d : { "Mhammed", "Yazan", "Ahmed", "Majd" })// Set Of Strings.
    {
        cout << d << endl;
    }

    return 0;
}