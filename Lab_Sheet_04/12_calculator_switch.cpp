#include <iostream>
using namespace std;

int main() {
    double firstNumber, secondNumber; char operation; cin >> firstNumber >> operation >> secondNumber;
    switch (operation) {
        case '+': cout << firstNumber + secondNumber; break;
        case '-': cout << firstNumber - secondNumber; break;
        case '*': cout << firstNumber * secondNumber; break;
        case '/': if (secondNumber != 0) cout << firstNumber / secondNumber; else cout << "Division by zero is not allowed"; break;
        default: cout << "Invalid operator";
    }
    cout << endl;
    return 0;
}
