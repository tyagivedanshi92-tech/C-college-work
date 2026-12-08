#include <iostream>
using namespace std;

int main() {
    long long number; cin >> number; long long original = number, temp = number < 0 ? -number : number, reversed = 0; while (temp > 0) { reversed = reversed * 10 + temp % 10; temp /= 10; } cout << "Reverse = " << (number < 0 ? -reversed : reversed) << endl; cout << ((number >= 0 && original == reversed) ? "Palindrome" : "Not palindrome") << endl;
    return 0;
}
