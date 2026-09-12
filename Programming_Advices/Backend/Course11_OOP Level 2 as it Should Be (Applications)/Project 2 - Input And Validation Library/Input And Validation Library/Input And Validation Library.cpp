// Input And Validation Library.

#include <iostream>
#include "clsInputValidate.h"

using namespace std;

int main()

{
    cout << clsInputValidate::IsNumberBetween(5, 1, 10) << endl;
    cout << clsInputValidate::IsNumberBetween(5.5, 1.1, 10.5) << endl;
    cout << clsInputValidate::IsDateBetween(clsDate(), clsDate(1, 1, 2026), clsDate(10, 1, 2026)) << "\n";
    cout << clsInputValidate::IsDateBetween(clsDate(), clsDate(10, 1, 2026), clsDate(1, 1, 2026)) << "\n";

    cout << "\nPlease Enter Inger Number?\n";
    
    int x = clsInputValidate::ReadIntNumber("Wrong Input, please enter another?");
    cout << "x = " << x;

    cout << "\nPlease enter a number between 1 and 5?\n";
    int y = clsInputValidate::ReadIntNumberBetween(1, 5, "Number is not withen range, Pleae enter Number?");
    cout << "y = " << y;

    cout << "\nPlease Enter Double Number?\n";

    double z = clsInputValidate::ReadDblNumber("Wrong Input, please enter another?");
    cout << "z = " << z;

    cout << "\nPlease Enter Double Number Between 1 and 5?\n";

    double a = clsInputValidate::ReadDblNumberBetween(1,5,"Number is not withen range, Pleae enter Number?");

    cout << "a = " << a;

    cout << endl << clsInputValidate::IsValideDate(clsDate(28, 2, 2003)) << endl;


    system("pause>0");
    return 0;
}