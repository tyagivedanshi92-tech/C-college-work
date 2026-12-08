#include <iostream>
using namespace std;

int main() {
    int n; cin >> n; long long sum = 0; for (int number = 1; number <= n; number += 2) sum += number; cout << sum << endl;
    return 0;
}
