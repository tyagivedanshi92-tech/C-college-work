#include <iostream>
using namespace std;

int main() {
    int number; cin >> number; bool isPrime = number >= 2; for (int divisor = 2; divisor <= number / divisor && isPrime; ++divisor) { if (number % divisor == 0) { isPrime = false; break; } } cout << (isPrime ? "Prime" : "Not prime") << endl;
    return 0;
}
