#include <iostream>
#include <string>

using namespace std;

short ReadYear()
{
    short Year = 0;
    cout << "Enter a year? ";
    cin >> Year;
    return Year;
}

bool CheckLeapYearOrNot(short Year)
{
    return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}
int main()
{
    short Year = ReadYear();

    if (CheckLeapYearOrNot(Year))
    {
        cout << "\nYes, Year [" << Year << "] is a leap year.";
    }
    else
    {
        cout << "\nNo, Year [" << Year << "] is NOT a leap.";
    }

    system("pause>0");
    return 0;
}