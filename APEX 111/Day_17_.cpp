/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Fibonacci Series (Iterative) --------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program to print the first N terms of the Fibonacci series using a loop (without recursion).

Input: N = 7
Output: 0 1 1 2 3 5 8

*/



#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Enter N: ";
    cin >> n;

    int a = 0;
    int b = 1;
    int c ;

    for (int i = 1; i <= n; i++) {

        cout << a << " ";

        c = a + b;
        a = b;
        b = c;
    }

    cout << endl;

    return 0;
}

