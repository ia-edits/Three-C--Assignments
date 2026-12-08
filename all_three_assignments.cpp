
#include <iostream>
using namespace std;

// Assignment 1: Odd or Even
void oddOrEven() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0) {
        cout << number << " is an Even number." << endl;
    } else {
        cout << number << " is an Odd number." << endl;
    }
}

// Assignment 2: Celsius to Fahrenheit
void celsiusToFahrenheit() {
    double celsius, fahrenheit;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    cout << "Temperature in Fahrenheit: "
         << fahrenheit << endl;
}

// Assignment 3: Prime Number
void primeNumber() {
    int number;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> number;

    if (number <= 1) {
        isPrime = false;
    } else {
        for (int i = 2; i <= number / 2; i++) {
            if (number % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }
}

int main() {
    int choice;

    cout << "===== THREE C++ ASSIGNMENTS =====" << endl;
    cout << "1. Odd or Even" << endl;
    cout << "2. Celsius to Fahrenheit" << endl;
    cout << "3. Prime Number" << endl;

    cout << "Choose an assignment (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1:
            oddOrEven();
            break;

        case 2:
            celsiusToFahrenheit();
            break;

        case 3:
            primeNumber();
            break;

        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}
