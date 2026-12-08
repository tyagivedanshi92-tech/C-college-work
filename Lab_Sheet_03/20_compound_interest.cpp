#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double principal, rate, years;
    cin >> principal >> rate >> years;
    double amount = principal * (1.0 + rate / 100.0) * (1.0 + rate / 100.0);
    if (years >= 0) {
        amount = principal * pow(1.0 + rate / 100.0, years);
        cout << "Amount = " << amount << endl;
        cout << "Compound interest = " << amount - principal << endl;
    } else cout << "Years cannot be negative." << endl;
    return 0;
}
