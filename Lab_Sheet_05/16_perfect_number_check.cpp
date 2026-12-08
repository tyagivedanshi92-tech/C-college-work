#include <iostream>
using namespace std;

int main() {
    int number; cin >> number; int sum = 0; for (int divisor = 1; divisor <= number / 2; ++divisor) if (number % divisor == 0) sum += divisor; cout << ((number > 1 && sum == number) ? "Perfect number" : "Not a perfect number") << endl;
    return 0;
}
