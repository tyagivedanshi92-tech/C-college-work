#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber;
    cin >> firstNumber >> secondNumber;
    cout << "Expected sum, but multiplication was used: " << firstNumber * secondNumber << endl;
    return 0;
}
