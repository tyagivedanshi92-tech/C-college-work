#include <iostream>
using namespace std;

int main() {
    double firstMarks, secondMarks, thirdMarks;
    cin >> firstMarks >> secondMarks >> thirdMarks;
    double total = firstMarks + secondMarks + thirdMarks;
    cout << "Total = " << total << endl;
    cout << "Average = " << total / 3.0 << endl;
    return 0;
}
