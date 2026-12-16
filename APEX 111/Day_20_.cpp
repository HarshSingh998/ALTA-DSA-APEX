/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- FizzBuzz (LeetCode 412) -------------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program that prints numbers from 1 to N, but for multiples of 3 print "Fizz" instead of the number, for
multiples of 5 print "Buzz", and for multiples of both print "FizzBuzz".

Input: N = 15
Output: 1 2 Fizz 4 Buzz Fizz 7 8 Fizz Buzz 11 Fizz 13 14 FizzBuzz

*/



#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        if (i % 3 == 0 && i % 5 == 0) {
            cout << "FizzBuzz ";
        }
        else if (i % 3 == 0) {
            cout << "Fizz ";
        }
        else if (i % 5 == 0) {
            cout << "Buzz ";
        }
        else {
            cout << i << " ";
        }

    }

    cout << endl;

    return 0;
}



