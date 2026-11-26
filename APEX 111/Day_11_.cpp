/*
----------------------------------------------------------------------------------------------------------------------
-------------------------------------------- Simple Calculator Using Switch Case -------------------------------------
----------------------------------------------------------------------------------------------------------------------

Write a program that takes two numbers and an operator symbol (+, -, *, /) and performs the corresponding operation
using switch-case on the operator.

Input: 10 4 
Output: 40

*/


#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Enter two numbers : ";
    cin >> a >> b ;

    cout << "Enter An Operators : ";
    cin >> op ;

    cout << "Result: ";

    switch (op) {
        case '+':
            cout << a + b;
            break;
        case '-':
            cout << a - b;
            break;
        case '*':
            cout << a * b;
            break;
        case '/':
            if (b != 0)
                cout << a / b;
            else
                cout << "Cannot divide by zero" << endl;
            break;
        default:
            cout << "Invalid Operator" << endl;
    }

    return 0;
}


