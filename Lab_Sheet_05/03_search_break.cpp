#include <iostream>
using namespace std;

int main() {
    int count, target; cin >> count; int values[1000]; if (count < 1 || count > 1000) { cout << "Invalid size" << endl; } else { for (int index = 0; index < count; ++index) cin >> values[index]; cin >> target; bool found = false; for (int index = 0; index < count; ++index) { if (values[index] == target) { found = true; break; } } cout << (found ? "Found" : "Not found") << endl; }
    return 0;
}
