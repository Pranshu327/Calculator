#include <iostream>
using namespace std;

// Function to add two numbers
double sum(double a, double b) {
    return a + b;
}

// Function to subtract two numbers
double substract(double a, double b) {
    return a - b;
}

// Function to multiply two numbers
double multiply(double a, double b) {
    return a * b;
}

// Function to divide two numbers
double divide(double a, double b) {
    return a / b;
}

// Function to display menu
void printMenu() {
    cout << "\n ######################### WELCOME TO THE FUTURE ##########################" << endl;
    cout << "\n############################### CALCULATOR ####################################" << endl;
    // cout << "\nEnter Q for exiting the program, in the last of the program !!!" << endl;
}

// Main function
int main() {
    while (true) {
        printMenu();
        
        double a, b;
        char op;
        char exit;
        bool isValid = false;

        // cout << "\nEnter first number: " << endl;
        // cin >> a;
        // cout << "Enter second number: " << endl;
        // cin >> b;
        // cout << "Enter operator (+ - * /): " << endl;
        // cin >> op;

        while (!isValid){
            cout << "\nEnter First Number : "<< endl;
            if (cin>> a){
                isValid = true;
            }
            else{
                cout << "Invalid Input! Try again. "<< endl;
                cin.clear();                // clears the error flag
                cin.ignore(10000, '\n');    // removes buffer
            }
        }
        isValid = false;
        while (!isValid){
            cout << "\nEnter Second Number : "<< endl;
            if (cin>> b){
                isValid = true;
            }
            else{
                cout << "Invalid Input! Try again."<< endl;
                cin.clear();                // clears the error flag
                cin.ignore(10000, '\n');    // removes buffer
            }
        }

        isValid = false;


        while (!isValid){
            cout << "Enter the operator (+ - * /) : "<< endl;
            cin>> op;
            cin.ignore(1000, '\n'); // to clear the buffer which was created after the input of second number.
            if (op == '+' || op == '-' || op == '*' || op == '/'){
                isValid = true;
            }
            else {
                cout << "Invalid operator!! Try again."<< endl;
            }
        }
        



        cout << "\nResult: ";
        
        switch (op) {
            case '+':
                cout << sum(a, b) << endl;
                break;
            case '-':
                cout << substract(a, b) << endl;
                break;
            case '*':
                cout << multiply(a, b) << endl;
                break;
            case '/':
                if (b == 0) {
                    cout << "Error: Division with zero !!!" << endl;
                } else {
                    cout << divide(a, b) << endl;
                }
                break;
            default:
                cout << "Invalid operator!" << endl;
                break;
        }
        
        cout << "\nEnter Q to exit: ";
        cin >> exit;
        
        if (exit == 'Q' || exit == 'q') {
            cout << "Thank you, will meet on the day of judgement!!!" << endl;
            break;
        }
    }

    return 0;
}