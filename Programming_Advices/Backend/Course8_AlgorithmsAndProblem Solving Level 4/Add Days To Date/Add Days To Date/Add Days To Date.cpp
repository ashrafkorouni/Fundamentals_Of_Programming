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

sDate AddDaysToDate(short Days, sDate Date)
{
    short RemainingDays = Days + CalculateDaysFromBegginingYear(Date.Day, Date.Month, Date.Year);
    short MonthDays = 0;

    Date.Month = 1;

    while (true)
    {
        MonthDays = NumberOfDaysInAMonth(Date.Month,Date.Year);
        if (RemainingDays > MonthDays)
        {
            RemainingDays -= MonthDays;
            Date.Month++;
        
            if (Date.Month > 12)
            {
                Date.Month = 1;
                Date.Year++;
            }
                           
        }
        else
        {
            Date.Day = RemainingDays;
            break;
        }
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

short ReadDaysToAdd()
{ 
    short Days;
    cout << "\nHow many days to add? ";
    cin >> Days;
    return Days;
}

int main()
{
    sDate Date = ReadFullDate();
    short AddDays = ReadDaysToAdd();
    
    Date = AddDaysToDate(AddDays, Date);
    cout << "\nDate After Adding [" << AddDays << "] Days is: " << Date.Day
        << "/" << Date.Month << "/" << Date.Year;

    system("pause>0");
    return 0;
}