#include <iostream>
using namespace std;

int main() {
    double firstNumber, secondNumber; cin >> firstNumber >> secondNumber;
    if (firstNumber >= secondNumber) cout << "Largest = " << firstNumber << endl; else cout << "Largest = " << secondNumber << endl;
    return 0;
}
