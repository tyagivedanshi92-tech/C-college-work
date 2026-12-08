#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int lowerBound, upperBound; cin >> lowerBound >> upperBound;
    if (lowerBound > upperBound) { int temporary = lowerBound; lowerBound = upperBound; upperBound = temporary; }
    for (int number = max(2, lowerBound); number <= upperBound; ++number) { bool isPrime = true; for (int divisor = 2; divisor <= number / divisor; ++divisor) if (number % divisor == 0) { isPrime = false; break; } if (isPrime) cout << number << " "; }
    cout << endl;
    return 0;
}
