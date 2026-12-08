#include <iostream>
using namespace std;

int main() {
    for (int number = 2; number <= 20; number += 2) { if (number % 4 == 0) continue; cout << number << " "; } cout << endl;
    return 0;
}
