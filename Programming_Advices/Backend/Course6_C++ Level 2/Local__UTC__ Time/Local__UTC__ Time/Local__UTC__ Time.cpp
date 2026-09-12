#pragma warning (disable : 4996)

#include <ctime>
#include <iostream>

using namespace std;

int main()
{
    time_t t = time(0);// "time_t" type of data which store value of time.."time(0)":Return now time 
    char* dt = ctime(&t);//"ctime(&t)" convert time in string form

    cout << "local time and date is: " << dt << endl;


    //"tm*": It is a structure that contains members representing components of date and time (such as year, month, day, hour, minute, second, etc.).
    tm* gmtm = gmtime(&t);// "gmtime(&t)": converting now to tm struct for UTC Date/Time
    dt = asctime(gmtm);//This line converts the tm structure representing Universal Time (UTC) to a text format and stores it in dt. 
    cout << "UTC date and time is: " << dt;


    return 0;
}