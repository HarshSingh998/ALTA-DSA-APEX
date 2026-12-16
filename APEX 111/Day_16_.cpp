/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Check Palindrome Number -------------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program to check whether a number reads the same forwards and backwards using a loop.

Input: 121
Output: Palindrome

*/



#include <iostream>
using namespace std;

int main() {

    int n ; 
    cout << "Enter Number: ";
    cin >> n;

    int reverse = 0;
    int original = n;

    while (n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if (original == reverse) {
        cout << "Palindrome" << endl;
    }
    else {
        cout << "Not Palindrome" << endl;
    }

    return 0;
}



