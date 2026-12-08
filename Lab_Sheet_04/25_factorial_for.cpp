#include <iostream>
using namespace std;

int main() {
    int number; cin >> number;
    if (number < 0 || number > 20) cout << "Enter an integer from 0 to 20" << endl;
    else { unsigned long long factorial = 1; for (int factor = 1; factor <= number; ++factor) factorial *= factor; cout << factorial << endl; }
    return 0;
}
