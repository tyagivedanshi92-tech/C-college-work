#include <iostream>
using namespace std;

int main() {
    int number; cin >> number;
    for (int multiplier = 1; multiplier <= 10; ++multiplier) cout << number << " x " << multiplier << " = " << number * multiplier << endl;
    return 0;
}
