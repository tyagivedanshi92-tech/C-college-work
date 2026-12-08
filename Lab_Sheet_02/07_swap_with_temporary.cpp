#include <iostream>
using namespace std;

int main() {
    int firstNumber, secondNumber, temporary;
    cin >> firstNumber >> secondNumber;
    temporary = firstNumber;
    firstNumber = secondNumber;
    secondNumber = temporary;
    cout << firstNumber << " " << secondNumber << endl;
    return 0;
}
