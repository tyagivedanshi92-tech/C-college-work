#include <iostream>
using namespace std;

int main() {
    bool firstCondition, secondCondition;
    int firstValue, secondValue;
    cin >> firstValue >> secondValue;
    firstCondition = firstValue > 0;
    secondCondition = secondValue > 0;
    cout << "AND = " << (firstCondition && secondCondition) << endl;
    cout << "OR = " << (firstCondition || secondCondition) << endl;
    cout << "NOT first = " << (!firstCondition) << endl;
    return 0;
}
