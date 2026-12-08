#include <iostream>
using namespace std;

int main() {
    int number;
    cin >> number;
    number += 5; cout << "After += 5: " << number << endl;
    number -= 2; cout << "After -= 2: " << number << endl;
    number *= 3; cout << "After *= 3: " << number << endl;
    if (number != 0) { number /= 2; cout << "After /= 2: " << number << endl; }
    number %= 7; cout << "After %= 7: " << number << endl;
    return 0;
}
