#include <iostream>
using namespace std;

int main() {
    int n; cin >> n; if (n < 1) { cout << "Enter a positive integer" << endl; } else { long long sum = 0; for (int number = 1; number <= n; ++number) sum += number; cout << sum << endl; }
    return 0;
}
