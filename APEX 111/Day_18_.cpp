/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Break Statement Demo ----------------------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program that loops through numbers starting from 1 and stops (using break) as soon as it finds the first number divisible by 7, 
printing that number.

Input: No Input
Output: 7

*/


// ! METHOD - 1

#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 100; i++) {

        if (i % 7 == 0) {
            cout << i;
            break;
        }

    }

    return 0;
}






// ! METHOD - 2

#include <iostream>
using namespace std;

int main() {

    int n;
    bool found = false;

    cout << "Enter Limit: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        if (i % 7 == 0) {
            cout << "First Number Divisible by 7: " << i << endl;
            found = true;
            break;
        }

    }

    if (!found) {
        cout << "No number divisible by 7 found." << endl;
    }

    return 0;
}





/*
! Logic -

1. Take the limit n from the user.
2. Start the loop from i = 1.
3. Check i % 7 == 0.
4. If true, print the number.
5. break immediately stops the loop.
6. If no number is found, print the message.

* Remember: break = Stop the loop immediately.

*/