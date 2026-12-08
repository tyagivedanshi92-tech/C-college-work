#include <iostream>
using namespace std;

int main() {
    int number; cin >> number; int temp = number, digitSum = 0; while (temp > 0) { digitSum += temp % 10; temp /= 10; } cout << ((number > 0 && digitSum != 0 && number % digitSum == 0) ? "Harshad number" : "Not a Harshad number") << endl;
    return 0;
}
