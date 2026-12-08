#include <iostream>
using namespace std;

int main() {
    for (int number = 1; number <= 10; ++number) { for (int multiplier = 1; multiplier <= 10; ++multiplier) cout << number << " x " << multiplier << " = " << number * multiplier << endl; cout << endl; }
    return 0;
}
