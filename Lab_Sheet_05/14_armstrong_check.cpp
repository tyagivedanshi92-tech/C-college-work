#include <iostream>
using namespace std;

int main() {
    long long number; cin >> number; long long temp = number; int digits = 0; do { ++digits; temp /= 10; } while (temp != 0); temp = number; long long sum = 0; while (temp > 0) { int digit = temp % 10; long long power = 1; for (int i = 0; i < digits; ++i) power *= digit; sum += power; temp /= 10; } cout << ((number >= 0 && sum == number) ? "Armstrong number" : "Not an Armstrong number") << endl;
    return 0;
}
