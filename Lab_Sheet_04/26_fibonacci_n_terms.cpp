#include <iostream>
using namespace std;

int main() {
    int terms; cin >> terms;
    if (terms < 0) cout << "Invalid number of terms" << endl;
    else { long long first = 0, second = 1; for (int index = 0; index < terms; ++index) { cout << first << " "; long long next = first + second; first = second; second = next; } cout << endl; }
    return 0;
}
