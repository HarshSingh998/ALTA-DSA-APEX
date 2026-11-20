/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Validate a Calendar Date ------------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program that checks whether a given day, month, and year form a valid calendar date using if-else. Account for
the correct number of days in each month and leap years for February.

Input: 30 2 2024
Output: Invalid Date

*/



#include <iostream>
using namespace std;

int main() {

    int day, month, year;

    cout << "Enter Day, Month and Year: ";
    cin >> day >> month >> year;

    int days = 0;

    if (month == 1 || month == 3 || month == 5 || month == 7 ||
        month == 8 || month == 10 || month == 12) {
        days = 31;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    else if (month == 2) {

        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            days = 29;
        }
        else {
            days = 28;
        }
    }

    if (year > 0 && month >= 1 && month <= 12 && day >= 1 && day <= days) {
        cout << "Valid Date";
    }
    else {
        cout << "Invalid Date";
    }

    return 0;
}





