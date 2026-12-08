#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;
    if (c != 0) cout << "Result = " << (a + b) * 2.0 / c - a << endl;
    else cout << "Cannot divide by zero." << endl;
    return 0;
}
