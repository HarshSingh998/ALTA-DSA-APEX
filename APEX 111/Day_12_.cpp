/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Month to Season Using Fall-Through --------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program that takes a month number (1-12) and prints its season (Winter, Summer, Monsoon, Autumn) using
switch-case with intentional fall-through so multiple month cases share one season block.

Input: 1
Output: Winter

*/


#include <iostream>
using namespace std;

int main() {

    int month;

    cout << "Enter Month Number (1-12): ";
    cin >> month;

    switch (month) {

        case 12:
        case 1:
        case 2:
            cout << "Winter";
            break;

        case 3:
        case 4:
        case 5:
            cout << "Summer";
            break;

        case 6:
        case 7:
        case 8:
        case 9:
            cout << "Monsoon";
            break;

        case 10:
        case 11:
            cout << "Autumn";
            break;

        default:
            cout << "Invalid Month";
    }

    return 0;
}

