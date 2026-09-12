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

bool CheckLeapYerOrNot(short Year)
{
    if (Year % 400 == 0)
    {
        return true;
    }
    else if (Year % 4 == 0)
    {
        return true;
    }
    else if (Year % 100 == 0)
    {
        return false;
    }
    else
    {
        return false;
    }
}
int main()
{
    short Year = ReadYear();

    if (CheckLeapYerOrNot(Year))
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