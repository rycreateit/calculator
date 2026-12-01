#include <iostream>
using namespace std;

int main()
{
    double num1, num2, result;
    char operation;
    char choice;

    cout << "============================\n";
    cout << "       CALCULATOR\n";
    cout << "============================\n";

    do
    {
        cout << "\nEnter first number: ";
        cin >> num1;

        cout << "Enter operation (+, -, *, /): ";
        cin >> operation;

        cout << "Enter second number: ";
        cin >> num2;

        switch (operation)
        {
            case '+':
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;

            case '-':
                result = num1 - num2;
                cout << "Result:" << result << endl;
                break;

            case '*':
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;

            case '/':
                if (num2 != 0)
                {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                }
                else
                {
                    cout << "\nError: Cannot be divided by zero!\n";
                }
                break;

            default:
                cout << "\nError: Invalid operation!\n";
        }

        cout << "\nDo you want to calculate again? (Y/N): ";
        cin >> choice;
        
    } while (choice == 'Y' || choice == 'y');

    cout << "\nThank you for using the calculator!\n";

    return 0;
}