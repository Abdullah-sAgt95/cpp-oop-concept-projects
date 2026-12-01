#pragma once
#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include <string>
#include "StringUtils.h"

using namespace std;

class DateUtils
{

private:
    short _day = 1;
    short _month = 1;
    short _year = 1900;

public:
    DateUtils()
    {

        time_t t = time(0);
        tm *now = localtime(&t);

        this->_day = now->tm_mday;
        this->_month = now->tm_mon + 1;
        this->_year = now->tm_year + 1900;
    }

    DateUtils(string sDate)
    {

        vector<string> vString;

        vString = StringUtils::split(sDate, "/");

        _day = stoi(vString[0]);
        _month = stoi(vString[1]);
        _year = stoi(vString[2]);
    }

    DateUtils(short day, short month, short year)
    {

        _day = day;
        _month = month;
        _year = year;
    }

    DateUtils(short dateOrderInYear, short year)
    {

        DateUtils date = getDateFormatFromTotalDaysInYear(dateOrderInYear, year);
        _day = date.day;
        _month = date.month;
        _year = date.year;
    }

    void setDay(short day)
    {

        _day = day;
    }

    short getDay()
    {

        return _day;
    }

    __declspec(property(get = getDay, put = setDay)) short day;

    void setMonth(short month)
    {

        _month = month;
    }

    short getMonth()
    {

        return _month;
    }

    _declspec(property(get = getMonth, put = setMonth)) short month;

    void setYear(short year)
    {

        _year = year;
    }

    short getYear()
    {

        return _year;
    }

    __declspec(property(get = getYear, put = setYear)) short year;

    void print()
    {

        cout << _day << "/" << _month << "/" << _year << endl;
    }

    // 1 - get System Date
    static DateUtils getSystemDate()
    {

        // system date
        time_t t = time(0);
        tm *now = localtime(&t);

        short day, month, year;

        day = now->tm_mday;
        month = now->tm_mon + 1;
        year = now->tm_year + 1900;

        return DateUtils(day, month, year);
    }

    // 2 - is the Date Valid
    static bool isValidDate(DateUtils date)
    {

        // validate month;;
        // return (date.day == 0) ? false : (date.day == numberOfDaysInMonth(date.month, date.year));

        if (date.day <= 0 || date.day > 31)
            return false;

        if (date.month <= 0 || date.month > 12)
            return false;

        if (date.month == 2)
        {

            if (isLeapYear(date.year))
            {

                if (date.day > 29)
                    return false;
            }
            else
            {

                if (date.day > 28)
                    return false;
            }
        }

        short daysInMonth = numberOfDaysInMonth(date.month, date.year);

        if (date.day > daysInMonth)
            return false;

        return true;
    }

    bool isValid()
    {

        return isValidDate(*this);
    }

    // 3 - Date to string
    static string dateToString(DateUtils date)
    {

        return to_string(date.day) + "/" + to_string(date.month) + "/" + to_string(date.year);
    }

    string dateToString()
    {

        return dateToString(*this);
    }

    // 4 - is Year a Leap year
    static bool isLeapYear(short year)
    {

        // if year is divisible by 4 AND not divisible by 100 OR if year is divisible by 400, then it is a leap year
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }

    bool isLeapYear()
    {

        return isLeapYear(_year);
    }

    // 5 - number of days in a Year
    static short numberOfDaysInYear(short year)
    {

        return isLeapYear(year) ? 366 : 365;
    }

    short numberOfDaysInYear()
    {

        return numberOfDaysInYear(_year);
    }

    // 6 - number of hours in a Year
    static short numberOfHoursInYear(short year)
    {

        return numberOfDaysInYear(year) * 24;
    }

    short numberOfHoursInYear()
    {

        return numberOfHoursInYear(_year);
    }

    // 7 - number of minutes in a Year
    static int numberOfMinutesInYear(short year)
    {

        return numberOfHoursInYear(year) * 60;
    }

    int numberOfMinutesInYear()
    {

        return numberOfMinutesInYear(_year);
    }

    // 8 - number of seconds in a Year
    static int numberOfSecondsInYear(short year)
    {

        return numberOfMinutesInYear(year) * 60;
    }

    int numberOfSecondsInYear()
    {

        return numberOfSecondsInYear(_year);
    }

