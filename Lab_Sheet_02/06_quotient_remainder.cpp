#include <iostream>
using namespace std;

int main() {
    int dividend, divisor;
    cout << "Enter dividend and divisor: ";
    cin >> dividend >> divisor;
    if (divisor == 0) {
        cout << "Division by zero is not allowed." << endl;
    } else {
        cout << "Quotient = " << dividend / divisor << endl;
        cout << "Remainder = " << dividend % divisor << endl;
    }
    return 0;
}
