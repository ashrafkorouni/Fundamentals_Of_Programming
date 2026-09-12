// Date Library Project.

#include <iostream>
#include "clsDate.h"
#include "clsPeriod.h"
using namespace std;



int main()
{
    
    clsDate Date1;
    Date1.Print();

    clsDate Date2("3/6/1995");
    Date2.Print();

    clsDate Date3(31, 12, 2000);
    Date3.Print();

    clsDate Date4(250,1995);
    Date4.Print();

    Date1.IncreaseDateByOneMonth();
    Date1.Print();

    /*cout << Date3.NumberOfDaysInAYear() << "\n";
    cout << Date3.isLeapYear() << endl;

    cout << Date1.DaysFromTheBeginingOfTheYear() << "\n";
    cout << Date2.DaysFromTheBeginingOfTheYear() << "\n";

    

    Date3.AddDays(200);
    Date3.Print();

    Date2.CalculateMyAgeInDays(Date2);
    Date2.Print();

    cout << "My Age InDays: " << clsDate::CalculateMyAgeInDays(clsDate(3, 6, 1995)) << "\n";
    cout << "My VacationDays: " << clsDate::CalculateVacationDays(clsDate(1, 1, 2000), clsDate(30, 1, 2000))<<"\n";

    cout << Date1.DayOfWeekOrder();
    cout << Date1.DayShortName();
    
    Date1.PrintMonthCalendar();
*/

    system("pause>0");
    return 0;
}