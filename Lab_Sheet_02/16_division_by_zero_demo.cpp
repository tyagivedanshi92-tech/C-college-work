#include <iostream>
using namespace std;

int main() {
    double numerator, denominator;
    cout << "Enter numerator and denominator: ";
    cin >> numerator >> denominator;
    if (denominator == 0) {
        cout << "Division by zero is undefined." << endl;
    } else {
        cout << "Result = " << numerator / denominator << endl;
    }
    return 0;
}
