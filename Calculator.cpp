#include <iostream>
#include <cmath>
#include <cctype>

using namespace std;

int main() {
    int operation;

    double number1;

    double number2;

    double number3;

    double result;

    double root1;

    double root2;

    bool calculator = true;

    char choice;

    cout << "Calculator\n";

    while(calculator) {

        cout << "Arithmetic Operations\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Quadratic Formula\n";

        cout << "Choose an arithmetic operations to use: ";

        cin >> operation;

        while(operation < 1 || operation > 5) {
            cout << "Invalid operation. Please input an existing arithmetic operations: ";
            cin >> operation;
        }

        cout << "Input first number: ";

        cin >> number1;

        cout << "Input second number: ";

        cin >> number2;

        while(number2 == 0 && operation == 4) {
            cout << "Cannot divide by zero. Input another number: ";
            cin >> number2;
        }

        if (operation == 1) {
            result = number1 + number2;

        }

        else if (operation == 2) {
            result = number1 - number2;

        }

        else if (operation == 3) {
            result = number1 * number2;

        }

        else if (operation == 4) {
            result = number1 / number2;

        }

        else if (operation == 5) {
            cout << "Input third number: ";

            cin >> number3;

            while (number1 == 0) {
                cout << "Invalid quadratic equation. Enter another number: ";
                cin >> number1;
            }

            if ((number2 * number2) - (4 * number1 * number3) < 0) {
                cout << "Imaginary Roots" << endl;
            }

            else {
                root1 = (- number2 + sqrt((number2 * number2) - (4 * number1 * number3))) / (2 * number1);
                
                root2 = (- number2 - sqrt((number2 * number2) - (4 * number1 * number3))) / (2 * number1);

                cout << "First root: " << root1 << endl;

                cout << "Second root: " << root2 << endl;
            }
        }

        if (operation >= 1 and operation  <= 4) {
            cout << "Result: " << result << endl;
        }
    
        cout << "Perform another calculation Yes (Y) / No (N): ";

        cin >> choice;

        if (toupper(choice) == 'N') {
            calculator = false;
        }
    }
}