    // 9 - number of days in a Month
    static short numberOfDaysInMonth(short month, short year)
    {

        if (month < 0 || month > 12)
            return 0;

        int numberOfDays[12]{31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        return (month == 2) ? (isLeapYear(year) ? 29 : 28) : numberOfDays[month - 1];
    }

    short numberOfDaysInMonth()
    {

        return numberOfDaysInMonth(_month, _year);
    }

    // 10 - number of hours in a Month
    static short numberOfHoursInMonth(short month, short year)
    {

        return numberOfDaysInMonth(month, year) * 24;
    }

    short numberOfHoursInMonth()
    {

        return numberOfHoursInMonth(_month, _year);
    }

    // 11 - number of minutes in a Month
    static int numberOfMinutesInMonth(short month, short year)
    {

        return numberOfHoursInMonth(month, year) * 60;
    }

    int numberOfMinutesInMonth()
    {

        return numberOfMinutesInMonth(_month, _year);
    }

    // 12 - number of seconds in a Month
    static int numberOfSecondsInMonth(short month, short year)
    {

        return numberOfMinutesInMonth(month, year) * 60;
    }

    int numberOfSecondsInMonth()
    {

        return numberOfSecondsInMonth(_month, _year);
    }

    // 13 - day of week order
    static short dayOfWeekOrder(short day, short month, short year)
    {

        short a, y, m;

        a = ((14 - month) / 12);
        y = year - a;
        m = month + (12 * a) - 2;

        // For the Gregorian calendar: 0:sun, 1:Mon, 2:Tue...etc
        return ((day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7);
    }

    short dayOfWeekOrder()
    {

        return dayOfWeekOrder(_day, _month, _year);
    }

    // 14 - Days short name
    static string dayShortName(short dayOfWeekOrder)
    {

        string arrDayNames[]{"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};

        return arrDayNames[dayOfWeekOrder];
    }

    static string dayShortName(short day, short month, short year)
    {

        string arrDayNames[]{"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};

        return arrDayNames[dayOfWeekOrder(day, month, year)];
    }

    string dayShortName()
    {

        string arrDayNames[]{"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};

        return arrDayNames[dayOfWeekOrder(_day, _month, _year)];
    }

    // 15 -  Months short name
    static string monthShorthName(short monthNumber)
    {

        string months[12]{"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

        return (months[monthNumber - 1]);
    }

    string monthShorthName()
    {

        return monthShorthName(_month);
    }

    // 16 - Month Calendar Shape
    static void printMonthCalendar(short month, short year)
    {

        int numberOfDays; // days of month.

        // index of the day from 0 --> Sunday to 6 --> Sat
        int current = dayOfWeekOrder(1, month, year);

        numberOfDays = numberOfDaysInMonth(month, year);

        // print the current month name
        /* But printf does not work directly with std::string; it expects a C-style string (const char*).
           It converts a std::string into a const char* that can be used with C functions like printf.
          .c_str() converts the std::string to const char* so it can be used with printf.*/
        printf("\n  _______________%s_______________\n\n", monthShorthName(month).c_str());

        // print the columns
        printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

        // print appropriate spaces

        int i;
        for (i = 0; i < current; i++) // current has the index of the day.
            printf("     ");

        for (int j = 1; j <= numberOfDays; j++)
        {

            printf("%5d", j);

            if (++i == 7)
            {

                i = 0;
                printf("\n");
            }
        }

        printf("\n  _________________________________\n");
    }

    void printMonthCalendar()
    {

        printMonthCalendar(_month, _year);
    }

    // 17 - Year Calendar Shape
    static void printYearCalendar(int year)
    {

        /*cout << "\n  ________________________________\n";
        cout << "\n\t  Calendar - " << year << "\n";
        cout << "  ________________________________\n";*/
        printf("\n  ________________________________\n\n");
        printf("           Calendar - %d\n", year);
        printf("  ________________________________\n");

        for (short i = 1; i <= 12; i++)
        {

            printMonthCalendar(i, year);
        }
    }

    void printYearCalendar()
    {

        printf("\n  ________________________________\n\n");
        printf("           Calendar - %d\n", _year);
        printf("  ________________________________\n");

        for (short i = 1; i <= 12; i++)
        {

            printMonthCalendar(i, _year);
        }
    }

    // 18 - number of Days from the beginning of the year.
    static short numberOfDaysFromTheBeginningOfTheYear(short day, short month, short year)
    {

        short totalDays = 0;

        for (short i = 1; i <= month - 1; i++)
        {

            totalDays += numberOfDaysInMonth(i, year);
        }

        totalDays += day;

        return totalDays;
    }

    short numberOfDaysFromTheBeginningOfTheYear()
    {

        short totalDays = 0;

        for (short i = 1; i <= _month - 1; i++)
        {

            totalDays += numberOfDaysInMonth(i, _year);
        }

        totalDays += _day;

        return totalDays;
    }

    // 19 - get Date from day order in Year
    static DateUtils getDateFormatFromTotalDaysInYear(short totalDaysInYear, short year)
    {

        DateUtils date;
        short remainingDays = totalDaysInYear;
        short monthDays = 0; // will be subtracted from total days of the year.

        date.year = year;
        date.month = 1; // first month of year.

        while (true)
        {

            monthDays = numberOfDaysInMonth(date.month, year);

            if (remainingDays > monthDays)
            {

                remainingDays -= monthDays;
                date.month++; // move to the second month "month number 2" and so on.
            }
            else
            {

                date.day = remainingDays;
                break;
            }
        }

        return date;
    }

    // 20 - Add days to the date.
    void addDays(short days)
    {

        short remainingDays = days + numberOfDaysFromTheBeginningOfTheYear(_day, _month, _year);
        short monthDays = 0; // will be subtracted from total days of the year.

        _month = 1;

        while (true)
        {

            monthDays = numberOfDaysInMonth(_month, _year);

            if (remainingDays > monthDays)
            {

                remainingDays -= monthDays;
                _month++;

                if (_month > 12)
                {

                    _month = 1;
                    _year++;
                }
            }
            else
            {

                _day = remainingDays;
                break;
            }
        }
    }

    // 21 - is Date 1 before Date 2
    static bool isDate1BeforeDate2(DateUtils date1, DateUtils date2)
    {

        return (date1.year < date2.year) ? true : ((date1.year == date2.year) ? (date1.month < date2.month ? true : (date1.month == date2.month ? date1.day < date2.day : false)) : false);
    }

    bool isDateBeforeDate2(DateUtils date)
    {

        // note: *this sends the current object :-)
        return isDate1BeforeDate2(*this, date);
    }

    // 22 - is Date 1 equal to Date 2
    static bool isDate1EqualsDate2(DateUtils date1, DateUtils date2)
    {

        // return (date1.year == date2.year) ? (date1.month == date2.month ? (date1.day == date2.day) : false) : false;
        return (date1.year == date2.year) ? ((date1.month == date2.month) ? ((date1.day == date2.day) ? true : false) : false) : false;
    }

    bool isDateEqualsDate2(DateUtils date)
    {

        return isDate1EqualsDate2(*this, date);
    }

    // 23 - is Last Day in Month
    static bool isLastDayInMonth(DateUtils date)
    {

        return (date.day == numberOfDaysInMonth(date.month, date.year));
    }

    bool isLastDayInMonth()
    {

        return isLastDayInMonth(*this);
    }

    // 24 - is Last Month in year
    static bool isLastMonthInYear(short month)
    {

        return (month == 12);
    }

    // 25 - Adding One Day
    static DateUtils addOneDay(DateUtils date)
    {

        if (isLastDayInMonth(date))
        {

            if (isLastMonthInYear(date.month))
            {

                date.month = 1;
                date.day = 1;
                date.year++;
            }
            else
            {

                date.day = 1;
                date.month++;
            }
        }
        else
        {

            date.day++;
        }

        return date;
    }

    void addOneDay()
    {

        *this = addOneDay(*this);
    }

    // 26 - Swap Dates
    static void swapDates(DateUtils &date1, DateUtils &date2)
    {

        DateUtils tempDate;
        tempDate = date1;
        date1 = date2;
        date2 = tempDate;
    }

    // 27 - Get The difference in days
    static int getDifferenceInDays(DateUtils date1, DateUtils date2, bool includeEndDay = false)
    {

        // this will take care of negative diff
        int days = 0;
        short swapFlagValue = 1;

        if (!isDate1BeforeDate2(date1, date2))
        {

            // Swap Dates
            swapDates(date1, date2);
            swapFlagValue = -1;
        }

        while (isDate1BeforeDate2(date1, date2))
        {

            days++;
            date1 = addOneDay(date1);
        }

        return includeEndDay ? ++days * swapFlagValue : days * swapFlagValue;
    }

    int getDifferenceInDays(DateUtils date2, bool includeEndDay = false)
    {

        return getDifferenceInDays(*this, date2, includeEndDay);
    }

    // 28 - Calculate the age in Days
    static short calculateMyAgeInDays(DateUtils dateOfBirth)
    {

        return getDifferenceInDays(dateOfBirth, DateUtils::getSystemDate(), true);
    }
    // above no need to have nonstatic function for the object because it does not depend on any data from it.

    // 29 - Increase Date by One Week
    static DateUtils increaseDateByOneWeek(DateUtils &date)
    {

        for (int i = 1; i <= 7; i++)
        {

            date = addOneDay(date);
        }

        return date;
    }

    void increaseDateByOneWeek()
    {

        increaseDateByOneWeek(*this);
    }

    // 30 - Increase Date by X Weeks
    DateUtils increaseDateByXWeeks(short weeks, DateUtils &date)
    {

        for (short i = 1; i <= weeks; i++)
        {

            date = increaseDateByOneWeek(date);
        }

        return date;
    }

    void increaseDateByXWeeks(short weeks)
    {

        increaseDateByXWeeks(weeks, *this);
    }

    // 31 - Increase Date by One Month
    DateUtils increaseDateByOneMonth(DateUtils &date)
    {

        if (date.month == 12)
        {

            date.month = 1;
            date.year++;
        }
        else
        {

            date.month++;
        }

        // last check day in date should not exceed max days in the current month
        //  example if date is 31/1/2022 increasing one month should not be 31/2/2022, it should
        //  be 28/2/2022
        short numberOfDaysInCurrentMonth = numberOfDaysInMonth(date.month, date.year);
        if (date.day > numberOfDaysInCurrentMonth)
        {

            date.day = numberOfDaysInCurrentMonth;
        }

        return date;
    }

    void increaseDateByOneMonth()
    {

        increaseDateByOneMonth(*this);
    }

    // 32 - Increase Date by X Days
    DateUtils increaseDateByXDays(short days, DateUtils &date)
    {

        for (short i = 1; i <= days; i++)
        {

            date = addOneDay(date);
        }

        return date;
    }

    void increaseDateByXDays(short days)
    {

        increaseDateByXDays(days, *this);
    }

    // 33 - Increase Date by X Months
    DateUtils increaseDateByXMonths(short months, DateUtils &date)
    {

        for (short i = 1; i <= months; i++)
        {

            date = increaseDateByOneMonth(date);
        }

        return date;
    }

    void increaseDateByXMonths(short Months)
    {

        increaseDateByXMonths(Months, *this);
    }

    // 34 - Increase Date by One Year
    static DateUtils increaseDateByOneYear(DateUtils &date)
    {

        date.year++;
        return date;
    }

    void increaseDateByOneYear()
    {

        increaseDateByOneYear(*this);
    }

    // 35 -  Increase Date by X Years
    DateUtils increaseDateByXYears(short years, DateUtils &date)
    {

        date.year += years;
        return date;
    }

    void increaseDateByXYears(short years)
    {

        increaseDateByXYears(years);
    }

    // 36 - Increase Date by One Decade
    DateUtils increaseDateByOneDecade(DateUtils &date)
    {

        // Period of 10 years
        date.year += 10;
        return date;
    }

    void increaseDateByOneDecade()
    {

        increaseDateByOneDecade(*this);
    }

    // 37 - Increase Date by X Decades
    DateUtils increaseDateByXDecades(short decade, DateUtils &date)
    {

        date.year += decade * 10;
        return date;
    }

    void increaseDateByXDecades(short decade)
    {

        increaseDateByXDecades(decade, *this);
    }

    // 38 - Increase Date by One Century
    DateUtils increaseDateByOneCentury(DateUtils &date)
    {

        // Period of 100 years
        date.year += 100;
        return date;
    }

    void increaseDateByOneCentury()
    {

        increaseDateByOneCentury(*this);
    }

    // 39 - Increase Date by One Millennium
    DateUtils increaseDateByOneMillennium(DateUtils &date)
    {

        // Period of 1000 years
        date.year += 1000;
        return date;
    }

    DateUtils increaseDateByOneMillennium()
    {

        increaseDateByOneMillennium(*this);
    }

    // 40 - Decrease Date by One Day
    static DateUtils decreaseDateByOneDay(DateUtils date)
    {

        if (date.day == 1)
        {

            if (date.month == 1)
            {

                date.month = 12;
                date.day = 31;
                date.year--;
            }
            else
            {

                date.month--;
                date.day = numberOfDaysInMonth(date.month, date.year);
            }
        }
        else
        {

            date.day--;
        }

        return date;
    }

    void decreaseDateByOneDay()
    {

        decreaseDateByOneDay(*this);
    }

    // 41 - Decrease Date by One Week
    static DateUtils decreaseDateByOneWeek(DateUtils &date)
    {

        for (int i = 1; i <= 7; i++)
        {

            date = decreaseDateByOneDay(date);
        }

        return date;
    }

    void decreaseDateByOneWeek()
    {

        decreaseDateByOneWeek(*this);
    }

    // 42 - Decrease Date by X Weeks
    static DateUtils decreaseDateByXWeeks(short weeks, DateUtils &date)
    {

        for (short i = 1; i <= weeks; i++)
        {

            date = decreaseDateByOneWeek(date);
        }

        return date;
    }

    void decreaseDateByXWeeks(short weeks)
    {

        decreaseDateByXWeeks(weeks, *this);
    }

    // 43 - Decrease Date by One Month
    static DateUtils decreaseDateByOneMonth(DateUtils &date)
    {

        if (date.month == 1)
        {

            date.month = 12;
            date.year--;
        }
        else
            date.month--;

        // last check day in date should not exceed max days in the current month
        // example if date is 31/3/2022 decreasing one month should not be 31/2/2022, it should
        // be 28/2/2022
        short numberOfDaysInCurrentMonth = numberOfDaysInMonth(date.month, date.year);

        if (date.day > numberOfDaysInCurrentMonth)
        {

            date.day = numberOfDaysInCurrentMonth;
        }

        return date;
    }

    void decreaseDateByOneMonth()
    {

        decreaseDateByOneMonth(*this);
    }

    // 44 - Decrease Date by X Days
    static DateUtils decreaseDateByXDays(short days, DateUtils &date)
    {

        for (short i = 1; i <= days; i++)
        {

            date = decreaseDateByOneDay(date);
        }

        return date;
    }

    void decreaseDateByXDays(short days)
    {

        decreaseDateByXDays(days, *this);
    }

    // 45 - Decrease Date by X Months
    static DateUtils decreaseDateByXMonths(short months, DateUtils &date)
    {

        for (short i = 1; i <= months; i++)
        {

            date = decreaseDateByOneMonth(date);
        }

        return date;
    }

    void decreaseDateByXMonths(short months)
    {

        decreaseDateByXMonths(months, *this);
    }

    // 46 - Decrease Date by One Year
    static DateUtils decreaseDateByOneYear(DateUtils &date)
    {

        date.year--;
        return date;
    }

    void decreaseDateByOneYear()
    {

        decreaseDateByOneYear(*this);
    }

    // 47 - Decrease Date by X Year
    static DateUtils decreaseDateByXYears(short years, DateUtils &date)
    {

        date.year -= years;
        return date;
    }

    void decreaseDateByXYears(short years)
    {

        decreaseDateByXYears(years, *this);
    }

    // 48 - Decrease Date by One Decade
    static DateUtils decreaseDateByOneDecade(DateUtils &date)
    {

        // Period of 10 years
        date.year -= 10;
        return date;
    }

    void decreaseDateByOneDecade()
    {

        decreaseDateByOneDecade(*this);
    }

    // 49 - Decrease Date by X Decades
    static DateUtils decreaseDateByXDecades(short decades, DateUtils &date)
    {

        date.year -= decades * 10;
        return date;
    }

    void decreaseDateByXDecades(short decades)
    {

        decreaseDateByXDecades(decades, *this);
    }

    // 50 - Decrease Date by One Century
    static DateUtils decreaseDateByOneCentury(DateUtils &date)
    {

        // Period of 100 years
        date.year -= 100;
        return date;
    }

    void decreaseDateByOneCentury()
    {

        decreaseDateByOneCentury(*this);
    }

    // 51 - Decrease Date by One Millennium
    static DateUtils decreaseDateByOneMillennium(DateUtils &date)
    {

        // Period of 1000 years
        date.year -= 1000;
        return date;
    }

    void decreaseDateByOneMillennium()
    {

        decreaseDateByOneMillennium(*this);
    }

    // 52 - is End Of Week
    static short isEndOfWeek(DateUtils date)
    {

        return dayOfWeekOrder(date.day, date.month, date.year) == 6;
    }

    short isEndOfWeek()
    {

        return isEndOfWeek(*this);
    }

    // 53 - is Week End
    static bool isWeekEnd(DateUtils date)
    {

        // Weekends are Fri and Sat
        short dayIndex = dayOfWeekOrder(date.day, date.month, date.year);
        return (dayIndex == 5 || dayIndex == 6);
    }

    bool isWeekEnd()
    {

        return isWeekEnd(*this);
    }

    // 54 - is Business Day
    static bool isBusinessDay(DateUtils date)
    {

        // Business Day are Sun,Mon,Tue,Wed and Thur
        // shorter method is to invert the IsWeekEnd: this will save updating code.
        return !isWeekEnd(date);
    }

    bool isBusinessDay()
    {

        return isBusinessDay(*this);
    }

    // 55 - Days Until The End Of Week
    static short daysUntilTheEndOfWeek(DateUtils date)
    {

        return 6 - dayOfWeekOrder(date.day, date.month, date.year);
    }

    short daysUntilTheEndOfWeek()
    {

        return daysUntilTheEndOfWeek(*this);
    }

    // 56 - Days Until The End Of Month
    static short daysUntilTheEndOfMonth(DateUtils date1)
    {

        DateUtils endOfMonthDate;

        endOfMonthDate.day = numberOfDaysInMonth(date1.month, date1.year);
        endOfMonthDate.month = date1.month;
        endOfMonthDate.year = date1.year;

        return getDifferenceInDays(date1, endOfMonthDate, true);
    }

    short daysUntilTheEndOfMonth()
    {

        return daysUntilTheEndOfMonth(*this);
    }

    // 57 - Days Until The End Of Year
    static short daysUntilTheEndOfYear(DateUtils date1)
    {

        DateUtils endOfYearDate;

        endOfYearDate.day = 31;
        endOfYearDate.month = 12;
        endOfYearDate.year = date1.year;

        return getDifferenceInDays(date1, endOfYearDate, true);
    }

    short daysUntilTheEndOfYear()
    {

        return daysUntilTheEndOfYear(*this);
    }

    // 58 - Calculate Business Days between 2 days
    // added this method to calculate business days between 2 days
    static short calculateBusinessDays(DateUtils dateFrom, DateUtils dateTo)
    {

        short Days = 0;

        while (isDate1BeforeDate2(dateFrom, dateTo))
        {

            if (isBusinessDay(dateFrom))
                Days++;

            dateFrom = addOneDay(dateFrom);
        }

        return Days;
    }

    // 59 - Calculate Vacation Days
    static short calculateVacationDays(DateUtils dateFrom, DateUtils dateTo)
    {

        /*short Days = 0;
        while (IsDate1BeforeDate2(DateFrom, DateTo))
        {
            if (IsBusinessDay(DateFrom))
                Days++;

            DateFrom = AddOneDay(DateFrom);
        }*/

        return calculateBusinessDays(dateFrom, dateTo);
    }

    // 60 - calculate Vacation Return Date
    static DateUtils calculateVacationReturnDate(DateUtils dateFrom, short vacationDays)
    {

        short weekEndCounter = 0;

        for (short i = 1; i <= vacationDays; i++)
        {

            if (isWeekEnd(dateFrom))
                weekEndCounter++;

            dateFrom = addOneDay(dateFrom);
        }

        // to add weekends
        for (short i = 1; i <= weekEndCounter; i++)
            dateFrom = addOneDay(dateFrom);

        return dateFrom;
    }

    // 61 - is Date 1 After Date 2
    static bool isDate1AfterDate2(DateUtils date1, DateUtils date2)
    {

        return (!isDate1BeforeDate2(date1, date2) && !isDate1EqualsDate2(date1, date2));
    }

    bool IsDateAfterDate2(DateUtils date2)
    {

        return isDate1AfterDate2(*this, date2);
    }

    // 62 - compare Dates
    enum enDateCompare
    {
        Before = -1,
        Equal = 0,
        After = 1
    };

    static enDateCompare compareDates(DateUtils date1, DateUtils date2)
    {

        if (isDate1BeforeDate2(date1, date2))
            return enDateCompare::Before;

        if (isDate1EqualsDate2(date1, date2))
            return enDateCompare::Equal;

        /* if (IsDate1AfterDate2(Date1,Date2))
             return enDateCompare::After;*/

        // this is faster, since it is the last option.
        return enDateCompare::After;
    }

    enDateCompare compareDates(DateUtils date2)
    {

        return compareDates(*this, date2);
    }
};
