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

    //  keep looping the program until the calculator boolean is false
    while(calculator) {

        // display all operations
        cout << "Arithmetic Operations\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Quadratic Formula\n";

        // ask user for operation selection
        cout << "Choose an arithmetic operations to use: ";

        cin >> operation;

        // check if user input is valid - if not, keep prompting user for input
        while(operation < 1 || operation > 5) {
            cout << "Invalid operation. Please input an existing arithmetic operations: ";
            cin >> operation;
        }

        // Ask user for first number
        cout << "Input first number: ";

        cin >> number1;

        // Ask user for second number
        cout << "Input second number: ";
        
        cin >> number2;

        // check if denominator is 0 and operation is division
        // prompt user for another number than 0
        while(number2 == 0 && operation == 4) {
            cout << "Cannot divide by zero. Input another number: ";
            cin >> number2;
        }
        
        // perform calculation based on operation selection input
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

            // Ask user for third number
            cout << "Input third number: ";

            cin >> number3;

            // prompt user to enter another number than 0
            while (number1 == 0) {
                cout << "Invalid quadratic equation. Enter another number: ";
                cin >> number1;
            }

            // check if the discriminant is negative
            if ((number2 * number2) - (4 * number1 * number3) < 0) {
                cout << "Imaginary Roots" << endl;
            }

            // display roots if the discriminant is nonnegative
            else {
                root1 = (- number2 + sqrt((number2 * number2) - (4 * number1 * number3))) / (2 * number1);
                
                root2 = (- number2 - sqrt((number2 * number2) - (4 * number1 * number3))) / (2 * number1);

                cout << "First root: " << root1 << endl;

                cout << "Second root: " << root2 << endl;
            }
        }

        // display results
        if (operation >= 1 and operation  <= 4) {
            cout << "Result: " << result << endl;
        }
        
        // ask user if they want to continue with another calculation
        cout << "Perform another calculation Yes (Y) / No (N): ";

        cin >> choice;

        // if user input n or N then calculator boolean is set to false
        // exit the calculator loop 
        if (toupper(choice) == 'N') {
            calculator = false;
        }
    }
}

