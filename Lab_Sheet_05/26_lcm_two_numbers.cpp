#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long firstNumber, secondNumber; cin >> firstNumber >> secondNumber; if (firstNumber == 0 || secondNumber == 0) cout << 0 << endl; else { long long a = llabs(firstNumber), b = llabs(secondNumber), x = a, y = b; while (y != 0) { long long remainder = x % y; x = y; y = remainder; } cout << (a / x) * b << endl; }
    return 0;
}
