#pragma once

#include <iostream>
#include "ReadDate.h"
using namespace std;

struct sDate
{
    short Day;
    short Month;
    short year;
};

namespace Date
{
    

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

}


