#include <iostream>

using namespace std;

struct sDate
{
    short Day;
    short Month;
    short Year;
};

short ReadYear()
{
    short Year = 0;
    cout << "\nPlease Enter a year? ";
    cin >> Year;
    return Year;
}

short ReadMonth()
{
    short Month = 0;
    cout << "\nPlease Enter a Month? ";
    cin >> Month;
    return Month;
}

short ReadDay()
{
    short Day;
    cout << "Please enter a day? ";
    cin >> Day;
    return Day;
}

sDate ReadFullDate()
{
    sDate Date;

    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();

    return Date;
}

bool IsLeapYear(short Year)
{
    return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Month, short Year)
{
    if (Month < 1 || Month > 12)
    {
        return 0;
    }
    short NumberOfDays[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    return (Month == 2) ? IsLeapYear(Year) ? 29 : 28 : NumberOfDays[Month - 1];
}

bool IsLastDayInMonth(sDate Date)
{
    return Date.Day == NumberOfDaysInAMonth(Date.Month,Date.Year);
}

bool IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

int main()
{
    sDate Date1 = ReadFullDate();
    if (IsLastDayInMonth(Date1))
        cout << "\nYes, Day is Last Day in Month.";
    else
        cout << "\nNo, Day is Not Last Day in Month.";
    if (IsLastMonthInYear(Date1.Month))
        cout << "\nYes, Month is Last Month in Year.";
    else 
        cout << "\nNo, Month is Not Last Month in Year.";


    system("pause>0");
    return 0;
}