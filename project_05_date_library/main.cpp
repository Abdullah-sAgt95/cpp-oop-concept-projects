#pragma warning(disable : 4996)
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

    // for boolean function to output "True" or "False" instead of "1" or "0".
    cout << boolalpha;

    cout << "Date: " << date3.dateToString() << endl;
    cout << "Valid Date: " << date3.isValid() << endl;
    cout << "Leap Year: " << date3.isLeapYear() << endl;
    cout << "Day Name: " << date3.dayShortName() << endl;
    cout << "Month Name: " << date3.monthShorthName() << endl;
    cout << "Days in Month: " << date3.numberOfDaysInMonth() << endl;
    cout << "Days in Year: " << date3.numberOfDaysInYear() << endl;
    cout << "Day Order in Year: " << date3.numberOfDaysFromTheBeginningOfTheYear() << endl;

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
