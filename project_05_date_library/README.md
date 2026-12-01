# Date Library — C++

A reusable, object-oriented C++ library for Gregorian calendar operations, date manipulation, date validation, calendar generation, date comparison, and business-day calculations.

The library provides 62 core operations through a combination of static methods, instance methods, overloaded functions, and multiple constructors.

It also integrates a custom string-processing library to support date parsing and demonstrate software component reusability.

---

## Table of Contents

- [Project Overview](#project-overview)
- [Project Objectives](#project-objectives)
- [Project Structure](#project-structure)
- [Library Architecture](#library-architecture)
- [Features](#features)
- [Dependencies](#dependencies)
- [Class Design](#class-design)
- [Constructors](#constructors)
- [Properties](#properties)
- [Complete API Reference](#complete-api-reference)
- [Core Algorithms](#core-algorithms)
- [Date Arithmetic](#date-arithmetic)
- [Date Comparison](#date-comparison)
- [Business Days and Vacation Calculations](#business-days-and-vacation-calculations)
- [Calendar Generation](#calendar-generation)
- [Static and Instance Methods](#static-and-instance-methods)
- [Object-Oriented Programming Concepts](#object-oriented-programming-concepts)
- [Usage Examples](#usage-examples)
- [Main Application](#main-application)
- [Expected Output](#expected-output)
- [Building and Running](#building-and-running)
- [Time and Space Complexity](#time-and-space-complexity)
- [Suggested Test Cases](#suggested-test-cases)
- [Known Limitations](#known-limitations)
- [Future Improvements](#future-improvements)
- [Key Takeaways](#key-takeaways)

---

## Project Overview

DateUtils is a header-only C++ library designed to represent and manipulate calendar dates.

The library encapsulates three fundamental date components:

- Day
- Month
- Year

It exposes a public interface for performing date-related operations without requiring the caller to implement the underlying calendar algorithms.

The implementation supports both object-based operations and independent utility functions.

The project includes:

| Component | Description |
|---|---|
| Core operations | 62 numbered date operations |
| Constructors | 4 initialization approaches |
| Private data members | Day, month, and year |
| Custom dependencies | StringUtils |
| Calendar system | Gregorian calendar |
| Implementation | Header-only C++ library |
| Application type | Console demonstration |
| Weekend configuration | Friday and Saturday |

---

## Project Objectives

The main objectives of this project are to:

- Build a reusable date-processing library.
- Apply object-oriented programming principles.
- Implement Gregorian calendar algorithms.
- Perform date arithmetic across month and year boundaries.
- Handle leap-year calculations.
- Compare dates and calculate differences.
- Generate monthly and yearly calendars.
- Calculate business days and vacation periods.
- Integrate an existing custom library.
- Practice function overloading and constructor overloading.
- Understand object manipulation through references and pointers.
- Organize reusable functionality into independent software components.

---

## Project Structure

```text
project_05_date_library/
├── DateUtils.h
├── StringUtils.h
├── main.cpp
└── README.md
```

### File Responsibilities

| File | Responsibility |
|---|---|
| DateUtils.h | Date representation and date-processing algorithms |
| StringUtils.h | String-processing dependency |
| main.cpp | Library usage demonstration |
| README.md | Technical documentation |

The StringUtils header is included locally to make the project self-contained.

---

## Library Architecture

The project follows a modular structure in which the application depends on the date library, and the date library depends on string-processing and standard-library utilities.

```mermaid
flowchart TD
    A["main.cpp"] --> B["DateUtils.h"]
    B --> C["StringUtils.h"]
    B --> D["C++ Standard Library"]
    C --> E["String Processing"]
    D --> F["System Time"]
    D --> G["String Conversion"]
    D --> H["Console Output"]
    B --> I["Date Arithmetic"]
    B --> J["Calendar Generation"]
    B --> K["Date Comparison"]
    B --> L["Business-Day Calculations"]
```

### Architectural Responsibilities

**Application Layer**

Demonstrates how to create date objects and use the public interface.

**Date Processing Layer**

Implements date validation, calendar algorithms, date arithmetic, comparisons, and business-day calculations.

**String Processing Layer**

Provides reusable string operations required for parsing date strings.

**Standard Library Layer**

Provides system-time access, string conversion, containers, and console input/output functionality.

---

## Features

### Date Representation

- Current system date initialization.
- String-based date initialization.
- Explicit day, month, and year initialization.
- Day-of-year initialization.
- Date-to-string conversion.
- Date validation.

### Calendar Information

- Leap-year detection.
- Number of days in a year.
- Number of days in a month.
- Hours, minutes, and seconds calculations.
- Day-of-week calculation.
- Abbreviated weekday names.
- Abbreviated month names.
- Monthly calendar generation.
- Yearly calendar generation.

### Date Arithmetic

- Add days.
- Increase dates by days, weeks, and months.
- Increase dates by years, decades, centuries, and millennia.
- Decrease dates using corresponding time units.
- Handle month and year transitions.
- Adjust day values when changing to shorter months.

### Date Comparison

- Before-date comparison.
- Equal-date comparison.
- After-date comparison.
- Enumeration-based comparison.
- Signed date differences.
- Optional end-day inclusion.
- Date swapping.

### Business and Vacation Operations

- Weekend detection.
- Business-day detection.
- End-of-week detection.
- Remaining days in a week, month, or year.
- Business-day counting.
- Vacation-day counting.
- Vacation return-date calculation.

Some operations have known edge-case limitations documented later in this README.

---

## Dependencies

### Standard Library Headers

```cpp
#include <iostream>
#include <ctime>
#include <string>
```

| Header | Purpose |
|---|---|
| iostream | Console output |
| ctime | System date and time |
| string | String representation and conversion |

The implementation also uses `vector` and `printf`, whose declarations are currently obtained through included headers.

For stronger header independence, `<vector>` and `<cstdio>` should be included explicitly in a future revision.

### Custom Dependency

```cpp
#include "StringUtils.h"
```

The date library uses the string library to divide a date string into individual components.

```cpp
vector<string> vString;

vString = StringUtils::split(sDate, "/");
```

For example:

```text
Input:

31/1/2022

Result:

["31", "1", "2022"]
```

The resulting strings are converted into numeric values using `stoi()`.

```cpp
_day = stoi(vString[0]);
_month = stoi(vString[1]);
_year = stoi(vString[2]);
```

This demonstrates code reusability and separation of responsibilities.

DateUtils does not need to implement its own string-splitting algorithm.

---

## Class Design

### Private Data Members

```cpp
private:
    short _day = 1;
    short _month = 1;
    short _year = 1900;
```

| Member | Type | Initial Value | Responsibility |
|---|---|---:|---|
| _day | short | 1 | Day of the month |
| _month | short | 1 | Month of the year |
| _year | short | 1900 | Calendar year |

These members represent the internal state of each date object.

The initial member values are subsequently replaced by the selected constructor.

### Simplified UML Class Diagram

```mermaid
classDiagram
    class DateUtils {
        -short _day
        -short _month
        -short _year
        +DateUtils()
        +DateUtils(string sDate)
        +DateUtils(short day, short month, short year)
        +DateUtils(short dateOrderInYear, short year)
        +setDay(short day)
        +getDay() short
        +setMonth(short month)
        +getMonth() short
        +setYear(short year)
        +getYear() short
        +print()
        +isValid() bool
        +dateToString() string
        +isLeapYear() bool
        +addOneDay()
        +addDays(short days)
        +getDifferenceInDays() int
        +compareDates() enDateCompare
        +printMonthCalendar()
        +printYearCalendar()
        +isBusinessDay() bool
        +isWeekEnd() bool
    }

    class StringUtils {
        +split(string text, string delimiter)$ vector~string~
    }

    DateUtils ..> StringUtils : uses
```

The diagram presents the primary interface rather than every available overload.

### Header-Only Implementation

All class methods are implemented inside the header file.

```cpp
#pragma once
```

This directive prevents repeated inclusion of the header within a translation unit on supported compilers.

Methods defined inside the class definition are implicitly inline.

In this context, `inline` supports definitions appearing in multiple translation units under the applicable One Definition Rule requirements. It does not guarantee that the compiler will replace every function call with the function body.

---

## Constructors

The class provides four overloaded constructors.

### 1. Default Constructor

```cpp
DateUtils()
{
    time_t t = time(0);
    tm* now = localtime(&t);

    this->_day = now->tm_mday;
    this->_month = now->tm_mon + 1;
    this->_year = now->tm_year + 1900;
}
```

The default constructor initializes the object using the current local system date.

Example:

```cpp
DateUtils date;

date.print();
```

The output depends on the system date when the program executes.

### Understanding the tm Structure

| Member | Meaning |
|---|---|
| tm_mday | Day of the month |
| tm_mon | Month index from 0 to 11 |
| tm_year | Number of years since 1900 |

The month and year require conversion:

```cpp
now->tm_mon + 1
now->tm_year + 1900
```

The current implementation assumes that `localtime()` succeeds.

---

### 2. String-Based Constructor

```cpp
DateUtils(string sDate)
{
    vector<string> vString;

    vString = StringUtils::split(sDate, "/");

    _day = stoi(vString[0]);
    _month = stoi(vString[1]);
    _year = stoi(vString[2]);
}
```

Example:

```cpp
DateUtils date("31/1/2022");

date.print();
```

Expected output:

```text
31/1/2022
```

The supported input format is:

```text
DD/MM/YYYY
```

Leading zeros are not required.

### String Parsing Process

```mermaid
flowchart TD
    A["Date String: 31/1/2022"] --> B["StringUtils::split()"]
    B --> C["Vector of Strings"]
    C --> D["31"]
    C --> E["1"]
    C --> F["2022"]
    D --> G["stoi()"]
    E --> H["stoi()"]
    F --> I["stoi()"]
    G --> J["_day = 31"]
    H --> K["_month = 1"]
    I --> L["_year = 2022"]
```

The constructor currently assumes that the input contains three valid numeric components.

---

### 3. Parameterized Constructor

```cpp
DateUtils(short day, short month, short year)
{
    _day = day;
    _month = month;
    _year = year;
}
```

Example:

```cpp
DateUtils date(20, 12, 2024);

date.print();
```

Expected output:

```text
20/12/2024
```

This constructor initializes the date components directly.

It does not automatically validate the resulting date.

---

### 4. Day-of-Year Constructor

```cpp
DateUtils(short dateOrderInYear, short year)
{
    DateUtils date =
        getDateFormatFromTotalDaysInYear(dateOrderInYear, year);

    _day = date.day;
    _month = date.month;
    _year = date.year;
}
```

Example:

```cpp
DateUtils date(250, 2025);

date.print();
```

Expected output:

```text
7/9/2025
```

This constructor converts a one-based day position within a year into a calendar date.

For example, the 60th day of 2024 is February 29 because 2024 is a leap year.

```cpp
DateUtils date(60, 2024);

date.print();
```

Expected output:

```text
29/2/2024
```

### Constructor Summary

| Constructor | Initialization Source |
|---|---|
| DateUtils() | Current system date |
| DateUtils(string) | Formatted date string |
| DateUtils(short, short, short) | Day, month, and year |
| DateUtils(short, short) | Day-of-year position and year |

---

## Properties

The library provides getters and setters for each private data member.

### Day Property

```cpp
void setDay(short day)
{
    _day = day;
}

short getDay()
{
    return _day;
}

__declspec(property(get = getDay, put = setDay)) short day;
```

### Month Property

```cpp
void setMonth(short month)
{
    _month = month;
}

short getMonth()
{
    return _month;
}

_declspec(property(get = getMonth, put = setMonth)) short month;
```

### Year Property

```cpp
void setYear(short year)
{
    _year = year;
}

short getYear()
{
    return _year;
}

__declspec(property(get = getYear, put = setYear)) short year;
```

### Property Usage

```cpp
DateUtils date(10, 5, 2026);

date.day = 15;
date.month = 6;
date.year = 2027;

date.print();
```

Expected output:

```text
15/6/2027
```

Property assignment invokes the corresponding setter.

Property reading invokes the corresponding getter.

For example:

```cpp
date.day = 15;
```

Is conceptually equivalent to:

```cpp
date.setDay(15);
```

The property syntax is a Microsoft-specific compiler extension rather than a standard C++ feature.

The setters currently assign values without validation. Consequently, encapsulation controls direct access to the underlying members but does not guarantee that every object represents a valid date.

---

## Complete API Reference

The library contains 62 numbered operations, excluding constructors, getters, setters, and the basic print method.

The following tables describe the intended responsibilities of the existing implementation.

Known behavioral defects are documented in the Known Limitations section.

### 1. Date Information and Validation

| No. | Method | Description |
|---:|---|---|
| 1 | getSystemDate() | Returns the current local system date |
| 2 | isValidDate() / isValid() | Checks day and month validity |
| 3 | dateToString() | Converts a date into a formatted string |
| 4 | isLeapYear() | Determines whether a year is a leap year |

### 2. Year and Month Calculations

| No. | Method | Description |
|---:|---|---|
| 5 | numberOfDaysInYear() | Returns 365 or 366 days |
| 6 | numberOfHoursInYear() | Calculates hours in a year |
| 7 | numberOfMinutesInYear() | Calculates minutes in a year |
| 8 | numberOfSecondsInYear() | Calculates seconds in a year |
| 9 | numberOfDaysInMonth() | Calculates days in a month |
| 10 | numberOfHoursInMonth() | Calculates hours in a month |
| 11 | numberOfMinutesInMonth() | Calculates minutes in a month |
| 12 | numberOfSecondsInMonth() | Calculates seconds in a month |

### 3. Calendar Information

| No. | Method | Description |
|---:|---|---|
| 13 | dayOfWeekOrder() | Calculates the weekday index |
| 14 | dayShortName() | Returns an abbreviated weekday name |
| 15 | monthShorthName() | Returns an abbreviated month name |
| 16 | printMonthCalendar() | Prints a monthly calendar |
| 17 | printYearCalendar() | Prints a yearly calendar |

### 4. Date Conversion and Arithmetic

| No. | Method | Description |
|---:|---|---|
| 18 | numberOfDaysFromTheBeginningOfTheYear() | Calculates the one-based day-of-year position |
| 19 | getDateFormatFromTotalDaysInYear() | Converts a day-of-year position into a date |
| 20 | addDays() | Adds a specified number of days |

### 5. Date Comparison and Boundaries

| No. | Method | Description |
|---:|---|---|
| 21 | isDate1BeforeDate2() | Checks whether the first date precedes the second |
| 22 | isDate1EqualsDate2() | Checks whether two dates are equal |
| 23 | isLastDayInMonth() | Checks whether a date is the last day of its month |
| 24 | isLastMonthInYear() | Checks whether a month is December |

### 6. Date Increment, Swapping, and Difference

| No. | Method | Description |
|---:|---|---|
| 25 | addOneDay() | Advances a date by one day |
| 26 | swapDates() | Exchanges two date objects |
| 27 | getDifferenceInDays() | Calculates the signed difference between dates |
| 28 | calculateMyAgeInDays() | Calculates an inclusive day count from birth date to system date |

### 7. Date Increment Operations

| No. | Method | Description |
|---:|---|---|
| 29 | increaseDateByOneWeek() | Adds one week |
| 30 | increaseDateByXWeeks() | Adds multiple weeks |
| 31 | increaseDateByOneMonth() | Adds one month |
| 32 | increaseDateByXDays() | Adds multiple days |
| 33 | increaseDateByXMonths() | Adds multiple months |
| 34 | increaseDateByOneYear() | Adds one year |
| 35 | increaseDateByXYears() | Adds multiple years |
| 36 | increaseDateByOneDecade() | Adds ten years |
| 37 | increaseDateByXDecades() | Adds multiple decades |
| 38 | increaseDateByOneCentury() | Adds one hundred years |
| 39 | increaseDateByOneMillennium() | Adds one thousand years |

### 8. Date Decrement Operations

| No. | Method | Description |
|---:|---|---|
| 40 | decreaseDateByOneDay() | Subtracts one day |
| 41 | decreaseDateByOneWeek() | Subtracts one week |
| 42 | decreaseDateByXWeeks() | Subtracts multiple weeks |
| 43 | decreaseDateByOneMonth() | Subtracts one month |
| 44 | decreaseDateByXDays() | Subtracts multiple days |
| 45 | decreaseDateByXMonths() | Subtracts multiple months |
| 46 | decreaseDateByOneYear() | Subtracts one year |
| 47 | decreaseDateByXYears() | Subtracts multiple years |
| 48 | decreaseDateByOneDecade() | Subtracts ten years |
| 49 | decreaseDateByXDecades() | Subtracts multiple decades |
| 50 | decreaseDateByOneCentury() | Subtracts one hundred years |
| 51 | decreaseDateByOneMillennium() | Subtracts one thousand years |

### 9. Week and Business-Day Operations

| No. | Method | Description |
|---:|---|---|
| 52 | isEndOfWeek() | Checks whether the date is Saturday |
| 53 | isWeekEnd() | Checks whether the date is Friday or Saturday |
| 54 | isBusinessDay() | Checks whether the date is Sunday through Thursday |
| 55 | daysUntilTheEndOfWeek() | Calculates days remaining until Saturday |
| 56 | daysUntilTheEndOfMonth() | Calculates an inclusive count until month-end |
| 57 | daysUntilTheEndOfYear() | Calculates an inclusive count until year-end |

### 10. Vacation Calculations

| No. | Method | Description |
|---:|---|---|
| 58 | calculateBusinessDays() | Counts business days in a date interval |
| 59 | calculateVacationDays() | Calculates vacation days using business-day counting |
| 60 | calculateVacationReturnDate() | Attempts to calculate a return date while accounting for weekends |

### 11. Advanced Date Comparison

| No. | Method | Description |
|---:|---|---|
| 61 | isDate1AfterDate2() | Checks whether the first date follows the second |
| 62 | compareDates() | Returns an enumeration-based comparison result |

---

## Core Algorithms

### 1. Leap-Year Calculation

The Gregorian calendar defines a leap year according to the following rules:

1. A year divisible by 400 is a leap year.
2. A year divisible by 100 but not by 400 is not a leap year.
3. A year divisible by 4 but not by 100 is a leap year.
4. All other years are common years.

Implementation:

```cpp
static bool isLeapYear(short year)
{
    return (year % 4 == 0 && year % 100 != 0)
        || (year % 400 == 0);
}
```

### Leap-Year Decision Flow

```mermaid
flowchart TD
    A["Input Year"] --> B{"Divisible by 400?"}
    B -- Yes --> F["Leap Year"]
    B -- No --> C{"Divisible by 100?"}
    C -- Yes --> G["Common Year"]
    C -- No --> D{"Divisible by 4?"}
    D -- Yes --> F
    D -- No --> G
```

### Examples

| Year | Leap Year | Days |
|---:|---|---:|
| 1900 | No | 365 |
| 2000 | Yes | 366 |
| 2024 | Yes | 366 |
| 2025 | No | 365 |
| 2026 | No | 365 |
| 2100 | No | 365 |
| 2400 | Yes | 366 |

---

### 2. Number of Days in a Month

The implementation uses a fixed array containing the normal number of days in each month.

```cpp
static short numberOfDaysInMonth(short month, short year)
{
    if (month < 0 || month > 12)
        return 0;

    int numberOfDays[12]
    {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    return (month == 2)
        ? (isLeapYear(year) ? 29 : 28)
        : numberOfDays[month - 1];
}
```

February is handled separately because its length depends on the year.

| Month | Common Year | Leap Year |
|---|---:|---:|
| January | 31 | 31 |
| February | 28 | 29 |
| March | 31 | 31 |
| April | 30 | 30 |
| May | 31 | 31 |
| June | 30 | 30 |
| July | 31 | 31 |
| August | 31 | 31 |
| September | 30 | 30 |
| October | 31 | 31 |
| November | 30 | 30 |
| December | 31 | 31 |

The array uses zero-based indexing, while calendar months use one-based numbering.

Therefore:

```cpp
numberOfDays[month - 1]
```

The current validation condition does not reject month zero. This is a known boundary-checking defect.

---

### 3. Year and Month Time Calculations

The library builds larger calculations by reusing smaller operations.

```cpp
static short numberOfDaysInYear(short year)
{
    return isLeapYear(year) ? 366 : 365;
}

static short numberOfHoursInYear(short year)
{
    return numberOfDaysInYear(year) * 24;
}

static int numberOfMinutesInYear(short year)
{
    return numberOfHoursInYear(year) * 60;
}

static int numberOfSecondsInYear(short year)
{
    return numberOfMinutesInYear(year) * 60;
}
```

### Function Dependency Chain

```mermaid
flowchart LR
    A["isLeapYear()"] --> B["Days"]
    B --> C["Hours"]
    C --> D["Minutes"]
    D --> E["Seconds"]
```

| Unit | Common Year | Leap Year |
|---|---:|---:|
| Days | 365 | 366 |
| Hours | 8,760 | 8,784 |
| Minutes | 525,600 | 527,040 |
| Seconds | 31,536,000 | 31,622,400 |

These calculations assume exactly 24 hours per calendar day and do not model daylight-saving transitions or leap seconds.

---

### 4. Date Validation

The validation algorithm checks:

- Whether the day is between 1 and 31.
- Whether the month is between 1 and 12.
- Whether February contains an appropriate number of days.
- Whether the day exceeds the actual length of the month.

```mermaid
flowchart TD
    A["Input Date"] --> B{"Day between 1 and 31?"}
    B -- No --> F["Invalid Date"]
    B -- Yes --> C{"Month between 1 and 12?"}
    C -- No --> F
    C -- Yes --> D["Determine Month Length"]
    D --> E{"Day within Month Length?"}
    E -- No --> F
    E -- Yes --> G["Valid Date"]
```

Examples:

```cpp
DateUtils validDate(29, 2, 2024);
DateUtils invalidDate(29, 2, 2025);

cout << boolalpha;

cout << validDate.isValid() << endl;
cout << invalidDate.isValid() << endl;
```

Expected output:

```text
true
false
```

The current implementation does not define or enforce a supported year range.

---

### 5. Day-of-Week Calculation

The library calculates a Gregorian weekday index using integer arithmetic.

```cpp
static short dayOfWeekOrder(short day, short month, short year)
{
    short a, y, m;

    a = ((14 - month) / 12);
    y = year - a;
    m = month + (12 * a) - 2;

    return ((day + y + (y / 4)
        - (y / 100) + (y / 400)
        + ((31 * m) / 12)) % 7);
}
```

January and February are adjusted to simplify leap-year handling within the calculation.

The final modulo operation produces a weekday index for supported valid dates.

| Index | Weekday |
|---:|---|
| 0 | Sunday |
| 1 | Monday |
| 2 | Tuesday |
| 3 | Wednesday |
| 4 | Thursday |
| 5 | Friday |
| 6 | Saturday |

Example:

```cpp
DateUtils date(20, 12, 2024);

cout << date.dayOfWeekOrder() << endl;
cout << date.dayShortName() << endl;
```

Expected output:

```text
5
Fri
```

---

### 6. Day-of-Year Calculation

The day-of-year algorithm calculates the number of days in all preceding months and adds the current day.

```cpp
static short numberOfDaysFromTheBeginningOfTheYear(
    short day, short month, short year)
{
    short totalDays = 0;

    for (short i = 1; i <= month - 1; i++)
    {
        totalDays += numberOfDaysInMonth(i, year);
    }

    totalDays += day;

    return totalDays;
}
```

The result is one-based.

Examples:

| Date | Day of Year |
|---|---:|
| 1/1/2026 | 1 |
| 31/1/2026 | 31 |
| 1/2/2026 | 32 |
| 29/2/2024 | 60 |
| 1/3/2024 | 61 |
| 20/12/2024 | 355 |
| 31/12/2026 | 365 |

---

### 7. Converting Day-of-Year into a Date

The reverse operation repeatedly subtracts the number of days in each month until the remaining value fits within the current month.

```mermaid
flowchart TD
    A["Input Day Order and Year"] --> B["Set Month to January"]
    B --> C["Calculate Days in Current Month"]
    C --> D{"Remaining Days greater than Month Days?"}
    D -- Yes --> E["Subtract Month Days"]
    E --> F["Advance Month"]
    F --> C
    D -- No --> G["Assign Remaining Days as Day"]
    G --> H["Return Date"]
```

Example:

```cpp
DateUtils date(60, 2024);
```

Calculation:

```text
Initial day order: 60

January:
60 - 31 = 29

February:
29 days available

Remaining days: 29

Result:
29/2/2024
```

This algorithm requires a valid day-of-year input.

---

## Date Arithmetic

Date arithmetic must account for:

- Different month lengths.
- Leap years.
- End-of-month transitions.
- End-of-year transitions.
- Invalid dates caused by changing the year.

### Adding One Day

```cpp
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
```

### Algorithm Flow

```mermaid
flowchart TD
    A["Current Date"] --> B{"Last Day of Month?"}
    B -- No --> C["Increase Day"]
    B -- Yes --> D{"Last Month of Year?"}
    D -- No --> E["Set Day to 1"]
    E --> F["Increase Month"]
    D -- Yes --> G["Set Day and Month to 1"]
    G --> H["Increase Year"]
    C --> I["Return Updated Date"]
    F --> I
    H --> I
```

Examples:

| Original Date | Result |
|---|---|
| 10/5/2026 | 11/5/2026 |
| 31/1/2026 | 1/2/2026 |
| 28/2/2026 | 1/3/2026 |
| 28/2/2024 | 29/2/2024 |
| 29/2/2024 | 1/3/2024 |
| 31/12/2026 | 1/1/2027 |

### Updating the Current Object

```cpp
void addOneDay()
{
    *this = addOneDay(*this);
}
```

The static overload receives a copy of the object and returns the modified copy.

The instance overload assigns the returned value to the current object.

---

### Subtracting One Day

```cpp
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
            date.day = numberOfDaysInMonth(
                date.month, date.year);
        }
    }
    else
    {
        date.day--;
    }

    return date;
}
```

Examples of the static overload:

| Original Date | Result |
|---|---|
| 15/5/2026 | 14/5/2026 |
| 1/3/2026 | 28/2/2026 |
| 1/3/2024 | 29/2/2024 |
| 1/1/2026 | 31/12/2025 |

The existing instance overload does not assign the returned object back to `*this`.

This behavioral defect is documented in Known Limitations.

---

### Adding Multiple Days

The library provides two approaches.

#### Approach 1: Day-of-Year Arithmetic

```cpp
date.addDays(100);
```

This approach calculates the current day-of-year position, adds the requested number of days, and processes month and year boundaries.

It can skip entire months rather than processing every individual day.

#### Approach 2: Repeated Single-Day Operations

```cpp
date.increaseDateByXDays(100);
```

This approach repeatedly calls `addOneDay()`.

Both approaches are intended for nonnegative increments within the supported numeric range.

---

### Increasing a Date by One Month

The implementation increases the month and adjusts the day when necessary.

For example:

```cpp
DateUtils date(31, 1, 2024);

date.increaseDateByOneMonth();

date.print();
```

Expected output:

```text
29/2/2024
```

The algorithm prevents a date such as February 31 by limiting the day to the maximum number of days in the destination month.

```mermaid
flowchart TD
    A["Original Date"] --> B{"Month is December?"}
    B -- Yes --> C["Set Month to January"]
    C --> D["Increase Year"]
    B -- No --> E["Increase Month"]
    D --> F["Calculate Destination Month Length"]
    E --> F
    F --> G{"Day exceeds Month Length?"}
    G -- Yes --> H["Adjust Day to Month Length"]
    G -- No --> I["Return Date"]
    H --> I
```

### Month Adjustment Examples

| Original Date | Operation | Result |
|---|---|---|
| 31/1/2026 | Add one month | 28/2/2026 |
| 31/1/2024 | Add one month | 29/2/2024 |
| 31/12/2026 | Add one month | 31/1/2027 |
| 31/3/2026 | Subtract one month | 28/2/2026 |

Repeated month increments can produce different results from adding multiple months directly.

For example, starting from January 31, 2026:

```text
January 31
    |
    | Add one month
    v
February 28
    |
    | Add one month
    v
March 28
```

The original day value is not preserved after the first adjustment.

---

### Year-Based Operations

| Unit | Number of Years |
|---|---:|
| Year | 1 |
| Decade | 10 |
| Century | 100 |
| Millennium | 1,000 |

The current implementation generally modifies the year directly.

For example:

```cpp
date.increaseDateByOneDecade();
```

However, year-based operations do not currently adjust February 29 when the destination year is not a leap year.

---

## Date Comparison

Dates are compared using the following priority:

1. Year
2. Month
3. Day

The year is the most significant component, while the day is the least significant component.

### Before-Date Comparison

```cpp
static bool isDate1BeforeDate2(
    DateUtils date1, DateUtils date2)
{
    return (date1.year < date2.year)
        ? true
        : ((date1.year == date2.year)
            ? (date1.month < date2.month
                ? true
                : (date1.month == date2.month
                    ? date1.day < date2.day
                    : false))
            : false);
}
```

### Comparison Decision Flow

```mermaid
flowchart TD
    A["Compare Two Dates"] --> B{"Years Equal?"}
    B -- No --> C["Compare Years"]
    B -- Yes --> D{"Months Equal?"}
    D -- No --> E["Compare Months"]
    D -- Yes --> F["Compare Days"]
    C --> G["Comparison Result"]
    E --> G
    F --> G
```

### Enumeration-Based Comparison

```cpp
enum enDateCompare
{
    Before = -1,
    Equal = 0,
    After = 1
};
```

The enumeration provides meaningful names for comparison results.

```cpp
static enDateCompare compareDates(
    DateUtils date1, DateUtils date2)
{
    if (isDate1BeforeDate2(date1, date2))
        return enDateCompare::Before;

    if (isDate1EqualsDate2(date1, date2))
        return enDateCompare::Equal;

    return enDateCompare::After;
}
```

Example:

```cpp
DateUtils date1(1, 12, 2026);
DateUtils date2(10, 12, 2026);

if (date1.compareDates(date2) == DateUtils::Before)
{
    cout << "The first date is earlier." << endl;
}
```

Expected output:

```text
The first date is earlier.
```

---

### Swapping Date Objects

```cpp
static void swapDates(
    DateUtils& date1, DateUtils& date2)
{
    DateUtils tempDate;

    tempDate = date1;
    date1 = date2;
    date2 = tempDate;
}
```

Both parameters are passed by reference.

Consequently, the original objects are modified rather than independent copies.

```text
Before:

date1 = 1/12/2026
date2 = 10/12/2026

After:

date1 = 10/12/2026
date2 = 1/12/2026
```

---

### Difference Between Dates

The library calculates date differences by repeatedly advancing the earlier date until it reaches the later date.

The algorithm also tracks whether the original arguments were reversed.

```cpp
DateUtils date1(1, 12, 2026);
DateUtils date2(10, 12, 2026);

cout << date1.getDifferenceInDays(date2) << endl;
cout << date1.getDifferenceInDays(date2, true) << endl;
```

Expected output:

```text
9
10
```

The optional parameter:

```cpp
bool includeEndDay = false
```

Controls whether the final date is included in the count.

| Start | End | Include End Day | Result |
|---|---|---|---:|
| 1/12/2026 | 10/12/2026 | false | 9 |
| 1/12/2026 | 10/12/2026 | true | 10 |
| 10/12/2026 | 1/12/2026 | false | -9 |
| 10/12/2026 | 1/12/2026 | true | -10 |

For equal dates, the existing inclusive implementation incorrectly returns -1 instead of 1.

---

## Business Days and Vacation Calculations

The library uses a Friday-Saturday weekend configuration.

### Weekly Schedule

| Weekday | Index | Classification |
|---|---:|---|
| Sunday | 0 | Business Day |
| Monday | 1 | Business Day |
| Tuesday | 2 | Business Day |
| Wednesday | 3 | Business Day |
| Thursday | 4 | Business Day |
| Friday | 5 | Weekend |
| Saturday | 6 | Weekend |

### Weekend Detection

```cpp
static bool isWeekEnd(DateUtils date)
{
    short dayIndex =
        dayOfWeekOrder(date.day, date.month, date.year);

    return (dayIndex == 5 || dayIndex == 6);
}
```

### Business-Day Detection

```cpp
static bool isBusinessDay(DateUtils date)
{
    return !isWeekEnd(date);
}
```

The business-day operation reuses the weekend operation instead of duplicating the weekday conditions.

### Business-Day Counting

```cpp
static short calculateBusinessDays(
    DateUtils dateFrom, DateUtils dateTo)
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
```

The algorithm:

1. Starts at the initial date.
2. Checks whether the current date is a business day.
3. Increments the counter when appropriate.
4. Advances the current date.
5. Stops when the end date is reached.

The interval includes the start date and excludes the end date.

```mermaid
flowchart TD
    A["Start Date and End Date"] --> B["Initialize Counter to Zero"]
    B --> C{"Current Date before End Date?"}
    C -- No --> G["Return Counter"]
    C -- Yes --> D{"Business Day?"}
    D -- Yes --> E["Increase Counter"]
    D -- No --> F["Advance One Day"]
    E --> F
    F --> C
```

Example:

```cpp
DateUtils startDate(1, 12, 2026);
DateUtils endDate(10, 12, 2026);

cout << DateUtils::calculateBusinessDays(
    startDate, endDate) << endl;
```

Expected output:

```text
7
```

### Vacation-Day Calculation

```cpp
static short calculateVacationDays(
    DateUtils dateFrom, DateUtils dateTo)
{
    return calculateBusinessDays(dateFrom, dateTo);
}
```

The current implementation defines vacation days as the number of business days within the selected interval.

This does not represent every possible organizational leave policy.

### Vacation Return Date

```cpp
DateUtils::calculateVacationReturnDate(startDate, vacationDays);
```

The existing algorithm counts weekend days encountered during an initial traversal and subsequently adds those days to the calculated date.

It does not recheck all newly added days or guarantee that the final date is a business day.

This operation therefore requires further refinement before use in a production leave-management system.

### Remaining Days

The library provides methods for calculating the remaining days until:

- The end of the week.
- The end of the month.
- The end of the year.

Example:

```cpp
DateUtils date(1, 12, 2026);

cout << date.daysUntilTheEndOfWeek() << endl;
cout << date.daysUntilTheEndOfMonth() << endl;
cout << date.daysUntilTheEndOfYear() << endl;
```

Expected output:

```text
4
31
31
```

The week calculation excludes the current day.

The month and year calculations use an inclusive date difference.

These conventions are not fully consistent and should be standardized in a future revision.

---

## Calendar Generation

The library supports printing monthly and yearly calendars.

### Monthly Calendar

```cpp
DateUtils::printMonthCalendar(9, 2025);
```

The calendar-generation algorithm:

1. Determines the weekday index of the first day.
2. Calculates the number of days in the month.
3. Prints the abbreviated month name.
4. Prints weekday column headings.
5. Inserts spaces before the first day.
6. Prints each day using a fixed-width field.
7. Starts a new row after every seven columns.

Example calendar:

```text
  _______________Sep_______________

  Sun  Mon  Tue  Wed  Thu  Fri  Sat
         1    2    3    4    5    6
    7    8    9   10   11   12   13
   14   15   16   17   18   19   20
   21   22   23   24   25   26   27
   28   29   30
  _________________________________
```

### Fixed-Width Formatting

```cpp
printf("%5d", j);
```

The format specifier reserves a minimum field width of five characters for each day.

This helps maintain consistent calendar alignment.

### String Conversion for printf

```cpp
monthShorthName(month).c_str()
```

The `%s` format specifier expects a pointer to a null-terminated character sequence.

The `c_str()` method provides access to the corresponding character sequence of a `std::string`.

### Yearly Calendar

```cpp
DateUtils::printYearCalendar(2026);
```

The yearly calendar is generated by calling the monthly calendar function for all twelve months.

```mermaid
flowchart TD
    A["printYearCalendar()"] --> B["Print Year Heading"]
    B --> C["Initialize Month to 1"]
    C --> D["printMonthCalendar()"]
    D --> E["Increase Month"]
    E --> F{"Month <= 12?"}
    F -- Yes --> D
    F -- No --> G["Complete Year Calendar"]
```

This demonstrates function composition and reuse of existing functionality.

---

## Static and Instance Methods

The library combines static methods and instance methods.

### Static Methods

Static methods belong to the class and do not require an existing object.

```cpp
cout << DateUtils::isLeapYear(2024);
```

They receive the necessary data through their parameters.

Static member functions do not have a `this` pointer.

### Instance Methods

Instance methods operate in the context of an existing object.

```cpp
DateUtils date(20, 12, 2024);

cout << date.isLeapYear();
```

The instance method accesses the object's internal year value.

```cpp
bool isLeapYear()
{
    return isLeapYear(_year);
}
```

### Static and Instance Method Relationship

```mermaid
flowchart TD
    A["Caller"] --> B["Instance Method"]
    B --> C["Read Current Object State"]
    C --> D["Static Utility Method"]
    D --> E["Execute Shared Algorithm"]
    E --> F["Return Result"]
```

This design avoids implementing the same algorithm separately for static and instance usage.

Not every operation follows this pattern. Some existing utility overloads are non-static even though their implementations primarily operate on explicit parameters.

### Pass by Value vs Pass by Reference

| Parameter | Behavior |
|---|---|
| DateUtils date | Receives an independent copy |
| DateUtils& date | Refers to the original object |
| const DateUtils& date | Would provide read-only reference access |

The library uses both pass-by-value and pass-by-reference approaches.

For example:

```cpp
static DateUtils addOneDay(DateUtils date);
```

This function modifies a copy and returns the result.

In contrast:

```cpp
static DateUtils increaseDateByOneWeek(DateUtils& date);
```

This function modifies the original object through a reference and also returns a date value.

### Understanding this and *this

Inside a non-static member function:

- `this` is a pointer to the current object.
- `*this` represents the current object as an lvalue.

Example:

```cpp
bool isValid()
{
    return isValidDate(*this);
}
```

The current object is passed to the static validation function.

Another example:

```cpp
void addOneDay()
{
    *this = addOneDay(*this);
}
```

The current object is updated using the returned date value.

---

## Object-Oriented Programming Concepts

### 1. Encapsulation

The date components are stored as private data members.

```cpp
private:
    short _day;
    short _month;
    short _year;
```

External code interacts with the object through its public interface.

### 2. Abstraction

The caller can perform complex operations through simple method calls.

```cpp
date.increaseDateByOneMonth();
```

The caller does not need to know how month lengths or leap years are handled internally.

### 3. Constructor Overloading

Multiple constructors allow objects to be initialized from different representations.

```cpp
DateUtils date1;
DateUtils date2("31/1/2022");
DateUtils date3(20, 12, 2024);
DateUtils date4(250, 2025);
```

### 4. Function Overloading

Multiple methods share the same name but accept different parameter lists.

```cpp
static bool isLeapYear(short year);

bool isLeapYear();
```

Overload resolution selects the appropriate function based on the call.

### 5. Static Members

Static methods provide utility functionality independent of a particular object.

### 6. Object Assignment

Date objects can be assigned to one another.

```cpp
date1 = date2;
```

The compiler-generated copy assignment operation is sufficient for the current three numeric data members.

### 7. Enumerations

The comparison enumeration provides a meaningful representation of possible date relationships.

### 8. Code Reusability

The library reuses both its internal algorithms and the external StringUtils component.

### 9. Modularity

String processing and date processing are implemented in separate headers.

### 10. Function Composition

Complex operations are constructed by combining smaller operations.

Examples:

- Yearly calendar generation uses monthly calendar generation.
- Business-day detection uses weekend detection.
- Vacation-day counting uses business-day counting.
- Date differences use single-day increments.
- Year time calculations use leap-year detection.

### Concepts Summary

| Concept | Applied |
|---|---|
| Classes and Objects | Yes |
| Access Specifiers | Yes |
| Encapsulation | Yes |
| Abstraction | Yes |
| Constructors | Yes |
| Constructor Overloading | Yes |
| Function Overloading | Yes |
| Static Methods | Yes |
| Instance Methods | Yes |
| Properties | Yes |
| this Pointer | Yes |
| Object Assignment | Yes |
| Pass by Value | Yes |
| Pass by Reference | Yes |
| Enumerations | Yes |
| Library Integration | Yes |
| Inheritance | Not required |
| Runtime Polymorphism | Not required |

Inheritance and runtime polymorphism are not necessary for every object-oriented design.

This project primarily relies on encapsulation, abstraction, function overloading, and reusable utility methods.

---

## Usage Examples

### Example 1: Create and Print a Date

```cpp
DateUtils date(25, 12, 2026);

date.print();
```

Output:

```text
25/12/2026
```

### Example 2: Get the Current System Date

```cpp
DateUtils date = DateUtils::getSystemDate();

date.print();
```

The output depends on the current local system date.

### Example 3: Validate a Date

```cpp
DateUtils date(31, 4, 2026);

cout << boolalpha << date.isValid();
```

Output:

```text
false
```

### Example 4: Check a Leap Year

```cpp
cout << boolalpha;

cout << DateUtils::isLeapYear(2024) << endl;
cout << DateUtils::isLeapYear(2026) << endl;
```

Output:

```text
true
false
```

### Example 5: Add One Day

```cpp
DateUtils date(31, 12, 2026);

date.addOneDay();

date.print();
```

Output:

```text
1/1/2027
```

### Example 6: Subtract One Day Using the Static Method

```cpp
DateUtils date(1, 3, 2024);

date = DateUtils::decreaseDateByOneDay(date);

date.print();
```

Output:

```text
29/2/2024
```

### Example 7: Add One Month

```cpp
DateUtils date(31, 1, 2026);

date.increaseDateByOneMonth();

date.print();
```

Output:

```text
28/2/2026
```

### Example 8: Calculate Date Difference

```cpp
DateUtils startDate(1, 12, 2026);
DateUtils endDate(10, 12, 2026);

cout << startDate.getDifferenceInDays(endDate);
```

Output:

```text
9
```

### Example 9: Compare Dates

```cpp
DateUtils date1(1, 1, 2026);
DateUtils date2(1, 1, 2027);

cout << boolalpha
     << date1.isDateBeforeDate2(date2);
```

Output:

```text
true
```

### Example 10: Check a Business Day

```cpp
DateUtils date(4, 12, 2026);

cout << boolalpha << date.isBusinessDay();
```

Output:

```text
false
```

December 4, 2026, is a Friday.

### Example 11: Calculate Business Days

```cpp
DateUtils startDate(1, 12, 2026);
DateUtils endDate(10, 12, 2026);

cout << DateUtils::calculateBusinessDays(
    startDate, endDate);
```

Output:

```text
7
```

### Example 12: Generate a Calendar

```cpp
DateUtils::printMonthCalendar(12, 2026);
```

### Example 13: Convert a Date to a String

```cpp
DateUtils date(20, 12, 2024);

string result = date.dateToString();

cout << result;
```

Output:

```text
20/12/2024
```

### Example 14: Use a Day-of-Year Position

```cpp
DateUtils date(60, 2024);

date.print();
```

Output:

```text
29/2/2024
```

### Example 15: Swap Two Dates

```cpp
DateUtils date1(1, 12, 2026);
DateUtils date2(10, 12, 2026);

DateUtils::swapDates(date1, date2);

date1.print();
date2.print();
```

Output:

```text
10/12/2026
1/12/2026
```

---

## Main Application

The main application demonstrates selected library capabilities through eight organized sections.

```cpp
#pragma warning (disable : 4996)
#include <iostream>
#include "DateUtils.h"

using namespace std;

int main()
{
    // 1 - Constructor Demonstration
    cout << "\n========== Constructors ==========\n\n";

    DateUtils date1;
    cout << "System Date: ";
    date1.print();

    DateUtils date2("31/1/2022");
    cout << "Date from String: ";
    date2.print();

    DateUtils date3(20, 12, 2024);
    cout << "Parameterized Date: ";
    date3.print();

    DateUtils date4(250, 2025);
    cout << "Date from Day Order: ";
    date4.print();


    // 2 - Date Information and Validation
    cout << "\n========== Date Information ==========\n\n";

    cout << boolalpha;

    cout << "Date: " << date3.dateToString() << endl;
    cout << "Valid Date: " << date3.isValid() << endl;
    cout << "Leap Year: " << date3.isLeapYear() << endl;
    cout << "Day Name: " << date3.dayShortName() << endl;
    cout << "Month Name: " << date3.monthShorthName() << endl;
    cout << "Days in Month: " << date3.numberOfDaysInMonth() << endl;
    cout << "Days in Year: " << date3.numberOfDaysInYear() << endl;
    cout << "Day Order in Year: "
         << date3.numberOfDaysFromTheBeginningOfTheYear() << endl;


    // 3 - Date Arithmetic
    cout << "\n========== Date Arithmetic ==========\n\n";

    DateUtils arithmeticDate(31, 1, 2024);

    cout << "Original Date: ";
    arithmeticDate.print();

    arithmeticDate.increaseDateByOneMonth();

    cout << "After Adding One Month: ";
    arithmeticDate.print();

    arithmeticDate.addOneDay();

    cout << "After Adding One Day: ";
    arithmeticDate.print();

    arithmeticDate.increaseDateByOneWeek();

    cout << "After Adding One Week: ";
    arithmeticDate.print();

    arithmeticDate.decreaseDateByXDays(3);

    cout << "After Subtracting Three Days: ";
    arithmeticDate.print();


    // 4 - Date Comparison
    cout << "\n========== Date Comparison ==========\n\n";

    DateUtils startDate(1, 12, 2026);
    DateUtils endDate(10, 12, 2026);

    cout << "Start Date: " << startDate.dateToString() << endl;
    cout << "End Date: " << endDate.dateToString() << endl;

    cout << "Is Start Date Before End Date: "
         << startDate.isDateBeforeDate2(endDate) << endl;

    cout << "Are Dates Equal: "
         << startDate.isDateEqualsDate2(endDate) << endl;

    cout << "Difference in Days: "
         << startDate.getDifferenceInDays(endDate) << endl;

    cout << "Difference Including End Day: "
         << startDate.getDifferenceInDays(endDate, true) << endl;


    // 5 - Business Days and Vacation Days
    cout << "\n========== Business and Vacation Days ==========\n\n";

    cout << "Is Business Day: "
         << startDate.isBusinessDay() << endl;

    cout << "Is Weekend: "
         << startDate.isWeekEnd() << endl;

    cout << "Business Days Between Dates: "
         << DateUtils::calculateBusinessDays(startDate, endDate) << endl;

    cout << "Vacation Days Between Dates: "
         << DateUtils::calculateVacationDays(startDate, endDate) << endl;


    // 6 - Remaining Days
    cout << "\n========== Remaining Days ==========\n\n";

    cout << "Days Until End of Week: "
         << startDate.daysUntilTheEndOfWeek() << endl;

    cout << "Days Until End of Month: "
         << startDate.daysUntilTheEndOfMonth() << endl;

    cout << "Days Until End of Year: "
         << startDate.daysUntilTheEndOfYear() << endl;


    // 7 - Month Calendar
    cout << "\n========== Month Calendar ==========\n";

    date4.printMonthCalendar();


    // 8 - Year Calendar
    cout << "\n========== Year Calendar ==========\n";

    DateUtils date5(1, 12, 2026);
    date5.printYearCalendar();


    return 0;
}
```

The application is a usage demonstration rather than a comprehensive automated test suite.

---

## Expected Output

The following output is derived from the implementation and has not been independently verified through compilation and execution.

The system date varies according to the execution environment.

The full yearly calendar is omitted for brevity.

```text
========== Constructors ==========

System Date: [Current System Date]
Date from String: 31/1/2022
Parameterized Date: 20/12/2024
Date from Day Order: 7/9/2025

========== Date Information ==========

Date: 20/12/2024
Valid Date: true
Leap Year: true
Day Name: Fri
Month Name: Dec
Days in Month: 31
Days in Year: 366
Day Order in Year: 355

========== Date Arithmetic ==========

Original Date: 31/1/2024
After Adding One Month: 29/2/2024
After Adding One Day: 1/3/2024
After Adding One Week: 8/3/2024
After Subtracting Three Days: 5/3/2024

========== Date Comparison ==========

Start Date: 1/12/2026
End Date: 10/12/2026
Is Start Date Before End Date: true
Are Dates Equal: false
Difference in Days: 9
Difference Including End Day: 10

========== Business and Vacation Days ==========

Is Business Day: true
Is Weekend: false
Business Days Between Dates: 7
Vacation Days Between Dates: 7

========== Remaining Days ==========

Days Until End of Week: 4
Days Until End of Month: 31
Days Until End of Year: 31

========== Month Calendar ==========

  _______________Sep_______________

  Sun  Mon  Tue  Wed  Thu  Fri  Sat
         1    2    3    4    5    6
    7    8    9   10   11   12   13
   14   15   16   17   18   19   20
   21   22   23   24   25   26   27
   28   29   30
  _________________________________

========== Year Calendar ==========

[Full Calendar for 2026]
```

---

## Building and Running

### Requirements

- A C++ compiler supporting Microsoft property extensions.
- Microsoft Visual C++ (MSVC) is recommended.
- A Windows development environment.
- Both custom header files located in the project directory.

### Using Visual Studio

1. Create or open a C++ console application.
2. Add `main.cpp`.
3. Add `DateUtils.h`.
4. Add `StringUtils.h`.
5. Build the application.
6. Run the executable.

### Using the Developer Command Prompt

Navigate to the project directory.

```cmd
cd project_05_date_library
```

Compile the application:

```cmd
cl /EHsc /std:c++17 main.cpp
```

Run the generated executable:

```cmd
main.exe
```

The existing missing-return defect may produce a compiler warning.

### Compiler Compatibility

The implementation uses Microsoft-specific extensions:

```cpp
__declspec(property(...))
```

It also uses:

```cpp
#pragma warning (disable : 4996)
```

These features are not portable standard C++.

The current source may require modifications before compiling with GCC or other compilers that do not support Microsoft property syntax.

---

## Time and Space Complexity

The following estimates describe the intended algorithms for valid inputs within their supported numeric ranges.

### Complexity Variables

- D: Number of days between two dates.
- W: Number of weeks to process.
- M: Number of months to process.
- N: Number of characters in an input string.
- K: Number of calendar days printed.

### Complexity Analysis

| Operation | Time Complexity | Auxiliary Space |
|---|---|---|
| isLeapYear() | O(1) | O(1) |
| numberOfDaysInYear() | O(1) | O(1) |
| numberOfDaysInMonth() | O(1) | O(1) |
| dayOfWeekOrder() | O(1) | O(1) |
| isValidDate() | O(1) | O(1) |
| Date comparison | O(1) | O(1) |
| swapDates() | O(1) | O(1) |
| addOneDay() | O(1) | O(1) |
| Static decreaseDateByOneDay() | O(1) | O(1) |
| Day-of-year calculation | O(1) | O(1) |
| Valid day-of-year conversion | O(1) | O(1) |
| increaseDateByXDays() | O(D) | O(1) |
| decreaseDateByXDays() | O(D) | O(1) |
| increaseDateByXWeeks() | O(W) | O(1) |
| decreaseDateByXWeeks() | O(W) | O(1) |
| increaseDateByXMonths() | O(M) | O(1) |
| decreaseDateByXMonths() | O(M) | O(1) |
| addDays() | O(M) | O(1) |
| getDifferenceInDays() | O(D) | O(1) |
| calculateBusinessDays() | O(D) | O(1) |
| calculateVacationDays() | O(D) | O(1) |
| Calendar generation | O(K) | O(1) |
| String-based construction | O(N²) worst case | O(N) |

### Complexity Notes

Day-of-year calculations process at most twelve months for valid inputs.

Monthly and yearly calendar generation also have fixed upper bounds of 31 and 366 days respectively. Therefore, they may be classified as O(1) when considered strictly within those fixed calendar limits.

String parsing uses the existing StringUtils splitting algorithm, which repeatedly erases characters from the beginning of a string. Repeated shifting can lead to quadratic worst-case time complexity.

The date-difference algorithm advances one day at a time. Although straightforward, it becomes less efficient for large date intervals.

A future implementation could convert dates into serial day numbers to calculate differences without traversing every intermediate day.

---

## Suggested Test Cases

The following cases are proposed for future automated testing.

They are not a record of completed test execution.

### Leap-Year Tests

| Input | Expected Result |
|---|---|
| 1900 | false |
| 2000 | true |
| 2024 | true |
| 2025 | false |
| 2100 | false |
| 2400 | true |

### Date Validation Tests

| Input | Expected Result |
|---|---|
| 1/1/2026 | true |
| 29/2/2024 | true |
| 29/2/2025 | false |
| 31/4/2026 | false |
| 0/1/2026 | false |
| 1/0/2026 | false |
| 1/13/2026 | false |
| 32/1/2026 | false |

### Date Arithmetic Tests

| Input | Operation | Expected Result |
|---|---|---|
| 31/12/2026 | Add one day | 1/1/2027 |
| 28/2/2024 | Add one day | 29/2/2024 |
| 29/2/2024 | Add one day | 1/3/2024 |
| 1/1/2026 | Static subtract one day | 31/12/2025 |
| 1/3/2024 | Static subtract one day | 29/2/2024 |
| 31/1/2026 | Add one month | 28/2/2026 |
| 31/1/2024 | Add one month | 29/2/2024 |

### Date Comparison Tests

| Date 1 | Date 2 | Expected Comparison |
|---|---|---|
| 1/1/2026 | 1/1/2027 | Before |
| 1/1/2026 | 1/1/2026 | Equal |
| 1/1/2027 | 1/1/2026 | After |
| 31/1/2026 | 1/2/2026 | Before |

### Business-Day Tests

| Date | Weekday | Expected Business-Day Result |
|---|---|---|
| 1/12/2026 | Tuesday | true |
| 3/12/2026 | Thursday | true |
| 4/12/2026 | Friday | false |
| 5/12/2026 | Saturday | false |
| 6/12/2026 | Sunday | true |

### Known Defect Regression Tests

| Operation | Desired Behavior | Current Issue |
|---|---|---|
| numberOfDaysInMonth(0, 2026) | Reject invalid month | Out-of-bounds array access |
| DateUtils(366, 2025) | Reject invalid day order | Nonterminating or invalid behavior |
| increaseDateByXYears(2) | Increase current year by two | Recursive self-call |
| Instance decreaseDateByOneDay() | Modify current date | Returned date is discarded |
| Instance increaseDateByOneMillennium() | Defined return behavior | Missing return statement |
| Increase 29/2/2024 by one year | Produce a valid date | Produces 29/2/2025 |
| Inclusive difference of equal dates | Return 1 | Returns -1 |
| Parse malformed date string | Reject safely | Insufficient input validation |
| Add negative days | Reject or subtract correctly | Can produce invalid dates |
| Vacation return-date calculation | Skip all required weekends | Incomplete weekend handling |

Tests involving undefined behavior or unbounded recursion should be isolated and executed only after appropriate safeguards or corrections are introduced.

---

## Known Limitations

The current implementation is preserved as an initial learning-oriented library.

It demonstrates a broad range of date-processing concepts but is not yet intended for production-critical date handling.

### 1. Recursive Instance Method

```cpp
void increaseDateByXYears(short years)
{
    increaseDateByXYears(years);
}
```

This method calls itself without a termination condition.

Calling it can cause unbounded recursion and potentially stack exhaustion.

The intended behavior is to delegate to the overload that receives both the number of years and a date reference.

### 2. Discarded Return Value

```cpp
void decreaseDateByOneDay()
{
    decreaseDateByOneDay(*this);
}
```

The static overload returns a modified copy.

The instance overload does not assign that copy to the current object.

Consequently, the current object's date remains unchanged.

### 3. Missing Return Statement

```cpp
DateUtils increaseDateByOneMillennium()
{
    increaseDateByOneMillennium(*this);
}
```

The method declares a non-void return type but does not return a value.

Reaching the end of this function results in undefined behavior.

### 4. Invalid Month Zero

```cpp
if (month < 0 || month > 12)
    return 0;
```

The condition does not reject month zero.

For month zero, the array access becomes:

```cpp
numberOfDays[-1]
```

This is an out-of-bounds access and results in undefined behavior.

### 5. Day-of-Year Input Validation

The day-of-year constructor assumes that the supplied position is within the selected year.

For example:

```text
366 in a common year
367 in a leap year
0 in any year
```

These inputs are invalid.

An excessive day position can cause the conversion loop to advance beyond December without a valid termination path.

### 6. String Parsing Validation

The string constructor assumes that splitting produces at least three numeric components.

Malformed strings may cause:

- Out-of-bounds vector access.
- Invalid numeric conversion.
- Conversion exceptions.
- Invalid date objects.
- Unexpected acceptance of partially numeric components.

The constructor does not enforce an exact date format or validate the final date.

### 7. Leap-Year Transitions

Year-based operations modify the year without adjusting February 29.

For example:

```text
Original: 29/2/2024
Add one year
Current result: 29/2/2025
```

The resulting date is invalid.

### 8. Equal-Date Inclusive Difference

The difference algorithm swaps dates whenever the first date is not before the second date.

This condition also includes equal dates.

Consequently:

```cpp
date.getDifferenceInDays(date, true);
```

Returns -1 rather than the intended inclusive count of 1.

This also affects remaining-day calculations when the current date is already the last day of a month or year.

### 9. Vacation Return-Date Calculation

The current implementation counts weekends during the initial vacation traversal and adds those days afterward.

Additional weekend days encountered during the extension are not necessarily accounted for.

The returned date is also not guaranteed to be a business day.

### 10. Fixed Weekend Configuration

The library assumes that Friday and Saturday are weekend days.

It does not support alternative work schedules or configurable weekends.

### 11. Public Holiday Handling

Business-day calculations do not account for:

- Public holidays.
- Organization-specific holidays.
- Individual work schedules.
- Exceptional working days.

### 12. Numeric Range Limitations

The library uses `short` for many date values and counters.

On typical MSVC implementations, a signed short has a maximum value of 32,767.

This can restrict:

- Large date increments.
- Supported year values.
- Age calculations in days.
- Business-day counts.
- Loop counters.
- Intermediate arithmetic results.

### 13. Negative Increment Arguments

Several increment and decrement methods assume nonnegative arguments.

Negative values may result in no operation or invalid dates, depending on the selected method.

### 14. System-Time Handling

The implementation does not check whether `localtime()` returns a null pointer.

It also does not address thread-safety considerations associated with shared time-conversion storage.

### 15. Date Name Index Validation

The weekday and month name functions use arrays without consistently validating their indices.

Invalid input may cause out-of-bounds access.

### 16. Const Correctness

Read-only instance methods are not declared `const`.

For example:

```cpp
short getDay();
bool isValid();
string dateToString();
```

This prevents their normal use with const-qualified date objects.

### 17. Inconsistent Method Interfaces

Some utility overloads are static, while other similar operations are non-static.

Some methods return a modified copy, while others modify an object by reference.

These differences should be standardized and clearly documented.

### 18. Header Namespace Pollution

Both headers use:

```cpp
using namespace std;
```

Using a namespace directive in a header affects translation units that include it and may introduce naming conflicts.

### 19. Compiler-Specific Extensions

The property declarations and warning-control directives reduce portability.

### 20. Dependency Duplication

StringUtils is included as a local copy.

This simplifies standalone usage but may cause duplicated maintenance when the original string library changes.

### 21. Date Formatting

The date-to-string method does not provide:

- Configurable date formats.
- Leading-zero padding.
- ISO 8601 formatting.
- Localization.

### 22. Date Difference Performance

The date-difference algorithm has linear time complexity relative to the number of days between the supplied dates.

Large date intervals can require many iterations.

### 23. Automated Testing

The current main application demonstrates selected functionality but does not automatically verify every method or edge case.

---

## Future Improvements

The following improvements are planned as potential extensions of the current implementation.

### Correctness

- Correct the recursive year-increment overload.
- Correct the instance single-day decrement.
- Correct the missing return statement.
- Reject invalid month indices.
- Validate day-of-year positions.
- Validate string-based constructor inputs.
- Handle leap-year transitions consistently.
- Correct inclusive equal-date differences.
- Improve vacation return-date calculations.
- Define behavior for negative increments.

### Modern C++ Practices

- Use constructor initializer lists.
- Apply const correctness.
- Use const references where appropriate.
- Use suitable numeric types for large calculations.
- Replace unscoped enumerations with enum class where appropriate.
- Remove namespace directives from headers.
- Include required standard headers explicitly.
- Standardize naming conventions.
- Reduce duplicated implementation logic.

### Architecture

- Separate interface declarations from implementation where appropriate.
- Introduce a shared library directory.
- Remove duplicated StringUtils implementations.
- Define consistent method mutation and return-value conventions.
- Improve error-handling strategies.
- Establish valid-date invariants.

### Additional Features

- ISO 8601 date formatting.
- Configurable date formats.
- Configurable weekend days.
- Public holiday support.
- Date ranges and interval operations.
- Operator overloading for date comparison.
- Date addition and subtraction operators.
- Calendar export functionality.
- More efficient serial-day conversion.
- Standard C++20 chrono integration.

### Testing and Build System

- Introduce automated unit tests.
- Add regression tests for known defects.
- Add boundary-value tests.
- Test leap-year transitions.
- Test invalid input handling.
- Add CMake build configuration.
- Add continuous integration.
- Verify compiler compatibility.
- Enable stronger compiler warnings.

---

## Key Takeaways

This project demonstrates how object-oriented programming and reusable utility functions can be combined to solve practical calendar-related problems.

The main technical lessons include:

- Representing real-world concepts using classes.
- Encapsulating object state.
- Providing multiple initialization strategies.
- Implementing reusable calendar algorithms.
- Handling month and year boundaries.
- Combining static and instance methods.
- Understanding object mutation and copy semantics.
- Using references to modify existing objects.
- Using the this pointer to access the current object.
- Integrating independently developed software components.
- Building complex functionality from smaller operations.
- Recognizing the importance of input validation.
- Understanding algorithmic complexity.
- Identifying edge cases and implementation defects.
- Documenting software interfaces and limitations.

The project establishes a foundation for developing more reliable, portable, and extensible C++ libraries.

---

## Project Status

Initial implementation completed.

The project includes:

- DateUtils library implementation.
- StringUtils dependency.
- Console-based usage demonstration.
- Technical documentation.
- Documented known limitations.
- Suggested regression and boundary tests.
- Future improvement roadmap.

The existing implementation is retained without corrective refactoring.

The library should be further tested and refined before production use.

---

## Technologies

- C++
- Object-Oriented Programming
- C++ Standard Library
- Microsoft Visual C++
- Gregorian Calendar Algorithms
- Git
- GitHub
- Markdown
- Mermaid
