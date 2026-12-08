#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long firstNumber, secondNumber; cin >> firstNumber >> secondNumber; firstNumber = llabs(firstNumber); secondNumber = llabs(secondNumber); while (secondNumber != 0) { long long remainder = firstNumber % secondNumber; firstNumber = secondNumber; secondNumber = remainder; } cout << firstNumber << endl;
    return 0;
}
