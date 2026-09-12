#pragma warning(disable : 4996)

#include <iostream>
#include <string>


using namespace std;

struct stDate
{
	short Day;
	short Month;
	short Year;
};

struct stPeriods
{
	stDate StartDate;
	stDate EndDate;
};

short ReadYear()
{
	short Year = 0;
	cout << "Please Enter a Year? ";
	cin >> Year;
	return Year;
}

short ReadMonth()
{
	short Month = 0;
	cout << "Please Enter a Month? ";
	cin >> Month;
	return Month;
}

short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day? ";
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

short DayOfWeekOrder(stDate Date)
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

bool IsLastDayInMonth(stDate Date)
{
	return Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year);
}

bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}

stDate IncreaseDateByOneDay(stDate Date)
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

stDate ReadFullDate()
{
	stDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}

bool IsDate1EqualsToDate2(stDate Date1, stDate Date2)
{
	return (Date1.Year == Date2.Year) ?
		((Date1.Month == Date2.Month) ?
			((Date1.Day == Date2.Day) ? true : false) : false) : false;
}

bool IsDate1BeforeDate2(stDate Date1, stDate Date2)
{
	return  (Date1.Year < Date2.Year) ? true :
		((Date1.Year == Date2.Year) ?
			(Date1.Month < Date2.Month ? true :
				(Date1.Month == Date2.Month ?
					Date1.Day < Date2.Day : false))
			: false);
}

bool IsDate1AfterDate2(stDate Date1, stDate Date2)
{
	return !IsDate1BeforeDate2(Date1, Date2) && !IsDate1EqualsToDate2(Date1, Date2);
}

enum EnDateCompare
{
	After = 1,
	Equal = 0,
	Befor = -1
};

EnDateCompare CompareDates(stDate Date1, stDate Date2)
{
	if (IsDate1BeforeDate2(Date1, Date2))
		return EnDateCompare::Befor;

	if (IsDate1EqualsToDate2(Date1, Date2))
		return EnDateCompare::Equal;

	//this is Slower 
	/*if (IsDate1AfterDate2(Date1, Date2))
		return EnDateCompare::After;*/


		// this is Faster 
	return EnDateCompare::After;
}

bool IsOverlabPeriods(stPeriods Period1, stPeriods Period2)
{
	/*if (IsDate1BeforeDate2(Period1.EndDate, Period2.StartDate)
		|| IsDate1BeforeDate2(Period2.EndDate,Period1.StartDate))
	{
		return false;
	}
	return true;*/

	/*if (CompareDates(Period1.EndDate, Period2.StartDate) == EnDateCompare::Befor
		|| CompareDates(Period2.StartDate, Period1.EndDate) == EnDateCompare::After)
	{
		return false;
	}
	return true;*/

	if (CompareDates(Period2.EndDate, Period1.StartDate) == EnDateCompare::Befor
		|| CompareDates(Period2.StartDate, Period1.EndDate) == EnDateCompare::After)
	{
		return false;
	}
	return true;
}

stPeriods ReadPeriod()
{
	stPeriods Period;

	cout << "Enter Start Date: \n";
	Period.StartDate = ReadFullDate();
	cout << "\nEnter End Date: \n";
	Period.EndDate = ReadFullDate();

	return Period;
}

int GetDifferenceInDays(stDate Date1, stDate Date2, bool IncludeEndDay = false)
{
	int Days = 0;
	while (IsDate1BeforeDate2(Date1, Date2))
	{
		Days++;
		Date1 = IncreaseDateByOneDay(Date1);
	}
	return IncludeEndDay ? ++Days : Days;
}

int PeriodLengthInDays(stPeriods Period, bool IncludeEndDate = false)
{
	return GetDifferenceInDays(Period.StartDate, Period.EndDate, IncludeEndDate);
}


bool isDateInPeriod(stDate Date, stPeriods Period)
{
	return !(CompareDates(Date, Period.StartDate) == EnDateCompare::Befor
		|| CompareDates(Date, Period.EndDate) == EnDateCompare::After);
}

short CountOverlapDays(stPeriods Period1, stPeriods Period2)
{
	// First Solution

	/*int Period1Length = PeriodLengthInDays(Period1);
	int Period2Length = PeriodLengthInDays(Period2);
	int OverlapDays = 0;

	if (!IsOverlabPeriods(Period1, Period2))
	{
		return 0;
	}

	if (Period1Length < Period2Length)
	{
		while (IsDate1BeforeDate2(Period1.StartDate, Period1.EndDate))
		{
			if (isDateInPeriod(Period1.StartDate, Period2))
				OverlapDays++;

			Period1.StartDate = IncreaseDateByOneDay(Period1.StartDate);

		}
	}
	else
	{
		while (IsDate1BeforeDate2(Period2.StartDate,Period2.EndDate))
		{
			if (isDateInPeriod(Period2.StartDate, Period1))
				OverlapDays++;

			Period2.StartDate = IncreaseDateByOneDay(Period2.StartDate);
		}
	}
	return OverlapDays;*/


	// Second Solution

	/*if (!IsOverlabPeriods(Period1, Period2))
		return 0;

	stDate OverlapStart = (IsDate1BeforeDate2(Period1.StartDate, Period2.StartDate))
		? Period2.StartDate : Period1.StartDate;
	stDate OverlapEnd = (IsDate1BeforeDate2(Period1.EndDate, Period2.EndDate))
		? Period1.EndDate : Period2.EndDate;

	return GetDifferenceInDays(OverlapStart, OverlapEnd);*/

}

int main()
{
	stPeriods Period1, Period2;

	cout << "Enter Period 1: \n";
	Period1 = ReadPeriod();

	cout << "\nEnter Period 2: \n";
	Period2 = ReadPeriod();

	cout << "\nOverlap Days Count Is: " << CountOverlapDays(Period1, Period2);

	system("pause>0");
	return 0;
}