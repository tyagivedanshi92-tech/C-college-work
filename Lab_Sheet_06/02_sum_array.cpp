#include <iostream>
using namespace std;

int main() {
    int size; cin >> size; if (size < 1 || size > 1000) return 0; int values[1000]; long long sum = 0; for (int i = 0; i < size; ++i) { cin >> values[i]; sum += values[i]; } cout << "Sum = " << sum << endl;
    return 0;
}
