#include <iostream>
using namespace std;

int main() {
    long long number; cin >> number; long long original = number, remaining = number < 0 ? -number : number, reversed = 0;
    while (remaining > 0) { reversed = reversed * 10 + remaining % 10; remaining /= 10; }
    cout << ((original >= 0 && original == reversed) ? "Palindrome" : "Not palindrome") << endl;
    return 0;
}
