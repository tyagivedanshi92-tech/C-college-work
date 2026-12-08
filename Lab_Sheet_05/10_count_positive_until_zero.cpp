#include <iostream>
using namespace std;

int main() {
    int number, count = 0; while (cin >> number) { if (number == 0) break; if (number > 0) ++count; } cout << "Positive numbers = " << count << endl;
    return 0;
}
