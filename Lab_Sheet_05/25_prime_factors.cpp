#include <iostream>
using namespace std;

int main() {
    int number; cin >> number; if (number < 2) cout << "Enter an integer greater than 1" << endl; else { for (int divisor = 2; divisor <= number / divisor; ++divisor) while (number % divisor == 0) { cout << divisor << " "; number /= divisor; } if (number > 1) cout << number; cout << endl; }
    return 0;
}
