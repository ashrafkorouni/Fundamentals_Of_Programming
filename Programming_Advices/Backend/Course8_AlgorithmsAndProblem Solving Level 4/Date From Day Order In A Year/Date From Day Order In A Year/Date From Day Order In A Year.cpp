#include <iostream>
#include <string>

using namespace std;

short ReadYear()
{
    short Year = 0;
    cout << "\n\nPlease Enter a year? ";
    cin >> Year;
    return Year;
}

short ReadMonth()
{
    short Month = 0;
    cout << "\n\nPlease Enter a Month? ";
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

short DayOfWeekOrder(short Day, short Month, short Year)
{
    short a, y, m;
    a = (14 - Month) / 12;
    y = Year - a;
    m = Month + (12 * a) - 2;
    // Gregorian:
    //0:sun, 1:Mon, 2:Tue...etcreturn 
    return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}

short CalculateDaysFromBegginingYear(short Day, short Month, short Year)
{
    short TotalDays = 0;

    for (short i = 1; i < Month; i++)
    {
        TotalDays += NumberOfDaysInAMonth(i, Year);
    }
    return TotalDays + Day;
}

struct sDate
{
    short Day;
    short Month;
    short Year;
};

sDate GetDateFromDayOrderInAYear(short DateOrderInYear, short Year)
{
    sDate Date;

    short ReminingDays = DateOrderInYear;
    short MonthDays = 0;

    Date.Month = 1;
    Date.Year = Year;

    while (true)
    {
        MonthDays = NumberOfDaysInAMonth(Date.Month, Year);
        if (ReminingDays > MonthDays)
        {
            ReminingDays -= MonthDays;
            Date.Month++;
        }
        else
        {
            Date.Day = ReminingDays;
            break;
        }
    }
    return Date;
}

int main()
{

    short Day = ReadDay();
    short Month = ReadMonth();
    short Year = ReadYear();
    short DaysOrderInYear = CalculateDaysFromBegginingYear(Day, Month, Year);

    cout << "\nNumber of Days from the begining of the year is " << DaysOrderInYear << "\n\n";

    sDate Date;
    Date = GetDateFromDayOrderInAYear(DaysOrderInYear, Year);

    cout << "Date For [" << DaysOrderInYear << "] is: " << Date.Day << "/"
        << Date.Month << "/" << Date.Year;
    
    system("pause>0");
    return 0;
}