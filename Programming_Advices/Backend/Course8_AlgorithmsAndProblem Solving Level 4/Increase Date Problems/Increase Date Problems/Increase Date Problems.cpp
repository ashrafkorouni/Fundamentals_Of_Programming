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

sDate IncreaseDateByXDays(sDate Date, short Days)
{
    for (int i = 0; i < Days; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }
    return Date;
}

sDate IncreaseDateByOneWeek(sDate Date)
{
    for (int i = 0; i < 7; i++)
    {
        Date = IncreaseDateByOneDay(Date);
    }
    return Date;
}

sDate IncreaseDateByXWeeks(sDate Date, short Weeks)
{
    for (int i = 0; i < Weeks; i++)
    {
        Date = IncreaseDateByOneWeek(Date);
    }
    return Date;
}

sDate IncreaseDateByOneMonth(sDate Date)
{
    if (Date.Month == 12)
    {
        Date.Month = 1;
        Date.Year++;
    }
    else
    {
        Date.Month++;
    }

    short NumberOfDaysInCurrentMonth = NumberOfDaysInAMonth(Date.Month, Date.Year);
    if (Date.Day > NumberOfDaysInCurrentMonth)
    {
        Date.Day = NumberOfDaysInCurrentMonth;
    }
    return Date;
}

sDate IncreaseDateByXMonths(sDate Date, short Months)
{
    for (int i = 0; i < Months; i++)
    {
        Date = IncreaseDateByOneMonth(Date);
    }
    return Date;
}

sDate IncreaseDateByOneYear(sDate Date)
{
    Date.Year++;
    return Date;
}

sDate IncreaseDateByXYear(sDate Date,short Years)
{
    for (int i = 0; i < Years; i++)
    {
        Date = IncreaseDateByOneYear(Date);
    }
    return Date;
}

sDate IncreaseDateByXYearsFaster(sDate Date, short Years)
{
    Date.Year += Years;
    return Date;
}

sDate IncreaseDateByOneDecade(sDate Date)
{
    Date.Year += 10;
    return Date;
}

sDate IncreaseDateByXDecades(sDate Date, short Decades)
{
    for (int i = 0; i < Decades; i++)
    {
        Date = IncreaseDateByOneDecade(Date);
    }
    return Date;
}

sDate IncreaseDateByXDecadesFaster(sDate Date, short Decades)
{
    Date.Year += Decades * 10;
    return Date;
}

sDate IncreaseDateByOneCentury(sDate Date)
{
    // Century : Period Of 100 Years
    Date.Year += 100;
    return Date;
}

sDate IncreaseDateByOneMillennium(sDate Date)
{
    // Millennium : Period Of 1000 Years
    Date.Year += 1000;
    return Date;
}

int main()
{
    sDate Date1;
    Date1 = ReadFullDate();
    cout << "\nDate After: \n\n";

    Date1 = IncreaseDateByOneDay(Date1);
    cout << "01-Adding One Day Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;
    
    Date1 = IncreaseDateByXDays(Date1, 10);
    cout << "\n02-Adding " << 10 << " Days Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByOneWeek(Date1);
    cout << "\n03-Adding One Week Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByXWeeks(Date1, 10);
    cout << "\n04-Adding " << 10 << " Weeks Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByOneMonth(Date1);
    cout << "\n05-Adding One Month Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByXMonths(Date1, 5);
    cout << "\n06-Adding " << 5 << " Months Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByOneYear(Date1);
    cout << "\n07-Adding One Year Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByXYear(Date1, 10);
    cout << "\n08-Adding " << 10 << " Years Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByXYearsFaster(Date1, 10);
    cout << "\n09-Adding " << 10 << " Years [Faster] Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByOneDecade(Date1);
    cout << "\n010-Adding One Decade Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByXDecades(Date1, 10);
    cout << "\n011-Adding " << 10 << " Decades Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByXDecadesFaster(Date1, 10);
    cout << "\n012-Adding " << 10 << " Decades [Faster] Is : " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByOneCentury(Date1);
    cout << "\n013-Adding One Century Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;

    Date1 = IncreaseDateByOneMillennium(Date1);
    cout << "\n014-Adding One Millennium Is: " << Date1.Day << " / " << Date1.Month << " / " << Date1.Year;
    system("pause>0");
    return 0;
}