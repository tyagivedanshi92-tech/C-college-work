#include <iostream>
using namespace std;

int main() {
    int number; while (cin >> number && number != -1) { if (number < 0) continue; cout << number << " "; } cout << endl;
    return 0;
}
