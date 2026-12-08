#include <iostream>
using namespace std;

int main() {
    long long number; cin >> number; if (number < 0) number = -number; int evenSum = 0, oddSum = 0; while (number > 0) { int digit = number % 10; if (digit % 2 == 0) evenSum += digit; else oddSum += digit; number /= 10; } cout << "Even digit sum = " << evenSum << endl << "Odd digit sum = " << oddSum << endl;
    return 0;
}
