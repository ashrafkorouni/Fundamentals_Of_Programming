#pragma warning(disable : 4996)

#include <iostream>
#include <string>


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

short DayOfWeekOrder(sDate Date)
{
    return DayOfWeekOrder(Date.Day, Date.Month, Date.Year);
}

string DayShortName(short DayOfWeekOrder)
{
    string arrDaysName[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
    return arrDaysName[DayOfWeekOrder];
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

bool IsLastDayInMonth(sDate Date)
{
    return Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year);
}

bool IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

sDate IncreaseDateByOneDay(sDate Date)
{
    if (IsLastDayInMonth(Date))
    {
        if (IsLastMonthInYear(Date.Month))
        {
            Date.Day = 1;
            Date.Month = 1;
            Date.Year++;
        }
        else
        {
            Date.Day = 1;
            Date.Month++;
        }
    }
    else
    {
        Date.Day++;
    }
    return Date;
}

sDate ReadFullDate()
{
    sDate Date;

    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();

    return Date;
}

bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
    return  (Date1.Year < Date2.Year) ? true :
        ((Date1.Year == Date2.Year) ?
            (Date1.Month < Date2.Month ? true :
                (Date1.Month == Date2.Month ?
                    Date1.Day < Date2.Day : false))
            : false);
}

int GetDiffrenceInDays(sDate Date1, sDate Date2, bool IncludeEndDay = false)
{
    int Days = 0;
    while (IsDate1BeforeDate2(Date1, Date2))
    {
        Days++;
        Date1 = IncreaseDateByOneDay(Date1);
    }
    return IncludeEndDay ? ++Days : Days;
}

sDate GetSystemDate()
{
    sDate Date;
    time_t t = time(0);
    tm* now = localtime(&t);
    Date.Year = now->tm_year + 1900;
    Date.Month = now->tm_mon + 1;
    Date.Day = now->tm_mday;
    return Date;
}

bool IsEndOfWeek(sDate Date)
{
    return DayOfWeekOrder(Date) == 6;
}

bool IsWeekEnd(sDate Date)
{
    return DayOfWeekOrder(Date) == 5;

}

bool IsBusinessDay(sDate Date)
{
    return IsWeekEnd(Date);
}

short DaysUntilEndOfWeek(sDate Date)
{
    return 6 - DayOfWeekOrder(Date);
}

short DaysUntilEndOfMonth(sDate Date)
{
    sDate EndOfMonthDate;
    EndOfMonthDate.Day = NumberOfDaysInAMonth(Date.Month, Date.Year);
    EndOfMonthDate.Month = Date.Month;
    EndOfMonthDate.Year = Date.Year;

    return GetDiffrenceInDays(Date, EndOfMonthDate, true);
}

short DaysUntilTheEndOfYear(sDate Date)
{ 
    sDate EndOfYearDate;
    EndOfYearDate.Day = 31;
    EndOfYearDate.Month = 12;
    EndOfYearDate.Year = Date.Year;
    return GetDiffrenceInDays(Date, EndOfYearDate, true); }

int main()
{
    sDate SystemDate;
    
    SystemDate = GetSystemDate();

    cout <<"Today is "<<DayShortName(DayOfWeekOrder(SystemDate)) << " , "
        << SystemDate.Day << "/" << SystemDate.Month << "/" << SystemDate.Year;

    cout << "\n\nIs it end of week?";
    if (IsEndOfWeek(SystemDate))
        cout << "\nYes, It is end of week.";
    else
        cout << "\nNo, It is Not end of week.";
    
    cout << "\n\nIs it Weekend?";
    if (IsWeekEnd(SystemDate))
        cout << "\nYes, It is Weekend.";
    else
        cout << "\nNo, It is Not Weekend.";
        
    cout << "\n\nIs it Business Day?";
    if (!IsBusinessDay(SystemDate))
        cout << "\nYes, It is Business day.";
    else
        cout << "\nNo, It is Not Business day.";

    cout << "\n\nDays Until End Of Week : "
        << DaysUntilEndOfWeek(SystemDate) << " Day(s).";

    cout << "\n\nDays Until End Of Month : "
        << DaysUntilEndOfMonth(SystemDate) << " Day(s).";
    
    cout << "\n\nDays Until End Of Year : "
        << DaysUntilTheEndOfYear(SystemDate) << " Day(s).";

    system("pause>0");
    return 0;
}