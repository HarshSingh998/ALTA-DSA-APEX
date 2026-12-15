/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Check Prime Number (Loop) -----------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program to check whether a given number is prime using a loop.

Input: 29
Output: Prime

*/


#include <iostream>
using namespace std;

int main() {

    int n;
    bool isPrime = true;

    cout << "Enter Number: ";
    cin >> n;

    if (n <= 1) {
        isPrime = false;
    }
    else {
        for (int i = 2; i < n; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << "Prime" << endl;
    }
    else {
        cout << "Not Prime" << endl;
    }

    return 0;
}




