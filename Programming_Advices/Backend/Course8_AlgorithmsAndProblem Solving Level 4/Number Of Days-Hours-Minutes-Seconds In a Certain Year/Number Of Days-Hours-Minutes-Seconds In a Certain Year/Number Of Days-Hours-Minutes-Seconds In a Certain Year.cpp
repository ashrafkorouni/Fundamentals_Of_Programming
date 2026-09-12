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

short NumberOfDays(short Year)
{
    return CheckLeapYearOrNot(Year) ? 366 : 365;
}
short NumberOfHours(short Year)
{
    return NumberOfDays(Year) * 24;
}
int NumberOfMinutes(short Year)
{
    return NumberOfHours(Year) * 60;
}
int NumberOfSeconds(short Year)
{
    return NumberOfMinutes(Year) * 60;
}

int main()
{
    short Year = ReadYear();

    cout << "\nNumber Of Days    : " << NumberOfDays(Year);
    cout << "\nNumber Of Hours   : " << NumberOfHours(Year);
    cout << "\nNumber Of Minutes : " << NumberOfMinutes(Year);
    cout << "\nNumber Of Seconds : " << NumberOfSeconds(Year);
    system("pause>0");
    return 0;
}