#include <iostream>
using namespace std;

int main() {
    int n; cin >> n; long long sum = 0; for (long long number = 1; number <= n; ++number) sum += number * number * number; cout << sum << endl;
    return 0;
}
