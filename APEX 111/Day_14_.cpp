/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Print N to 1 (While Loop) -----------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program to print all numbers from N down to 1 using a while loop.

Input: N = 5
Output: 5 4 3 2 1

*/


#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter N: ";
    cin >> n;

    while (n >= 1) {
        cout << n << " " ;
        n-- ;
    }

    cout << endl;

    return 0;
}



