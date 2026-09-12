#include <iostream>
#include <string>

using namespace std;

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

bool IsLastDayInMonth(sDate Date)
{
    return Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year);
}

bool IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

sDate ReadFullDate()
{
    sDate Date;

    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();

    return Date;
}

sDate DecreaseDateByOneDay(sDate Date)
{
    if (Date.Day == 1)
    {
        if (Date.Month == 1)
        {
            Date.Day = 31;
            Date.Month = 12;
            Date.Year--;
        }
        else
        {
            Date.Month--;
            Date.Day = NumberOfDaysInAMonth(Date.Month, Date.Year);
        }
    }
    else
    {
        Date.Day--;
    }
    return Date;
}

sDate DecreaseDateByXDays(sDate Date, short Days)
{
    for (int i = 0; i < Days; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }
    return Date;
}

sDate DecreaseDateByOneWeek(sDate Date)
{
    for (int i = 0; i < 7; i++)
    {
        Date = DecreaseDateByOneDay(Date);
    }
    return Date;
}

sDate DecreaseDateByXWeeks(sDate Date, short Weeks)
{
    for (int i = 0; i < Weeks; i++)
    {
        Date = DecreaseDateByOneWeek(Date);
    }
    return Date;
}

sDate DecreaseDateByOneMonth(sDate Date)
{
    if (Date.Month == 1)
    {
        Date.Month = 12;
        Date.Year--;
    }
    else
    {
        Date.Month--;
    }
    short NumberOfDaysInCurrentMonth = NumberOfDaysInAMonth(Date.Month, Date.Year);
    if (Date.Day > NumberOfDaysInCurrentMonth)
    {
        Date.Day = NumberOfDaysInCurrentMonth;
    }
    return Date;
}

sDate DecreaseDateByXMonths(sDate Date, short Months)
{
    for (int i = 0; i < Months; i++)
    {
        Date = DecreaseDateByOneMonth(Date);
    }
    return Date;
}

sDate DecreaseDateByOneYear(sDate Date)
{
    Date.Year--;
    return Date;
}

sDate DecreaseDateByXYears(sDate Date, short Years)
{
    for (int i = 0; i < Years; i++)
    {
        Date = DecreaseDateByOneYear(Date);
    }
    return Date;
}

sDate DecreaseDateByXYearsFaster(sDate Date, short Years)
{
    Date.Year -= Years;
    return Date;
}

sDate DecreaseDateByOneDecade(sDate Date)
{
    //Period Of Decade 10 Years
    Date.Year -= 10;
    return Date;
}

sDate DecreaseDateByXDecades(sDate Date, short Decades)
{
    for (int i = 0; i < Decades; i++)
    {
        Date = DecreaseDateByOneDecade(Date);
    }
    return Date;
}

sDate DecreaseDateByXDecadesFaster(sDate Date, short Decades)
{
    Date.Year -= Decades * 10;
    return Date;
}

sDate DecreaseDateByOneMillennium(sDate Date)
{
    //Period Of Millennium 1000 Years
    Date.Year -= 1000;
    return Date;
}

sDate DecreaseDateByOneCentury(sDate Date)
{
    // Period Of Century is 100 Years
    Date.Year -= 100;
    return Date;
}

int main()
{
    sDate Date = ReadFullDate();

    cout << "\nDate After: \n";

    Date = DecreaseDateByOneDay(Date);
    cout << "\n01-Subtracting One Day is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXDays(Date, 10);
    cout << "\n02-Subtracting " << 10 << " Days is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByOneWeek(Date);
    cout << "\n03-Subtracting One Week is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXWeeks(Date, 10);
    cout << "\n04-Subtracting " << 10 << " Weeks is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByOneMonth(Date);
    cout << "\n05-Subtracting One Month is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXMonths(Date, 5);
    cout << "\n06-Subtracting " << 5 << " Months is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByOneYear(Date);
    cout << "\n07-Subtracting One Year is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXYears(Date, 10);
    cout << "\n08-Subtracting " << 10 << " Years is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXYearsFaster(Date, 10);
    cout << "\n09-Subtracting " << 10 << " Years [Faster] is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByOneDecade(Date);
    cout << "\n010-Subtracting One Decade is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXDecades(Date, 10);
    cout << "\n011-Subtracting " << 10 << " Decades is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByXDecadesFaster(Date, 10);
    cout << "\n012-Subtracting " << 10 << " Decades [Faster] is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByOneCentury(Date);
    cout << "\n013-Subtracting One Century is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    Date = DecreaseDateByOneMillennium(Date);
    cout << "\n014-Subtracting One Millennium is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    system("pause>0");
    return 0;
}