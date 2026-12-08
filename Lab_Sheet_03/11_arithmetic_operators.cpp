#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber;
    cin >> firstNumber >> secondNumber;
    cout << "Addition = " << firstNumber + secondNumber << endl;
    cout << "Subtraction = " << firstNumber - secondNumber << endl;
    cout << "Multiplication = " << firstNumber * secondNumber << endl;
    if (secondNumber != 0) {
        cout << "Division = " << static_cast<double>(firstNumber) / secondNumber << endl;
        cout << "Remainder = " << firstNumber % secondNumber << endl;
    } else {
        cout << "Division and remainder are undefined for divisor zero." << endl;
    }
    return 0;
}
