/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Print 1 to N (For Loop) -------------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program to print all numbers from 1 to N using a for loop.

Input: N = 5
Output: 1 2 3 4 5

*/


#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter Your Number : " ;
    cin >> n ;
    
    for (int i = 1; i <= n; i++) {
        cout << i << " " ;
    }

    cout << endl;

    return 0;
}

