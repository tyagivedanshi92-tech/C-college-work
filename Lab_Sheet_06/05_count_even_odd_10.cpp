#include <iostream>
using namespace std;

int main() {
    int evenCount = 0, oddCount = 0; for (int i = 0; i < 10; ++i) { int value; cin >> value; if (value % 2 == 0) ++evenCount; else ++oddCount; } cout << "Even = " << evenCount << endl << "Odd = " << oddCount << endl;
    return 0;
}
