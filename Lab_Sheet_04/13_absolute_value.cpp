#include <iostream>
using namespace std;

int main() {
    double number; cin >> number;
    cout << "Absolute value = " << (number < 0 ? -number : number) << endl;
    return 0;
}
