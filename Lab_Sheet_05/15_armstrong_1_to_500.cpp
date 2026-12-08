#include <iostream>
using namespace std;

int main() {
    for (int number = 1; number <= 500; ++number) { int temp = number, digits = 0; do { ++digits; temp /= 10; } while (temp != 0); temp = number; int sum = 0; while (temp > 0) { int digit = temp % 10, power = 1; for (int i = 0; i < digits; ++i) power *= digit; sum += power; temp /= 10; } if (sum == number) cout << number << " "; } cout << endl;
    return 0;
}
