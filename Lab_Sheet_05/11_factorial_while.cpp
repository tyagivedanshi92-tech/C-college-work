#include <iostream>
using namespace std;

int main() {
    int number; cin >> number; if (number < 0 || number > 20) cout << "Enter an integer from 0 to 20" << endl; else { unsigned long long factorial = 1; int factor = 1; while (factor <= number) { factorial *= factor; ++factor; } cout << factorial << endl; }
    return 0;
}
