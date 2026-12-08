#include <iostream>
using namespace std;

int main() {
    long long number; cin >> number; long long remaining = number < 0 ? -number : number, reversed = 0;
    while (remaining > 0) { reversed = reversed * 10 + remaining % 10; remaining /= 10; }
    if (number < 0) reversed = -reversed;
    cout << reversed << endl;
    return 0;
}
