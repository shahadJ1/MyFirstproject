#include <iostream>
using namespace std;

int main() {
    double num1, num2, result;
    char op;

    cout << "enter first number: ";
    cin >> num1;

    cout << "enter an operator (+, -, *, /): ";
    cin >> op;

    cout << "enter second number: ";
    cin >> num2;

    
    switch (op) {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case '*':
        result = num1 * num2;
        break;
    case '/':
        if (num2 != 0) { 
            result = num1 / num2;
        }
        else {
            cout << "error: Division by zero" << endl;
            return 0;
        }
        break;
    default:
        cout << "invalid operator" << endl;
        return 0;
    }

    cout << "Result: " << result << endl;

    return 0;
}