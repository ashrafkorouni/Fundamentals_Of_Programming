#pragma once

#include<iostream>

using namespace std;

namespace ReadDate
{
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
}