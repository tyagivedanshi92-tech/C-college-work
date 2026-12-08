#include <iostream>
using namespace std;

int main() {
    int number; cin >> number; int temp = number, sum = 0; do { int digit = temp % 10, factorial = 1; for (int factor = 2; factor <= digit; ++factor) factorial *= factor; sum += factorial; temp /= 10; } while (temp > 0); cout << ((number >= 0 && sum == number) ? "Strong number" : "Not a strong number") << endl;
    return 0;
}
